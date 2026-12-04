// Ghidra headless post-script: dumps every instruction (with raw p-code),
// function entries, jump-table/computed-flow references, the register table
// and code pointers found in data, for the Python lifter.
//@category Recomp
import ghidra.app.script.GhidraScript;
import ghidra.app.cmd.disassemble.DisassembleCommand;
import ghidra.program.model.address.*;
import ghidra.program.model.lang.Register;
import ghidra.program.model.listing.*;
import ghidra.program.model.mem.*;
import ghidra.program.model.pcode.*;
import ghidra.program.model.symbol.*;
import java.io.*;
import java.util.*;

public class ExportPcode extends GhidraScript {
    private String vn(Varnode v) {
        AddressSpace sp = v.getAddress().getAddressSpace();
        long off = v.getOffset();
        int sz = v.getSize();
        if (v.isConstant()) return "#" + Long.toHexString(off) + ":" + sz;
        if (v.isRegister()) {
            Register r = currentProgram.getLanguage().getRegister(v.getAddress(), sz);
            String n = (r != null) ? r.getName() : ("reg" + Long.toHexString(off));
            return "%" + n + ":" + Long.toHexString(off) + ":" + sz;
        }
        if (v.isUnique()) return "u" + Long.toHexString(off) + ":" + sz;
        if (v.isAddress()) return "@" + Long.toHexString(off) + ":" + sz;
        return "?" + sp.getName() + ":" + Long.toHexString(off) + ":" + sz;
    }

    @Override
    public void run() throws Exception {
        String outPath = getScriptArgs()[0];
        Listing listing = currentProgram.getListing();
        Memory mem = currentProgram.getMemory();
        AddressSpace ram = currentProgram.getAddressFactory().getDefaultAddressSpace();

        // 0. Addresses known to be code that Ghidra decoded wrongly (an instruction started in
        //    the middle of a real one): tools/ghidra/force_code.txt, one hex address per line.
        //    Clear whatever overlaps the next 16 bytes and disassemble from the address.
        File fc = new File(getSourceFile().getParentFile().getAbsolutePath(), "force_code.txt");
        if (fc.exists()) {
            for (String line : java.nio.file.Files.readAllLines(fc.toPath())) {
                line = line.replaceAll("#.*", "").trim();
                if (line.isEmpty()) continue;
                Address a = ram.getAddress(Long.parseLong(line.replace("0x", ""), 16));
                if (listing.getInstructionAt(a) != null) continue;
                listing.clearCodeUnits(a, a.add(15), false);
                boolean ok = new DisassembleCommand(a, null, true).applyTo(currentProgram, monitor);
                println("forced code at " + a + ": " + ok);
            }
        }

        // 1. Find code pointers in initialized data blocks and make sure they are disassembled.
        MemoryBlock text = mem.getBlock(".text");
        long tStart = text.getStart().getOffset(), tEnd = text.getEnd().getOffset();
        List<Long> dataPtrs = new ArrayList<>();
        for (MemoryBlock b : mem.getBlocks()) {
            if (!b.isInitialized() || b.getName().equals(".text") || b.getName().equals(".reloc")) continue;
            long s = b.getStart().getOffset(), e = b.getEnd().getOffset();
            for (long a = (s + 3) & ~3L; a + 4 <= e + 1; a += 4) {
                int v;
                try { v = mem.getInt(ram.getAddress(a)); } catch (Exception ex) { continue; }
                long uv = v & 0xffffffffL;
                if (uv >= tStart && uv <= tEnd) dataPtrs.add(uv);
            }
        }
        int newDis = 0;
        for (long p : dataPtrs) {
            Address a = ram.getAddress(p);
            if (listing.getInstructionAt(a) == null && listing.getInstructionContaining(a) == null
                    && listing.getDefinedDataContaining(a) == null) {
                DisassembleCommand cmd = new DisassembleCommand(a, null, true);
                if (cmd.applyTo(currentProgram, monitor)) newDis++;
            }
        }
        println("data code pointers: " + dataPtrs.size() + " newly disassembled: " + newDis);

        // 2. Unaligned code pointers inside packed data tables. Only accept targets that are
        //    undefined bytes starting like code (jmp rel32 thunk or common prologues).
        int unaligned = 0;
        for (MemoryBlock b : mem.getBlocks()) {
            if (!b.isInitialized() || b.getName().equals(".text") || b.getName().equals(".reloc")) continue;
            long s = b.getStart().getOffset(), e = b.getEnd().getOffset();
            for (long a = s; a + 4 <= e + 1; a++) {
                if ((a & 3) == 0) continue;
                long uv;
                try { uv = mem.getInt(ram.getAddress(a)) & 0xffffffffL; } catch (Exception ex) { continue; }
                if (uv < tStart || uv > tEnd) continue;
                Address t = ram.getAddress(uv);
                if (listing.getInstructionContaining(t) != null || listing.getDefinedDataContaining(t) != null) {
                    if (listing.getInstructionAt(t) != null) dataPtrs.add(uv);
                    continue;
                }
                int b0 = mem.getByte(t) & 0xff, b1 = mem.getByte(t.add(1)) & 0xff, b2 = mem.getByte(t.add(2)) & 0xff;
                boolean codeLike = b0 == 0xE9 || (b0 == 0x55 && b1 == 0x8B && b2 == 0xEC) || (b0 == 0x83 && b1 == 0xEC)
                        || (b0 == 0x81 && b1 == 0xEC) || (b0 == 0x8B && b1 == 0x44 && b2 == 0x24) || (b0 == 0x6A && b1 == 0xFF);
                if (!codeLike) continue;
                if (new DisassembleCommand(t, null, true).applyTo(currentProgram, monitor)) {
                    unaligned++; dataPtrs.add(uv);
                }
            }
        }
        // 3. Incremental-link thunk tables: runs of 'jmp rel32' at a 5-byte stride.
        int thunks = 0;
        boolean grew = true;
        while (grew) {
            grew = false;
            InstructionIterator ii = listing.getInstructions(text.getStart(), true);
            List<Address> cand = new ArrayList<>();
            while (ii.hasNext()) {
                Instruction ins = ii.next();
                if (ins.getLength() != 5 || (mem.getByte(ins.getAddress()) & 0xff) != 0xE9) continue;
                for (int d : new int[]{-5, 5}) {
                    Address n = ins.getAddress().add(d);
                    if (n.getOffset() < tStart || n.getOffset() > tEnd) continue;
                    if (listing.getInstructionContaining(n) == null && (mem.getByte(n) & 0xff) == 0xE9) cand.add(n);
                }
            }
            for (Address n : cand) {
                if (listing.getInstructionContaining(n) != null) continue;
                if (new DisassembleCommand(n, null, true).applyTo(currentProgram, monitor)) {
                    thunks++; grew = true; dataPtrs.add(n.getOffset());
                }
            }
        }
        println("unaligned code pointers disassembled: " + unaligned + ", thunk-table stubs: " + thunks);

        // 4. Switch tables inside .text (`JMP [REG*4 + TABLE]`): Ghidra sometimes recovers only
        //    part of a table, leaving cases as undefined bytes (0x49fb73 was one). Disassemble
        //    every entry; the count comes from the `CMP REG,N` bound before the jump when there
        //    is one, otherwise entries are read while they point into .text.
        int jt = 0;
        boolean more = true;
        while (more) {
            more = false;
            InstructionIterator ji = listing.getInstructions(text.getStart(), true);
            List<Address> todo = new ArrayList<>();
            while (ji.hasNext()) {
                Instruction ins = ji.next();
                String s = ins.toString();
                java.util.regex.Matcher m = java.util.regex.Pattern
                        .compile("JMP dword ptr \\[(\\w+)\\*0x4 \\+ 0x([0-9a-f]+)\\]").matcher(s);
                if (!m.matches()) continue;
                String reg = m.group(1);
                long tab = Long.parseLong(m.group(2), 16);
                int bound = -1;
                Instruction p = ins;
                for (int k = 0; k < 8 && p != null; k++) {
                    p = p.getPrevious();
                    if (p == null) break;
                    java.util.regex.Matcher c = java.util.regex.Pattern
                            .compile("CMP (\\w+),0x([0-9a-f]+)").matcher(p.toString());
                    if (c.matches() && c.group(1).equals(reg)) { bound = Integer.parseInt(c.group(2), 16) + 1; break; }
                }
                int n = bound > 0 ? Math.min(bound, 4096) : 1024;
                for (int k = 0; k < n; k++) {
                    long v;
                    try { v = mem.getInt(ram.getAddress(tab + 4L * k)) & 0xffffffffL; } catch (Exception ex) { break; }
                    if (v < tStart || v > tEnd) break;
                    Address t = ram.getAddress(v);
                    if (listing.getInstructionAt(t) != null) continue;
                    if (bound < 0) break;              // unbounded table: stop at the first non-code entry
                    if (listing.getInstructionContaining(t) == null && listing.getDefinedDataContaining(t) == null)
                        todo.add(t);
                }
            }
            for (Address t : todo) {
                if (listing.getInstructionAt(t) != null) continue;
                if (new DisassembleCommand(t, null, true).applyTo(currentProgram, monitor)) { jt++; more = true; dataPtrs.add(t.getOffset()); }
            }
        }
        println("switch-table targets disassembled: " + jt);

        PrintWriter w = new PrintWriter(new BufferedWriter(new FileWriter(outPath), 1 << 20));
        // Register table
        for (Register r : currentProgram.getLanguage().getRegisters()) {
            if (r.getAddress().isRegisterAddress()) {
                Register base = r.getBaseRegister();
                w.println("R " + r.getName() + " " + Long.toHexString(r.getAddress().getOffset()) + " "
                        + r.getMinimumByteSize() + " " + base.getName() + " "
                        + Long.toHexString(base.getAddress().getOffset()) + " " + base.getMinimumByteSize());
            }
        }
        // Functions
        FunctionIterator fit = listing.getFunctions(true);
        while (fit.hasNext()) {
            Function f = fit.next();
            if (f.isExternal()) continue;
            w.println("F " + Long.toHexString(f.getEntryPoint().getOffset()) + " " + f.getName()
                    + (f.isThunk() ? " thunk" : ""));
        }
        for (long p : dataPtrs) w.println("D " + Long.toHexString(p));
        // Entry point
        for (Address ep : currentProgram.getSymbolTable().getExternalEntryPointIterator())
            w.println("E " + Long.toHexString(ep.getOffset()));
        // Instructions
        InstructionIterator it = listing.getInstructions(true);
        long n = 0;
        while (it.hasNext()) {
            Instruction ins = it.next();
            long a = ins.getAddress().getOffset();
            byte[] bytes = ins.getBytes();
            StringBuilder hb = new StringBuilder();
            for (byte bb : bytes) hb.append(String.format("%02x", bb & 0xff));
            w.println("I " + Long.toHexString(a) + " " + ins.getLength() + " " + hb + " "
                    + (ins.getFallThrough() != null ? Long.toHexString(ins.getFallThrough().getOffset()) : "-")
                    + " " + ins.toString());
            for (Reference ref : ins.getReferencesFrom()) {
                RefType t = ref.getReferenceType();
                if (t.isComputed() && t.isFlow() && ref.getToAddress().isMemoryAddress())
                    w.println("J " + Long.toHexString(ref.getToAddress().getOffset()) + " " + t.getName());
            }
            PcodeOp[] ops = ins.getPcode();
            for (PcodeOp op : ops) {
                StringBuilder sb = new StringBuilder("P ");
                sb.append(op.getMnemonic());
                Varnode o = op.getOutput();
                sb.append(' ').append(o == null ? "-" : vn(o));
                for (int i = 0; i < op.getNumInputs(); i++) {
                    Varnode in = op.getInput(i);
                    if (i == 0 && (op.getOpcode() == PcodeOp.LOAD || op.getOpcode() == PcodeOp.STORE)) {
                        sb.append(" ").append(currentProgram.getAddressFactory()
                                .getAddressSpace((int) in.getOffset()).getName());
                    } else if (i == 0 && op.getOpcode() == PcodeOp.CALLOTHER) {
                        sb.append(" ").append(currentProgram.getLanguage().getUserDefinedOpName((int) in.getOffset()));
                    } else {
                        sb.append(' ').append(vn(in));
                    }
                }
                w.println(sb);
            }
            n++;
        }
        w.close();
        println("exported instructions: " + n);
    }
}
