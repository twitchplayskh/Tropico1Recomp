	.def	@feat.00;
	.scl	3;
	.type	0;
	.endef
	.globl	@feat.00
@feat.00 = 1
	.att_syntax
	.file	"overrides.c"
	.def	_f_54dba8;
	.scl	2;
	.type	32;
	.endef
	.section	.rdata,"dr"
	.p2align	3, 0x0                          # -- Begin function f_54dba8
LCPI0_0:
	.quad	0x43e0000000000000              # double 9.2233720368547758E+18
LCPI0_1:
	.quad	0xc3e0000000000000              # double -9.2233720368547758E+18
	.text
	.globl	_f_54dba8
	.p2align	4
_f_54dba8:                              # @f_54dba8
# %bb.0:
	pushl	%ebp
	movl	%esp, %ebp
	pushl	%ebx
	pushl	%edi
	pushl	%esi
	andl	$-8, %esp
	subl	$24, %esp
	movl	.refptr._g_verify, %eax
	movl	8(%ebp), %ebx
	cmpl	$0, (%eax)
	je	LBB0_4
# %bb.1:
	movl	_f_54dba8.site+16, %ecx
	movl	_f_54dba8.site+20, %eax
	movl	$270017590, %esi                # imm = 0x10182436
	addl	$1, %ecx
	adcl	$0, %eax
	movl	%ecx, %edx
	mulxl	%esi, %edi, %ebx
	movl	$1366964051, %esi               # imm = 0x517A3753
	movl	%ecx, _f_54dba8.site+16
	movl	%eax, _f_54dba8.site+20
	mulxl	%esi, %esi, %esi
	movl	%eax, %edx
	addl	%edi, %esi
	movl	$270017590, %edi                # imm = 0x10182436
	mulxl	%edi, %edx, %edi
	adcl	$0, %ebx
	movl	%ebx, 12(%esp)                  # 4-byte Spill
	movl	$1366964051, %ebx               # imm = 0x517A3753
	movl	%edx, 16(%esp)                  # 4-byte Spill
	movl	%eax, %edx
	mulxl	%ebx, %ebx, %edx
	addl	%esi, %ebx
	movl	$509, %esi                      # imm = 0x1FD
	adcl	12(%esp), %edx                  # 4-byte Folded Reload
	adcl	$0, %edi
	addl	16(%esp), %edx                  # 4-byte Folded Reload
	adcl	$0, %edi
	shrdl	$5, %edi, %edx
	shrl	$5, %edi
	imull	$509, %edi, %ebx                # imm = 0x1FD
	movl	%eax, %edi
	mulxl	%esi, %esi, %edx
	addl	%edx, %ebx
	movl	%ecx, %edx
	subl	%esi, %edx
	sbbl	%ebx, %edi
	movl	8(%ebp), %ebx
	cmpl	$2001, %ecx                     # imm = 0x7D1
	sbbl	$0, %eax
	jb	LBB0_3
# %bb.2:
	orl	%edi, %edx
	je	LBB0_3
LBB0_4:
	vmovsd	32(%ebx), %xmm0                 # xmm0 = mem[0],zero
	vmovsd	LCPI0_0, %xmm1                  # xmm1 = [9.2233720368547758E+18,0.0E+0]
	xorl	%edx, %edx
	movl	$-2147483648, %esi              # imm = 0x80000000
	vroundsd	$11, %xmm0, %xmm0, %xmm0
	vmovsd	%xmm0, (%esp)
	vucomisd	%xmm0, %xmm1
	fldl	(%esp)
	fisttpll	(%esp)
	movl	(%esp), %eax
	movl	4(%esp), %ecx
	cmovbel	%edx, %eax
	cmovbel	%esi, %ecx
	vucomisd	LCPI0_1, %xmm0
	vmovups	40(%ebx), %ymm0
	vmovups	%ymm0, 32(%ebx)
	vmovups	72(%ebx), %xmm0
	cmovbl	%esi, %ecx
	cmovbl	%edx, %eax
	vmovups	%xmm0, 64(%ebx)
	vmovsd	88(%ebx), %xmm0                 # xmm0 = mem[0],zero
	vmovsd	%xmm0, 80(%ebx)
	movl	%eax, (%ebx)
	movl	%ecx, 8(%ebx)
	cmpl	$0, _g_mutate
	je	LBB0_7
# %bb.5:
	xorl	$7, %eax
	orl	%ecx, %eax
	jne	LBB0_7
# %bb.6:
	movl	$8, (%ebx)
LBB0_7:
	addl	$4, 16(%ebx)
	jmp	LBB0_8
LBB0_3:
	pushl	%ebx
	pushl	$_ovr_ftol
	pushl	$_lf_54dba8
	pushl	$_f_54dba8.site
	calll	_verify_call
	addl	$16, %esp
LBB0_8:
	leal	-12(%ebp), %esp
	popl	%esi
	popl	%edi
	popl	%ebx
	popl	%ebp
	vzeroupper
	retl
                                        # -- End function
	.def	_ovr_ftol;
	.scl	3;
	.type	32;
	.endef
	.section	.rdata,"dr"
	.p2align	3, 0x0                          # -- Begin function ovr_ftol
LCPI1_0:
	.quad	0x43e0000000000000              # double 9.2233720368547758E+18
LCPI1_1:
	.quad	0xc3e0000000000000              # double -9.2233720368547758E+18
	.text
	.p2align	4
_ovr_ftol:                              # @ovr_ftol
# %bb.0:
	pushl	%ebp
	movl	%esp, %ebp
	pushl	%edi
	pushl	%esi
	andl	$-8, %esp
	subl	$8, %esp
	movl	8(%ebp), %eax
	vmovsd	LCPI1_0, %xmm1                  # xmm1 = [9.2233720368547758E+18,0.0E+0]
	xorl	%esi, %esi
	movl	$-2147483648, %edi              # imm = 0x80000000
	vmovsd	32(%eax), %xmm0                 # xmm0 = mem[0],zero
	vroundsd	$11, %xmm0, %xmm0, %xmm0
	vmovsd	%xmm0, (%esp)
	vucomisd	%xmm0, %xmm1
	fldl	(%esp)
	fisttpll	(%esp)
	movl	(%esp), %ecx
	movl	4(%esp), %edx
	cmovbel	%esi, %ecx
	cmovbel	%edi, %edx
	vucomisd	LCPI1_1, %xmm0
	vmovups	40(%eax), %ymm0
	vmovups	%ymm0, 32(%eax)
	vmovups	72(%eax), %xmm0
	cmovbl	%edi, %edx
	cmovbl	%esi, %ecx
	vmovups	%xmm0, 64(%eax)
	vmovsd	88(%eax), %xmm0                 # xmm0 = mem[0],zero
	vmovsd	%xmm0, 80(%eax)
	movl	%ecx, (%eax)
	movl	%edx, 8(%eax)
	cmpl	$0, _g_mutate
	je	LBB1_3
# %bb.1:
	xorl	$7, %ecx
	orl	%edx, %ecx
	jne	LBB1_3
# %bb.2:
	movl	$8, (%eax)
LBB1_3:
	addl	$4, 16(%eax)
	leal	-8(%ebp), %esp
	popl	%esi
	popl	%edi
	popl	%ebp
	vzeroupper
	retl
                                        # -- End function
	.def	_f_50f5f0;
	.scl	2;
	.type	32;
	.endef
	.globl	_f_50f5f0                       # -- Begin function f_50f5f0
	.p2align	4
_f_50f5f0:                              # @f_50f5f0
# %bb.0:
	pushl	%ebp
	pushl	%ebx
	pushl	%edi
	pushl	%esi
	pushl	%eax
	movl	.refptr._g_verify, %eax
	cmpl	$0, (%eax)
	je	LBB2_4
# %bb.1:
	movl	_f_50f5f0.site+16, %ecx
	movl	_f_50f5f0.site+20, %eax
	movl	$270017590, %edi                # imm = 0x10182436
	movl	$1366964051, %ebp               # imm = 0x517A3753
	addl	$1, %ecx
	adcl	$0, %eax
	movl	%ecx, %edx
	movl	%ecx, _f_50f5f0.site+16
	mulxl	%edi, %ebx, %esi
	movl	%eax, _f_50f5f0.site+20
	mulxl	%ebp, %ebp, %ebp
	movl	%eax, %edx
	mulxl	%edi, %edx, %edi
	addl	%ebx, %ebp
	movl	$1366964051, %ebx               # imm = 0x517A3753
	movl	%edx, (%esp)                    # 4-byte Spill
	movl	%eax, %edx
	mulxl	%ebx, %ebx, %edx
	adcl	$0, %esi
	addl	%ebp, %ebx
	adcl	%esi, %edx
	movl	$509, %esi                      # imm = 0x1FD
	adcl	$0, %edi
	addl	(%esp), %edx                    # 4-byte Folded Reload
	adcl	$0, %edi
	shrdl	$5, %edi, %edx
	shrl	$5, %edi
	imull	$509, %edi, %edi                # imm = 0x1FD
	mulxl	%esi, %esi, %edx
	addl	%edx, %edi
	movl	%ecx, %edx
	subl	%esi, %edx
	movl	%eax, %esi
	sbbl	%edi, %esi
	cmpl	$2001, %ecx                     # imm = 0x7D1
	sbbl	$0, %eax
	jb	LBB2_3
# %bb.2:
	orl	%esi, %edx
	je	LBB2_3
LBB2_4:
	movl	24(%esp), %eax
	movl	5927240, %ecx
	movl	5927252, %ebp
	movl	5927248, %ebx
	movl	4(%eax), %edi
	movl	8(%eax), %esi
	movl	16(%eax), %eax
	movl	4(%eax), %edx
	cmpl	$2, %edx
	je	LBB2_9
# %bb.5:
	movl	%esi, (%esp)                    # 4-byte Spill
	movl	5927232, %esi
	cmpl	$1, %edx
	je	LBB2_8
# %bb.6:
	testl	%edx, %edx
	jne	LBB2_10
# %bb.7:
	imull	(%esp), %ecx                    # 4-byte Folded Reload
	addl	%edi, %ecx
	jmp	LBB2_11
LBB2_3:
	pushl	24(%esp)
	pushl	$_ovr_rot_index
	pushl	$_lf_50f5f0
	pushl	$_f_50f5f0.site
	calll	_verify_call
	addl	$20, %esp
	jmp	LBB2_12
LBB2_8:
	subl	%edi, %ebp
	imull	%esi, %ebp
	addl	(%esp), %ebp                    # 4-byte Folded Reload
	movl	%ebp, %ecx
	jmp	LBB2_11
LBB2_9:
	subl	%esi, %ebx
	subl	%edi, %ebp
	imull	%ecx, %ebx
	addl	%ebx, %ebp
	movl	%ebp, %ecx
	jmp	LBB2_11
LBB2_10:
	imull	%edi, %esi
	subl	(%esp), %esi                    # 4-byte Folded Reload
	addl	%ebx, %esi
	movl	%esi, %ecx
LBB2_11:
	cmpl	$0, _g_mutate
	movl	24(%esp), %esi
	setne	%dl
	cmpl	$100, %ecx
	sete	%dh
	addl	$8, %eax
	andb	%dl, %dh
	movzbl	%dh, %edx
	addl	%ecx, %edx
	movl	%edx, (%esi)
	movl	%eax, 16(%esi)
	addl	$4, %esp
LBB2_12:
	popl	%esi
	popl	%edi
	popl	%ebx
	popl	%ebp
	retl
                                        # -- End function
	.def	_ovr_rot_index;
	.scl	3;
	.type	32;
	.endef
	.p2align	4                               # -- Begin function ovr_rot_index
_ovr_rot_index:                         # @ovr_rot_index
# %bb.0:
	pushl	%ebp
	pushl	%ebx
	pushl	%edi
	pushl	%esi
	pushl	%eax
	movl	24(%esp), %eax
	movl	5927240, %edx
	movl	5927252, %ebp
	movl	5927248, %ebx
	movl	4(%eax), %ecx
	movl	8(%eax), %edi
	movl	%ecx, (%esp)                    # 4-byte Spill
	movl	16(%eax), %ecx
	movl	4(%ecx), %esi
	cmpl	$2, %esi
	je	LBB3_5
# %bb.1:
	movl	5927232, %eax
	cmpl	$1, %esi
	je	LBB3_4
# %bb.2:
	testl	%esi, %esi
	jne	LBB3_6
# %bb.3:
	imull	%edi, %edx
	addl	(%esp), %edx                    # 4-byte Folded Reload
	jmp	LBB3_7
LBB3_4:
	subl	(%esp), %ebp                    # 4-byte Folded Reload
	imull	%eax, %ebp
	addl	%edi, %ebp
	movl	%ebp, %edx
	jmp	LBB3_7
LBB3_5:
	subl	(%esp), %ebp                    # 4-byte Folded Reload
	subl	%edi, %ebx
	imull	%edx, %ebx
	addl	%ebx, %ebp
	movl	%ebp, %edx
	jmp	LBB3_7
LBB3_6:
	imull	(%esp), %eax                    # 4-byte Folded Reload
	subl	%edi, %eax
	addl	%ebx, %eax
	movl	%eax, %edx
LBB3_7:
	cmpl	$0, _g_mutate
	movl	24(%esp), %esi
	setne	%al
	cmpl	$100, %edx
	sete	%ah
	addl	$8, %ecx
	andb	%al, %ah
	movzbl	%ah, %eax
	addl	%edx, %eax
	movl	%eax, (%esi)
	movl	%ecx, 16(%esi)
	addl	$4, %esp
	popl	%esi
	popl	%edi
	popl	%ebx
	popl	%ebp
	retl
                                        # -- End function
	.def	_f_544610;
	.scl	2;
	.type	32;
	.endef
	.globl	_f_544610                       # -- Begin function f_544610
	.p2align	4
_f_544610:                              # @f_544610
# %bb.0:
	pushl	%ebp
	pushl	%ebx
	pushl	%edi
	pushl	%esi
	subl	$8, %esp
	movl	.refptr._g_verify, %eax
	cmpl	$0, (%eax)
	je	LBB4_4
# %bb.1:
	movl	28(%esp), %eax
	movl	_f_544610.site+16, %ecx
	movl	$270017590, %edi                # imm = 0x10182436
	movl	$1366964051, %esi               # imm = 0x517A3753
	movl	%eax, (%esp)                    # 4-byte Spill
	movl	_f_544610.site+20, %eax
	addl	$1, %ecx
	movl	%ecx, %edx
	movl	%ecx, _f_544610.site+16
	mulxl	%edi, %ebp, %ebx
	adcl	$0, %eax
	movl	%eax, _f_544610.site+20
	mulxl	%esi, %esi, %esi
	movl	%eax, %edx
	mulxl	%edi, %edx, %edi
	addl	%ebp, %esi
	movl	$1366964051, %ebp               # imm = 0x517A3753
	movl	%edx, 4(%esp)                   # 4-byte Spill
	movl	%eax, %edx
	mulxl	%ebp, %ebp, %edx
	adcl	$0, %ebx
	addl	%esi, %ebp
	movl	$509, %esi                      # imm = 0x1FD
	adcl	%ebx, %edx
	adcl	$0, %edi
	addl	4(%esp), %edx                   # 4-byte Folded Reload
	adcl	$0, %edi
	shrdl	$5, %edi, %edx
	shrl	$5, %edi
	imull	$509, %edi, %ebx                # imm = 0x1FD
	movl	%eax, %edi
	mulxl	%esi, %esi, %edx
	addl	%edx, %ebx
	movl	%ecx, %edx
	subl	%esi, %edx
	sbbl	%ebx, %edi
	cmpl	$2001, %ecx                     # imm = 0x7D1
	sbbl	$0, %eax
	jb	LBB4_3
# %bb.2:
	orl	%edi, %edx
	je	LBB4_3
LBB4_4:
	addl	$8, %esp
	popl	%esi
	popl	%edi
	popl	%ebx
	popl	%ebp
	jmp	_ovr_raster_quad                # TAILCALL
LBB4_3:
	pushl	(%esp)                          # 4-byte Folded Reload
	pushl	$_ovr_raster_quad
	pushl	$_lf_544610
	pushl	$_f_544610.site
	calll	_verify_call
	addl	$24, %esp
	popl	%esi
	popl	%edi
	popl	%ebx
	popl	%ebp
	retl
                                        # -- End function
	.def	_ovr_raster_quad;
	.scl	3;
	.type	32;
	.endef
	.section	.rdata,"dr"
	.p2align	5, 0x0                          # -- Begin function ovr_raster_quad
LCPI5_0:
	.long	3                               # 0x3
	.long	4                               # 0x4
	.long	5                               # 0x5
	.long	6                               # 0x6
	.zero	16
LCPI5_1:
	.long	9                               # 0x9
	.long	10                              # 0xa
	.long	11                              # 0xb
	.long	12                              # 0xc
	.long	13                              # 0xd
	.long	14                              # 0xe
	.long	15                              # 0xf
	.long	16                              # 0x10
	.text
	.p2align	4
_ovr_raster_quad:                       # @ovr_raster_quad
# %bb.0:
	pushl	%ebp
	pushl	%ebx
	pushl	%edi
	pushl	%esi
	movl	$8404, %eax                     # imm = 0x20D4
	calll	__alloca
	movl	8424(%esp), %eax
	movl	6372392, %ecx
	cmpl	$0, 6382400
	movl	16(%eax), %eax
	movl	%ecx, 116(%esp)                 # 4-byte Spill
	movl	%eax, 164(%esp)                 # 4-byte Spill
	je	LBB5_1
LBB5_7:
	movl	6373520, %eax
	movl	6371824, %ecx
	movsbl	4(%eax,%ecx), %ecx
	movl	26(%eax), %edx
	movl	30(%eax), %eax
	leal	(%ecx,%ecx), %esi
	shll	$5, %ecx
	subl	%esi, %ecx
	movl	8424(%esp), %esi
	movl	26(%eax,%ecx), %eax
	movl	164(%esp), %ecx                 # 4-byte Reload
	movl	9(%eax), %eax
	movl	%edx, 4(%esi)
	movl	%eax, 36(%esp)                  # 4-byte Spill
	leal	-88(%ecx), %eax
	movl	%eax, 16(%esi)
	movl	6374560, %eax
	movl	%eax, -88(%ecx)
	movl	16(%esi), %eax
	leal	-4(%eax), %ecx
	movl	%ecx, 16(%esi)
	movl	$5523148, -4(%eax)              # imm = 0x5446CC
	pushl	%esi
	calll	_f_51fb30
	addl	$4, %esp
	movl	(%esi), %eax
	movl	_g_stat_quads, %ecx
	movl	.refptr._g_verify, %edx
	movl	%eax, 8(%esp)                   # 4-byte Spill
	movl	_g_stat_quads+4, %eax
	addl	$1, %ecx
	movl	%ecx, _g_stat_quads
	adcl	$0, %eax
	cmpl	$0, (%edx)
	movl	%eax, _g_stat_quads+4
	setne	%dl
	xorl	$1000, %ecx                     # imm = 0x3E8
	orl	%eax, %ecx
	sete	%al
	andb	%dl, %al
	cmpb	$1, %al
	jne	LBB5_14
# %bb.8:
	movl	6372452, %esi
	testl	%esi, %esi
	je	LBB5_14
# %bb.9:
	imull	$200, 6372436, %edi
	rdtsc
	movl	%edx, 24(%esp)                  # 4-byte Spill
	leal	(%edi,%esi), %ebx
	movl	%eax, (%esp)                    # 4-byte Spill
	pushl	$8192                           # imm = 0x2000
	pushl	%ebx
	pushl	$_ovr_raster_quad.save_
	calll	_memcpy
	addl	$12, %esp
	rdtsc
	movl	%edx, 4(%esp)                   # 4-byte Spill
	movl	%eax, %ebp
	pushl	$8192                           # imm = 0x2000
	pushl	$_ovr_raster_quad.save_
	pushl	%ebx
	calll	_memcpy
	addl	$12, %esp
	rdtsc
	movl	%edx, %ebx
	movl	%eax, 20(%esp)                  # 4-byte Spill
	pushl	$8192                           # imm = 0x2000
	pushl	$_ovr_raster_quad.save_
	pushl	$_ovr_raster_quad.heap
	calll	_memcpy
	addl	$12, %esp
	rdtsc
	xorl	%ecx, %ecx
	movl	%edx, 12(%esp)                  # 4-byte Spill
	movl	%eax, 28(%esp)                  # 4-byte Spill
	leal	30(%edi,%esi), %eax
	.p2align	4
LBB5_10:                                # =>This Inner Loop Header: Depth=1
	movzwl	_ovr_raster_quad.save_(%ecx), %edx
	movw	%dx, -30(%eax,%ecx)
	movzwl	_ovr_raster_quad.save_+2(%ecx), %edx
	movw	%dx, -28(%eax,%ecx)
	movzwl	_ovr_raster_quad.save_+4(%ecx), %edx
	movw	%dx, -26(%eax,%ecx)
	movzwl	_ovr_raster_quad.save_+6(%ecx), %edx
	movw	%dx, -24(%eax,%ecx)
	movzwl	_ovr_raster_quad.save_+8(%ecx), %edx
	movw	%dx, -22(%eax,%ecx)
	movzwl	_ovr_raster_quad.save_+10(%ecx), %edx
	movw	%dx, -20(%eax,%ecx)
	movzwl	_ovr_raster_quad.save_+12(%ecx), %edx
	movw	%dx, -18(%eax,%ecx)
	movzwl	_ovr_raster_quad.save_+14(%ecx), %edx
	movw	%dx, -16(%eax,%ecx)
	movzwl	_ovr_raster_quad.save_+16(%ecx), %edx
	movw	%dx, -14(%eax,%ecx)
	movzwl	_ovr_raster_quad.save_+18(%ecx), %edx
	movw	%dx, -12(%eax,%ecx)
	movzwl	_ovr_raster_quad.save_+20(%ecx), %edx
	movw	%dx, -10(%eax,%ecx)
	movzwl	_ovr_raster_quad.save_+22(%ecx), %edx
	movw	%dx, -8(%eax,%ecx)
	movzwl	_ovr_raster_quad.save_+24(%ecx), %edx
	movw	%dx, -6(%eax,%ecx)
	movzwl	_ovr_raster_quad.save_+26(%ecx), %edx
	movw	%dx, -4(%eax,%ecx)
	movzwl	_ovr_raster_quad.save_+28(%ecx), %edx
	movw	%dx, -2(%eax,%ecx)
	movzwl	_ovr_raster_quad.save_+30(%ecx), %edx
	movw	%dx, (%eax,%ecx)
	addl	$32, %ecx
	cmpl	$8192, %ecx                     # imm = 0x2000
	jne	LBB5_10
# %bb.11:
	rdtsc
	movl	%edx, 32(%esp)                  # 4-byte Spill
	movl	%eax, %esi
	movl	$-8192, %eax                    # imm = 0xE000
	.p2align	4
LBB5_12:                                # =>This Inner Loop Header: Depth=1
	movzwl	_ovr_raster_quad.save_+8192(%eax), %ecx
	movw	%cx, _ovr_raster_quad.heap+8192(%eax)
	movzwl	_ovr_raster_quad.save_+8194(%eax), %ecx
	movw	%cx, _ovr_raster_quad.heap+8194(%eax)
	movzwl	_ovr_raster_quad.save_+8196(%eax), %ecx
	movw	%cx, _ovr_raster_quad.heap+8196(%eax)
	movzwl	_ovr_raster_quad.save_+8198(%eax), %ecx
	movw	%cx, _ovr_raster_quad.heap+8198(%eax)
	movzwl	_ovr_raster_quad.save_+8200(%eax), %ecx
	movw	%cx, _ovr_raster_quad.heap+8200(%eax)
	movzwl	_ovr_raster_quad.save_+8202(%eax), %ecx
	movw	%cx, _ovr_raster_quad.heap+8202(%eax)
	movzwl	_ovr_raster_quad.save_+8204(%eax), %ecx
	movw	%cx, _ovr_raster_quad.heap+8204(%eax)
	movzwl	_ovr_raster_quad.save_+8206(%eax), %ecx
	movw	%cx, _ovr_raster_quad.heap+8206(%eax)
	movzwl	_ovr_raster_quad.save_+8208(%eax), %ecx
	movw	%cx, _ovr_raster_quad.heap+8208(%eax)
	movzwl	_ovr_raster_quad.save_+8210(%eax), %ecx
	movw	%cx, _ovr_raster_quad.heap+8210(%eax)
	movzwl	_ovr_raster_quad.save_+8212(%eax), %ecx
	movw	%cx, _ovr_raster_quad.heap+8212(%eax)
	movzwl	_ovr_raster_quad.save_+8214(%eax), %ecx
	movw	%cx, _ovr_raster_quad.heap+8214(%eax)
	movzwl	_ovr_raster_quad.save_+8216(%eax), %ecx
	movw	%cx, _ovr_raster_quad.heap+8216(%eax)
	movzwl	_ovr_raster_quad.save_+8218(%eax), %ecx
	movw	%cx, _ovr_raster_quad.heap+8218(%eax)
	movzwl	_ovr_raster_quad.save_+8220(%eax), %ecx
	movw	%cx, _ovr_raster_quad.heap+8220(%eax)
	movzwl	_ovr_raster_quad.save_+8222(%eax), %ecx
	movw	%cx, _ovr_raster_quad.heap+8222(%eax)
	addl	$32, %eax
	jne	LBB5_12
# %bb.13:
	movl	%ebp, %eax
	subl	(%esp), %eax                    # 4-byte Folded Reload
	movl	%eax, (%esp)                    # 4-byte Spill
	movl	4(%esp), %eax                   # 4-byte Reload
	movl	%eax, %ecx
	sbbl	24(%esp), %ecx                  # 4-byte Folded Reload
	movl	%ecx, 24(%esp)                  # 4-byte Spill
	movl	20(%esp), %ecx                  # 4-byte Reload
	movl	%ecx, %edx
	subl	%ebp, %edx
	movl	%edx, 16(%esp)                  # 4-byte Spill
	movl	%ebx, %edx
	sbbl	%eax, %edx
	movl	%edx, 4(%esp)                   # 4-byte Spill
	movl	28(%esp), %edx                  # 4-byte Reload
	movl	%edx, %edi
	subl	%ecx, %edi
	movl	%edi, 20(%esp)                  # 4-byte Spill
	movl	12(%esp), %edi                  # 4-byte Reload
	movl	%edi, %ebp
	sbbl	%ebx, %ebp
	movl	%esi, %ebx
	subl	%edx, %ebx
	rdtsc
	movl	%esi, 28(%esp)                  # 4-byte Spill
	movl	32(%esp), %esi                  # 4-byte Reload
	movl	%esi, %ecx
	sbbl	%edi, %ecx
	subl	28(%esp), %eax                  # 4-byte Folded Reload
	sbbl	%esi, %edx
	pushl	%edx
	pushl	%eax
	pushl	%ecx
	pushl	%ebx
	pushl	%ebp
	pushl	40(%esp)                        # 4-byte Folded Reload
	pushl	28(%esp)                        # 4-byte Folded Reload
	pushl	44(%esp)                        # 4-byte Folded Reload
	pushl	56(%esp)                        # 4-byte Folded Reload
	pushl	36(%esp)                        # 4-byte Folded Reload
	pushl	6372452
	pushl	$L_.str.5
	calll	_rt_log
	addl	$48, %esp
LBB5_14:
	movl	6374932, %ebp
	movl	6372228, %edx
	movl	6374852, %edi
	movl	6373492, %eax
	movl	6373456, %ecx
	movl	6373484, %esi
	movl	$0, 112(%esp)                   # 4-byte Folded Spill
	movl	$0, 100(%esp)                   # 4-byte Folded Spill
	movl	$0, 96(%esp)                    # 4-byte Folded Spill
	movl	$0, 104(%esp)                   # 4-byte Folded Spill
	addl	%ebp, %edx
	movl	%ecx, %ebx
	movl	%eax, 108(%esp)                 # 4-byte Spill
	movl	%edx, 80(%esp)                  # 4-byte Spill
	movl	6372224, %edx
	addl	%edi, %edx
	subl	%eax, %ebx
	movl	%edx, 72(%esp)                  # 4-byte Spill
	movl	6373480, %edx
	movl	%edx, 192(%esp)                 # 4-byte Spill
	je	LBB5_16
# %bb.15:
	movl	6373488, %eax
	subl	%esi, %eax
	shll	$16, %eax
	cltd
	idivl	%ebx
	movl	%eax, 104(%esp)                 # 4-byte Spill
	movl	6382248, %eax
	subl	%ebp, %eax
	cltd
	idivl	%ebx
	movl	%eax, 100(%esp)                 # 4-byte Spill
	movl	6374864, %eax
	subl	%edi, %eax
	cltd
	idivl	%ebx
	movl	%eax, 96(%esp)                  # 4-byte Spill
LBB5_16:
	movl	6373476, %edi
	movl	%esi, %edx
	shll	$16, %edx
	movl	%edi, %ebx
	subl	108(%esp), %edi                 # 4-byte Folded Reload
	je	LBB5_18
# %bb.17:
	movl	6373496, %eax
	subl	%esi, %eax
	movl	%edx, %esi
	shll	$16, %eax
	cltd
	idivl	%edi
	movl	%esi, %edx
	movl	%eax, 112(%esp)                 # 4-byte Spill
LBB5_18:
	cmpl	%ebx, %ecx
	leal	-1(%edx), %eax
	movl	%edx, 92(%esp)                  # 4-byte Spill
	cmovll	%ecx, %ebx
	movl	108(%esp), %ecx                 # 4-byte Reload
	movl	%eax, 88(%esp)                  # 4-byte Spill
	movl	%ebx, 160(%esp)                 # 4-byte Spill
	cmpl	%ebx, %ecx
	movl	%ecx, 76(%esp)                  # 4-byte Spill
	setne	48(%esp)                        # 1-byte Folded Spill
	.p2align	4
LBB5_19:                                # =>This Loop Header: Depth=1
                                        #     Child Loop BB5_104 Depth 2
                                        #     Child Loop BB5_109 Depth 2
                                        #     Child Loop BB5_96 Depth 2
                                        #     Child Loop BB5_74 Depth 2
                                        #     Child Loop BB5_77 Depth 2
                                        #     Child Loop BB5_60 Depth 2
                                        #     Child Loop BB5_64 Depth 2
                                        #     Child Loop BB5_67 Depth 2
                                        #     Child Loop BB5_51 Depth 2
                                        #     Child Loop BB5_54 Depth 2
	testb	$1, 48(%esp)                    # 1-byte Folded Reload
	je	LBB5_20
# %bb.25:                               #   in Loop: Header=BB5_19 Depth=1
	movl	76(%esp), %edi                  # 4-byte Reload
	movl	72(%esp), %ebp                  # 4-byte Reload
	incl	%edi
	cmpl	192(%esp), %edi                 # 4-byte Folded Reload
	jge	LBB5_118
# %bb.26:                               #   in Loop: Header=BB5_19 Depth=1
	movl	160(%esp), %eax                 # 4-byte Reload
	movl	%eax, %ecx
	cmpl	%eax, %edi
	je	LBB5_21
# %bb.27:                               #   in Loop: Header=BB5_19 Depth=1
	movl	92(%esp), %edx                  # 4-byte Reload
	movl	80(%esp), %ebx                  # 4-byte Reload
	movl	88(%esp), %esi                  # 4-byte Reload
	addl	96(%esp), %ebp                  # 4-byte Folded Reload
	addl	104(%esp), %edx                 # 4-byte Folded Reload
	addl	100(%esp), %ebx                 # 4-byte Folded Reload
	addl	112(%esp), %esi                 # 4-byte Folded Reload
	jmp	LBB5_36
	.p2align	4
LBB5_20:                                #   in Loop: Header=BB5_19 Depth=1
	movl	76(%esp), %ecx                  # 4-byte Reload
	movl	72(%esp), %ebp                  # 4-byte Reload
LBB5_21:                                #   in Loop: Header=BB5_19 Depth=1
	movl	6373456, %eax
	movl	80(%esp), %ebx                  # 4-byte Reload
	movl	92(%esp), %edx                  # 4-byte Reload
	movl	88(%esp), %esi                  # 4-byte Reload
	cmpl	%eax, %ecx
	jne	LBB5_28
# %bb.22:                               #   in Loop: Header=BB5_19 Depth=1
	movl	6373476, %edx
	movl	6373480, %edi
	movl	6382248, %ebx
	movl	6374864, %ebp
	movl	%eax, (%esp)                    # 4-byte Spill
	movl	%edx, 160(%esp)                 # 4-byte Spill
	movl	6373488, %edx
	subl	%ecx, %edi
	je	LBB5_24
# %bb.23:                               #   in Loop: Header=BB5_19 Depth=1
	movl	6373504, %eax
	movl	%edx, 92(%esp)                  # 4-byte Spill
	subl	%edx, %eax
	shll	$16, %eax
	cltd
	idivl	%edi
	movl	%eax, 104(%esp)                 # 4-byte Spill
	movl	6382244, %eax
	subl	%ebx, %eax
	cltd
	idivl	%edi
	movl	%eax, 100(%esp)                 # 4-byte Spill
	movl	6374860, %eax
	subl	%ebp, %eax
	cltd
	idivl	%edi
	movl	92(%esp), %edx                  # 4-byte Reload
	movl	%eax, 96(%esp)                  # 4-byte Spill
LBB5_24:                                #   in Loop: Header=BB5_19 Depth=1
	addl	6372228, %ebx
	addl	6372224, %ebp
	movl	(%esp), %eax                    # 4-byte Reload
	shll	$16, %edx
	jmp	LBB5_30
	.p2align	4
LBB5_28:                                #   in Loop: Header=BB5_19 Depth=1
	cmpl	108(%esp), %ecx                 # 4-byte Folded Reload
	je	LBB5_30
# %bb.29:                               #   in Loop: Header=BB5_19 Depth=1
	addl	104(%esp), %edx                 # 4-byte Folded Reload
	addl	100(%esp), %ebx                 # 4-byte Folded Reload
	addl	96(%esp), %ebp                  # 4-byte Folded Reload
LBB5_30:                                #   in Loop: Header=BB5_19 Depth=1
	cmpl	6373476, %ecx
	jne	LBB5_34
# %bb.31:                               #   in Loop: Header=BB5_19 Depth=1
	movl	6373480, %edi
	movl	6373496, %esi
	subl	%ecx, %edi
	je	LBB5_33
# %bb.32:                               #   in Loop: Header=BB5_19 Depth=1
	movl	%eax, (%esp)                    # 4-byte Spill
	movl	6373504, %eax
	movl	%esi, 88(%esp)                  # 4-byte Spill
	subl	%esi, %eax
	movl	%edx, %esi
	shll	$16, %eax
	cltd
	idivl	%edi
	movl	%esi, %edx
	movl	88(%esp), %esi                  # 4-byte Reload
	movl	%eax, 112(%esp)                 # 4-byte Spill
	movl	(%esp), %eax                    # 4-byte Reload
LBB5_33:                                #   in Loop: Header=BB5_19 Depth=1
	shll	$16, %esi
	movl	%eax, 160(%esp)                 # 4-byte Spill
	jmp	LBB5_35
	.p2align	4
LBB5_34:                                #   in Loop: Header=BB5_19 Depth=1
	cmpl	108(%esp), %ecx                 # 4-byte Folded Reload
	movl	112(%esp), %eax                 # 4-byte Reload
	movl	$0, %edi
	cmovel	%edi, %eax
	addl	%eax, %esi
LBB5_35:                                #   in Loop: Header=BB5_19 Depth=1
	movl	%ecx, %edi
LBB5_36:                                #   in Loop: Header=BB5_19 Depth=1
	movl	%esi, %eax
	sarl	$16, %eax
	movl	%edx, %ecx
	sarl	$16, %ecx
	cmpl	$0, 6382472
	movl	%ebx, 80(%esp)                  # 4-byte Spill
	movl	%ebp, 72(%esp)                  # 4-byte Spill
	movl	%edx, 92(%esp)                  # 4-byte Spill
	movl	%esi, 88(%esp)                  # 4-byte Spill
	movl	%edi, 76(%esp)                  # 4-byte Spill
	movl	%eax, 40(%esp)                  # 4-byte Spill
	movl	6371868, %eax
	movl	%eax, 4(%esp)                   # 4-byte Spill
	movl	6374436, %eax
	movl	%eax, (%esp)                    # 4-byte Spill
	je	LBB5_37
# %bb.78:                               #   in Loop: Header=BB5_19 Depth=1
	cmpl	$0, 116(%esp)                   # 4-byte Folded Reload
	je	LBB5_79
# %bb.80:                               #   in Loop: Header=BB5_19 Depth=1
	movb	$1, 48(%esp)                    # 1-byte Folded Spill
	cmpl	6375212, %edi
	jl	LBB5_19
# %bb.81:                               #   in Loop: Header=BB5_19 Depth=1
	movl	76(%esp), %eax                  # 4-byte Reload
	cmpl	6374596, %eax
	jg	LBB5_19
# %bb.82:                               #   in Loop: Header=BB5_19 Depth=1
	movl	6374928, %edx
	cmpl	%edx, 40(%esp)                  # 4-byte Folded Reload
	jl	LBB5_19
# %bb.83:                               #   in Loop: Header=BB5_19 Depth=1
	movl	6371872, %esi
	cmpl	%esi, %ecx
	jg	LBB5_19
# %bb.84:                               #   in Loop: Header=BB5_19 Depth=1
	movl	80(%esp), %ebx                  # 4-byte Reload
	movl	72(%esp), %ebp                  # 4-byte Reload
	movl	%edx, %edi
	subl	%ecx, %edi
	movl	%ebx, %eax
	jle	LBB5_86
# %bb.85:                               #   in Loop: Header=BB5_19 Depth=1
	movl	%edi, %ebp
	imull	(%esp), %ebp                    # 4-byte Folded Reload
	imull	4(%esp), %edi                   # 4-byte Folded Reload
	movl	%edx, %ecx
	addl	72(%esp), %ebp                  # 4-byte Folded Reload
	addl	%ebx, %edi
	movl	%edi, %eax
LBB5_86:                                #   in Loop: Header=BB5_19 Depth=1
	movl	40(%esp), %edx                  # 4-byte Reload
	movl	76(%esp), %edi                  # 4-byte Reload
	movl	%eax, 16(%esp)                  # 4-byte Spill
	cmpl	%esi, %edx
	cmovgel	%esi, %edx
	movl	%edx, 40(%esp)                  # 4-byte Spill
	jmp	LBB5_87
	.p2align	4
LBB5_37:                                #   in Loop: Header=BB5_19 Depth=1
	cmpl	$0, 116(%esp)                   # 4-byte Folded Reload
	je	LBB5_38
# %bb.39:                               #   in Loop: Header=BB5_19 Depth=1
	movb	$1, 48(%esp)                    # 1-byte Folded Spill
	cmpl	6375212, %edi
	jl	LBB5_19
# %bb.40:                               #   in Loop: Header=BB5_19 Depth=1
	movl	76(%esp), %eax                  # 4-byte Reload
	cmpl	6374596, %eax
	jg	LBB5_19
# %bb.41:                               #   in Loop: Header=BB5_19 Depth=1
	movl	6374928, %eax
	cmpl	%eax, 40(%esp)                  # 4-byte Folded Reload
	jl	LBB5_19
# %bb.42:                               #   in Loop: Header=BB5_19 Depth=1
	movl	6371872, %edx
	cmpl	%edx, %ecx
	jg	LBB5_19
# %bb.43:                               #   in Loop: Header=BB5_19 Depth=1
	movl	80(%esp), %ebx                  # 4-byte Reload
	movl	72(%esp), %edi                  # 4-byte Reload
	movl	%eax, %esi
	subl	%ecx, %esi
	jle	LBB5_45
# %bb.44:                               #   in Loop: Header=BB5_19 Depth=1
	movl	%esi, %edi
	imull	(%esp), %edi                    # 4-byte Folded Reload
	imull	4(%esp), %esi                   # 4-byte Folded Reload
	movl	%eax, %ecx
	addl	80(%esp), %esi                  # 4-byte Folded Reload
	addl	72(%esp), %edi                  # 4-byte Folded Reload
	movl	%esi, %ebx
LBB5_45:                                #   in Loop: Header=BB5_19 Depth=1
	movl	40(%esp), %esi                  # 4-byte Reload
	movl	%ebx, 12(%esp)                  # 4-byte Spill
	movl	%edi, 16(%esp)                  # 4-byte Spill
	cmpl	%edx, %esi
	cmovgel	%edx, %esi
	jmp	LBB5_46
	.p2align	4
LBB5_79:                                #   in Loop: Header=BB5_19 Depth=1
	movl	%ebx, 16(%esp)                  # 4-byte Spill
LBB5_87:                                #   in Loop: Header=BB5_19 Depth=1
	movl	6372436, %edx
	movl	6372452, %eax
	imull	%edi, %edx
	addl	$1, _g_stat_rows
	movl	%eax, 44(%esp)                  # 4-byte Spill
	movl	%edx, 52(%esp)                  # 4-byte Spill
	leal	(%edx,%ecx), %edx
	leal	(%eax,%edx,2), %edi
	movl	40(%esp), %eax                  # 4-byte Reload
	adcl	$0, _g_stat_rows+4
	subl	%ecx, %eax
	leal	1(%eax), %edx
	leal	(%eax,%eax), %ecx
	addl	%edx, _g_stat_px
	leal	(%edi,%ecx), %esi
	leal	-4194303(%esi), %esi
	adcl	$0, _g_stat_px+4
	addl	$1, _g_stat_masked
	adcl	$0, _g_stat_masked+4
	cmpl	$6463488, %edi                  # imm = 0x62A000
	setb	20(%esp)                        # 1-byte Folded Spill
	cmpl	$-4194305, %esi                 # imm = 0xFFBFFFFF
	movzbl	6374412, %ebx
	setb	32(%esp)                        # 1-byte Folded Spill
	addl	%edi, %ecx
	movl	%ecx, 56(%esp)                  # 4-byte Spill
	movl	6382396, %ecx
	movzbl	%bl, %esi
	movl	%ebx, 28(%esp)                  # 4-byte Spill
	movl	%esi, 12(%esp)                  # 4-byte Spill
	movl	%ecx, 24(%esp)                  # 4-byte Spill
	jb	LBB5_89
# %bb.88:                               #   in Loop: Header=BB5_19 Depth=1
	movzbl	32(%esp), %ebx                  # 1-byte Folded Reload
	andb	%bl, 20(%esp)                   # 1-byte Folded Spill
	jne	LBB5_89
# %bb.101:                              #   in Loop: Header=BB5_19 Depth=1
	movl	6371524, %ecx
	andl	$31, 12(%esp)                   # 4-byte Folded Spill
	andl	$2147483647, %eax               # imm = 0x7FFFFFFF
	andl	$3, %edx
	movl	%ebp, %esi
	movl	%eax, 20(%esp)                  # 4-byte Spill
	movl	%ecx, 28(%esp)                  # 4-byte Spill
	movl	6257472, %ecx
	movl	%ecx, 32(%esp)                  # 4-byte Spill
	movl	(%esp), %ecx                    # 4-byte Reload
	je	LBB5_102
# %bb.103:                              #   in Loop: Header=BB5_19 Depth=1
	movl	16(%esp), %ebx                  # 4-byte Reload
	jmp	LBB5_104
	.p2align	4
LBB5_106:                               #   in Loop: Header=BB5_104 Depth=2
	movl	(%esp), %ecx                    # 4-byte Reload
	addl	$2, %edi
	decl	%edx
	movl	%ebp, %esi
	je	LBB5_107
LBB5_104:                               #   Parent Loop BB5_19 Depth=1
                                        # =>  This Inner Loop Header: Depth=2
	addl	4(%esp), %ebx                   # 4-byte Folded Reload
	movl	24(%esp), %eax                  # 4-byte Reload
	addl	%ecx, %esi
	movl	%esi, %ebp
	movl	%ebx, %ecx
	andl	%eax, %ecx
	andl	%eax, %esi
	movl	12(%esp), %eax                  # 4-byte Reload
	sarl	$16, %ecx
	sarxl	%eax, %esi, %esi
	addl	%ecx, %esi
	movl	28(%esp), %ecx                  # 4-byte Reload
	cmpb	$0, (%ecx,%esi)
	je	LBB5_106
# %bb.105:                              #   in Loop: Header=BB5_104 Depth=2
	movl	32(%esp), %eax                  # 4-byte Reload
	movzwl	(%eax,%esi,2), %ecx
	movl	36(%esp), %esi                  # 4-byte Reload
	movzbl	(%esi,%ecx), %ecx
	movl	8(%esp), %esi                   # 4-byte Reload
	movzwl	(%esi,%ecx,2), %ecx
	movw	%cx, (%edi)
	jmp	LBB5_106
LBB5_38:                                #   in Loop: Header=BB5_19 Depth=1
	movl	40(%esp), %esi                  # 4-byte Reload
	movl	%ebx, 12(%esp)                  # 4-byte Spill
	movl	%ebp, 16(%esp)                  # 4-byte Spill
LBB5_46:                                #   in Loop: Header=BB5_19 Depth=1
	movl	6372436, %ebp
	imull	76(%esp), %ebp                  # 4-byte Folded Reload
	addl	%ecx, %ebp
	addl	%ebp, %ebp
	addl	6372452, %ebp
	addl	$1, _g_stat_rows
	movl	%ebp, %ebx
	adcl	$0, _g_stat_rows+4
	subl	%ecx, %esi
	leal	1(%esi), %eax
	leal	(%esi,%esi), %ecx
	movl	%esi, %edi
	addl	%eax, _g_stat_px
	leal	(%ebp,%ecx), %esi
	leal	-4194303(%esi), %esi
	adcl	$0, _g_stat_px+4
	cmpl	$6463488, %ebp                  # imm = 0x62A000
	setb	%dl
	cmpl	$-4194305, %esi                 # imm = 0xFFBFFFFF
	setb	%dh
	addl	%ecx, %ebx
	jb	LBB5_48
# %bb.47:                               #   in Loop: Header=BB5_19 Depth=1
	andb	%dh, %dl
	jne	LBB5_48
# %bb.55:                               #   in Loop: Header=BB5_19 Depth=1
	movl	%ecx, %esi
	movl	6382396, %ecx
	movzbl	6374412, %edx
	andl	$2147483647, %edi               # imm = 0x7FFFFFFF
	movl	%edi, 40(%esp)                  # 4-byte Spill
	movl	%ecx, 32(%esp)                  # 4-byte Spill
	movl	(%esp), %ecx                    # 4-byte Reload
	andl	$31, %edx
	movl	%edx, 24(%esp)                  # 4-byte Spill
	cmpl	$8191, %esi                     # imm = 0x1FFF
	ja	LBB5_71
# %bb.56:                               #   in Loop: Header=BB5_19 Depth=1
	leal	1(%edi), %edx
	movl	%esi, 168(%esp)                 # 4-byte Spill
	movl	%ebp, 20(%esp)                  # 4-byte Spill
	xorl	%eax, %eax
	movl	%edx, 56(%esp)                  # 4-byte Spill
	cmpl	$7, %edi
	jae	LBB5_58
# %bb.57:                               #   in Loop: Header=BB5_19 Depth=1
	movl	12(%esp), %edi                  # 4-byte Reload
	movl	16(%esp), %ebx                  # 4-byte Reload
	movl	4(%esp), %esi                   # 4-byte Reload
	movl	32(%esp), %ebp                  # 4-byte Reload
	jmp	LBB5_66
LBB5_89:                                #   in Loop: Header=BB5_19 Depth=1
	movl	%eax, %edx
	movl	6371524, %eax
	movl	%edx, 20(%esp)                  # 4-byte Spill
	movl	%eax, 32(%esp)                  # 4-byte Spill
	testb	$1, %dl
	jne	LBB5_90
# %bb.91:                               #   in Loop: Header=BB5_19 Depth=1
	movl	16(%esp), %ebx                  # 4-byte Reload
	movl	%ebp, %edx
	addl	(%esp), %edx                    # 4-byte Folded Reload
	movl	12(%esp), %esi                  # 4-byte Reload
	addl	4(%esp), %ebx                   # 4-byte Folded Reload
	movl	%edx, %ebp
	andl	%ecx, %edx
	sarxl	%esi, %edx, %edx
	movl	%ebx, %esi
	andl	%ecx, %esi
	sarl	$16, %esi
	addl	%esi, %edx
	cmpb	$0, (%eax,%edx)
	je	LBB5_93
# %bb.92:                               #   in Loop: Header=BB5_19 Depth=1
	movl	6257472, %esi
	movl	36(%esp), %eax                  # 4-byte Reload
	movl	8(%esp), %ecx                   # 4-byte Reload
	movzwl	(%esi,%edx,2), %edx
	movzbl	(%eax,%edx), %edx
	movzwl	(%ecx,%edx,2), %edx
	movw	%dx, (%edi)
	movl	6382396, %ecx
	movzbl	6374412, %edx
	movl	6371524, %eax
	movl	%edx, 28(%esp)                  # 4-byte Spill
	movl	%eax, 32(%esp)                  # 4-byte Spill
LBB5_93:                                #   in Loop: Header=BB5_19 Depth=1
	addl	$2, %edi
	movl	%ebp, %esi
	movl	%ecx, 24(%esp)                  # 4-byte Spill
	jmp	LBB5_94
LBB5_48:                                #   in Loop: Header=BB5_19 Depth=1
	andl	$2147483647, %edi               # imm = 0x7FFFFFFF
	andl	$3, %eax
	movl	%ebx, 28(%esp)                  # 4-byte Spill
	movl	%edi, 40(%esp)                  # 4-byte Spill
	je	LBB5_49
# %bb.50:                               #   in Loop: Header=BB5_19 Depth=1
	movl	16(%esp), %ebx                  # 4-byte Reload
	movl	12(%esp), %edi                  # 4-byte Reload
	.p2align	4
LBB5_51:                                #   Parent Loop BB5_19 Depth=1
                                        # =>  This Inner Loop Header: Depth=2
	addl	(%esp), %ebx                    # 4-byte Folded Reload
	movl	6382396, %edx
	addl	4(%esp), %edi                   # 4-byte Folded Reload
	movl	%edx, %esi
	andl	%edi, %esi
	andl	%ebx, %edx
	movl	%ebx, %ecx
	movzbl	6374412, %ebx
	sarl	$16, %esi
	addl	36(%esp), %esi                  # 4-byte Folded Reload
	sarxl	%ebx, %edx, %edx
	movl	%ecx, %ebx
	movl	8(%esp), %ecx                   # 4-byte Reload
	movzbl	(%edx,%esi), %edx
	movzwl	(%ecx,%edx,2), %edx
	movw	%dx, (%ebp)
	addl	$2, %ebp
	decl	%eax
	jne	LBB5_51
	jmp	LBB5_52
LBB5_90:                                #   in Loop: Header=BB5_19 Depth=1
	movl	16(%esp), %ebx                  # 4-byte Reload
	movl	%ebp, %esi
LBB5_94:                                #   in Loop: Header=BB5_19 Depth=1
	testl	$2147483647, 20(%esp)           # 4-byte Folded Reload
                                        # imm = 0x7FFFFFFF
	movb	$1, 48(%esp)                    # 1-byte Folded Spill
	je	LBB5_19
# %bb.95:                               #   in Loop: Header=BB5_19 Depth=1
	movl	(%esp), %ecx                    # 4-byte Reload
	movl	40(%esp), %edx                  # 4-byte Reload
	addl	52(%esp), %edx                  # 4-byte Folded Reload
	leal	(%esi,%ecx,2), %eax
	addl	%ecx, %esi
	movl	%eax, 12(%esp)                  # 4-byte Spill
	leal	(%ecx,%ecx), %eax
	movl	4(%esp), %ecx                   # 4-byte Reload
	movl	%eax, 56(%esp)                  # 4-byte Spill
	movl	44(%esp), %eax                  # 4-byte Reload
	leal	(%ecx,%ecx), %ebp
	leal	2(%eax,%edx,2), %eax
	leal	(%ebx,%ecx,2), %edx
	addl	%ecx, %ebx
	movl	%ebp, 4(%esp)                   # 4-byte Spill
	movl	%eax, 40(%esp)                  # 4-byte Spill
	jmp	LBB5_96
	.p2align	4
LBB5_100:                               #   in Loop: Header=BB5_96 Depth=2
	movl	56(%esp), %eax                  # 4-byte Reload
	movl	20(%esp), %esi                  # 4-byte Reload
	movl	%ebx, 28(%esp)                  # 4-byte Spill
	movl	4(%esp), %ecx                   # 4-byte Reload
	movl	16(%esp), %ebx                  # 4-byte Reload
	addl	$4, %ebp
	movl	%edi, 32(%esp)                  # 4-byte Spill
	movl	%ebp, %edi
	addl	%eax, 12(%esp)                  # 4-byte Folded Spill
	addl	%eax, %esi
	addl	%ecx, %edx
	addl	%ecx, %ebx
	cmpl	%ebp, 40(%esp)                  # 4-byte Folded Reload
	je	LBB5_19
LBB5_96:                                #   Parent Loop BB5_19 Depth=1
                                        # =>  This Inner Loop Header: Depth=2
	movl	24(%esp), %eax                  # 4-byte Reload
	movl	%ebx, %ecx
	movl	%ebx, 16(%esp)                  # 4-byte Spill
	movl	28(%esp), %ebx                  # 4-byte Reload
	movl	%edi, (%esp)                    # 4-byte Spill
	movl	32(%esp), %edi                  # 4-byte Reload
	movl	%esi, 20(%esp)                  # 4-byte Spill
	andl	%eax, %ecx
	andl	%eax, %esi
	sarl	$16, %ecx
	sarxl	%ebx, %esi, %esi
	addl	%ecx, %esi
	cmpb	$0, (%edi,%esi)
	je	LBB5_98
# %bb.97:                               #   in Loop: Header=BB5_96 Depth=2
	movl	6257472, %ecx
	movl	36(%esp), %edi                  # 4-byte Reload
	movl	8(%esp), %eax                   # 4-byte Reload
	movzwl	(%ecx,%esi,2), %ecx
	movzbl	(%edi,%ecx), %ecx
	movzwl	(%eax,%ecx,2), %ecx
	movl	(%esp), %eax                    # 4-byte Reload
	movw	%cx, (%eax)
	movl	6382396, %eax
	movzbl	6374412, %ebx
	movl	6371524, %edi
LBB5_98:                                #   in Loop: Header=BB5_96 Depth=2
	movl	12(%esp), %esi                  # 4-byte Reload
	movl	%edx, %ecx
	andl	%eax, %ecx
	movl	(%esp), %ebp                    # 4-byte Reload
	movl	%eax, 24(%esp)                  # 4-byte Spill
	sarl	$16, %ecx
	andl	%eax, %esi
	sarxl	%ebx, %esi, %esi
	addl	%ecx, %esi
	cmpb	$0, (%edi,%esi)
	je	LBB5_100
# %bb.99:                               #   in Loop: Header=BB5_96 Depth=2
	movl	6257472, %ecx
	movl	36(%esp), %edi                  # 4-byte Reload
	movl	8(%esp), %eax                   # 4-byte Reload
	movzwl	(%ecx,%esi,2), %ecx
	movzbl	(%edi,%ecx), %ecx
	movzwl	(%eax,%ecx,2), %ecx
	movw	%cx, 2(%ebp)
	movl	6382396, %eax
	movzbl	6374412, %ebx
	movl	6371524, %edi
	movl	%eax, 24(%esp)                  # 4-byte Spill
	jmp	LBB5_100
LBB5_102:                               #   in Loop: Header=BB5_19 Depth=1
	movl	16(%esp), %ebx                  # 4-byte Reload
LBB5_107:                               #   in Loop: Header=BB5_19 Depth=1
	cmpl	$3, 20(%esp)                    # 4-byte Folded Reload
	movb	$1, 48(%esp)                    # 1-byte Folded Spill
	jb	LBB5_19
# %bb.108:                              #   in Loop: Header=BB5_19 Depth=1
	movl	(%esp), %ecx                    # 4-byte Reload
	movl	4(%esp), %ebp                   # 4-byte Reload
	addl	$-2, %edi
	leal	(,%ecx,4), %eax
	leal	(%ebp,%ebp), %edx
	movl	%edx, 60(%esp)                  # 4-byte Spill
	movl	%esi, %edx
	movl	%eax, 16(%esp)                  # 4-byte Spill
	leal	(%ecx,%ecx,2), %eax
	movl	%eax, 40(%esp)                  # 4-byte Spill
	leal	(%ecx,%ecx), %eax
	movl	%eax, 44(%esp)                  # 4-byte Spill
	leal	(,%ebp,4), %eax
	movl	%eax, 52(%esp)                  # 4-byte Spill
	leal	(%ebp,%ebp,2), %eax
	movl	%eax, 64(%esp)                  # 4-byte Spill
	jmp	LBB5_109
	.p2align	4
LBB5_117:                               #   in Loop: Header=BB5_109 Depth=2
	addl	%ebp, %esi
	addl	%ecx, %edx
	addl	$8, %edi
	movl	%esi, %ebx
	cmpl	56(%esp), %edi                  # 4-byte Folded Reload
	je	LBB5_19
LBB5_109:                               #   Parent Loop BB5_19 Depth=1
                                        # =>  This Inner Loop Header: Depth=2
	movl	24(%esp), %eax                  # 4-byte Reload
	movl	%edx, 20(%esp)                  # 4-byte Spill
	leal	(%ebx,%ebp), %esi
	addl	%ecx, %edx
	movl	%esi, %ecx
	movl	%edx, %ebp
	andl	%eax, %ecx
	andl	%eax, %ebp
	movl	12(%esp), %eax                  # 4-byte Reload
	sarl	$16, %ecx
	sarxl	%eax, %ebp, %ebp
	addl	%ecx, %ebp
	movl	28(%esp), %ecx                  # 4-byte Reload
	cmpb	$0, (%ecx,%ebp)
	je	LBB5_111
# %bb.110:                              #   in Loop: Header=BB5_109 Depth=2
	movl	32(%esp), %eax                  # 4-byte Reload
	movzwl	(%eax,%ebp,2), %ecx
	movl	36(%esp), %ebp                  # 4-byte Reload
	movl	8(%esp), %eax                   # 4-byte Reload
	movzbl	(%ebp,%ecx), %ecx
	movzwl	(%eax,%ecx,2), %ecx
	movw	%cx, 2(%edi)
LBB5_111:                               #   in Loop: Header=BB5_109 Depth=2
	movl	60(%esp), %eax                  # 4-byte Reload
	movl	44(%esp), %ebp                  # 4-byte Reload
	leal	(%eax,%ebx), %ecx
	movl	20(%esp), %eax                  # 4-byte Reload
	addl	%eax, %ebp
	movl	24(%esp), %eax                  # 4-byte Reload
	andl	%eax, %ecx
	andl	%eax, %ebp
	movl	12(%esp), %eax                  # 4-byte Reload
	sarl	$16, %ecx
	sarxl	%eax, %ebp, %ebp
	addl	%ecx, %ebp
	movl	28(%esp), %ecx                  # 4-byte Reload
	cmpb	$0, (%ecx,%ebp)
	je	LBB5_113
# %bb.112:                              #   in Loop: Header=BB5_109 Depth=2
	movl	32(%esp), %eax                  # 4-byte Reload
	movzwl	(%eax,%ebp,2), %ecx
	movl	36(%esp), %ebp                  # 4-byte Reload
	movl	8(%esp), %eax                   # 4-byte Reload
	movzbl	(%ebp,%ecx), %ecx
	movzwl	(%eax,%ecx,2), %ecx
	movw	%cx, 4(%edi)
LBB5_113:                               #   in Loop: Header=BB5_109 Depth=2
	movl	64(%esp), %eax                  # 4-byte Reload
	movl	40(%esp), %ebp                  # 4-byte Reload
	addl	4(%esp), %esi                   # 4-byte Folded Reload
	leal	(%eax,%ebx), %ecx
	movl	20(%esp), %eax                  # 4-byte Reload
	addl	%eax, %ebp
	movl	24(%esp), %eax                  # 4-byte Reload
	andl	%eax, %ecx
	andl	%eax, %ebp
	movl	12(%esp), %eax                  # 4-byte Reload
	sarl	$16, %ecx
	sarxl	%eax, %ebp, %ebp
	movl	28(%esp), %eax                  # 4-byte Reload
	addl	%ecx, %ebp
	movl	(%esp), %ecx                    # 4-byte Reload
	addl	%ecx, %edx
	cmpb	$0, (%eax,%ebp)
	je	LBB5_115
# %bb.114:                              #   in Loop: Header=BB5_109 Depth=2
	movl	32(%esp), %eax                  # 4-byte Reload
	movzwl	(%eax,%ebp,2), %ecx
	movl	36(%esp), %ebp                  # 4-byte Reload
	movl	8(%esp), %eax                   # 4-byte Reload
	movzbl	(%ebp,%ecx), %ecx
	movzwl	(%eax,%ecx,2), %ecx
	movw	%cx, 6(%edi)
	movl	(%esp), %ecx                    # 4-byte Reload
LBB5_115:                               #   in Loop: Header=BB5_109 Depth=2
	movl	20(%esp), %ebp                  # 4-byte Reload
	addl	52(%esp), %ebx                  # 4-byte Folded Reload
	movl	24(%esp), %eax                  # 4-byte Reload
	addl	%ecx, %edx
	addl	16(%esp), %ebp                  # 4-byte Folded Reload
	andl	%eax, %ebx
	andl	%eax, %ebp
	movl	12(%esp), %eax                  # 4-byte Reload
	sarl	$16, %ebx
	sarxl	%eax, %ebp, %eax
	movl	4(%esp), %ebp                   # 4-byte Reload
	addl	%ebx, %eax
	movl	28(%esp), %ebx                  # 4-byte Reload
	addl	%ebp, %esi
	cmpb	$0, (%ebx,%eax)
	je	LBB5_117
# %bb.116:                              #   in Loop: Header=BB5_109 Depth=2
	movl	32(%esp), %ecx                  # 4-byte Reload
	movzwl	(%ecx,%eax,2), %eax
	movl	36(%esp), %ecx                  # 4-byte Reload
	movzbl	(%ecx,%eax), %eax
	movl	8(%esp), %ecx                   # 4-byte Reload
	movzwl	(%ecx,%eax,2), %eax
	movl	(%esp), %ecx                    # 4-byte Reload
	movw	%ax, 8(%edi)
	jmp	LBB5_117
LBB5_71:                                #   in Loop: Header=BB5_19 Depth=1
	movl	12(%esp), %ecx                  # 4-byte Reload
	andl	$7, %eax
	movl	%ebx, 28(%esp)                  # 4-byte Spill
	je	LBB5_72
# %bb.73:                               #   in Loop: Header=BB5_19 Depth=1
	movl	16(%esp), %esi                  # 4-byte Reload
	movl	%ecx, %edi
	.p2align	4
LBB5_74:                                #   Parent Loop BB5_19 Depth=1
                                        # =>  This Inner Loop Header: Depth=2
	addl	4(%esp), %edi                   # 4-byte Folded Reload
	addl	(%esp), %esi                    # 4-byte Folded Reload
	movl	32(%esp), %ebx                  # 4-byte Reload
	movl	%edi, %ecx
	andl	%ebx, %ecx
	movl	%esi, %edx
	andl	%ebx, %edx
	movl	24(%esp), %ebx                  # 4-byte Reload
	sarl	$16, %ecx
	addl	36(%esp), %ecx                  # 4-byte Folded Reload
	sarxl	%ebx, %edx, %edx
	movl	8(%esp), %ebx                   # 4-byte Reload
	movzbl	(%edx,%ecx), %ecx
	movzwl	(%ebx,%ecx,2), %ecx
	movw	%cx, (%ebp)
	addl	$2, %ebp
	decl	%eax
	jne	LBB5_74
	jmp	LBB5_75
LBB5_49:                                #   in Loop: Header=BB5_19 Depth=1
	movl	16(%esp), %ebx                  # 4-byte Reload
	movl	12(%esp), %edi                  # 4-byte Reload
LBB5_52:                                #   in Loop: Header=BB5_19 Depth=1
	cmpl	$3, 40(%esp)                    # 4-byte Folded Reload
	movb	$1, 48(%esp)                    # 1-byte Folded Spill
	jb	LBB5_19
# %bb.53:                               #   in Loop: Header=BB5_19 Depth=1
	movl	(%esp), %esi                    # 4-byte Reload
	leal	(,%esi,4), %eax
	movl	%eax, 12(%esp)                  # 4-byte Spill
	leal	(%esi,%esi,2), %eax
	movl	%eax, 32(%esp)                  # 4-byte Spill
	leal	(%esi,%esi), %eax
	movl	%eax, 16(%esp)                  # 4-byte Spill
	movl	4(%esp), %eax                   # 4-byte Reload
	leal	(,%eax,4), %edx
	leal	(%eax,%eax,2), %ecx
	addl	%eax, %eax
	movl	%eax, 44(%esp)                  # 4-byte Spill
	movl	%edx, 56(%esp)                  # 4-byte Spill
	movl	%ecx, 40(%esp)                  # 4-byte Spill
	.p2align	4
LBB5_54:                                #   Parent Loop BB5_19 Depth=1
                                        # =>  This Inner Loop Header: Depth=2
	movl	4(%esp), %eax                   # 4-byte Reload
	addl	%ebx, %esi
	movl	%ebx, %edx
	movl	6382396, %ebx
	movl	%esi, 20(%esp)                  # 4-byte Spill
	leal	(%edi,%eax), %ecx
	movl	%ebx, %eax
	andl	%esi, %ebx
	movl	8(%esp), %esi                   # 4-byte Reload
	andl	%ecx, %eax
	movl	%ecx, 24(%esp)                  # 4-byte Spill
	movzbl	6374412, %ecx
	sarl	$16, %eax
	addl	36(%esp), %eax                  # 4-byte Folded Reload
	sarxl	%ecx, %ebx, %ecx
	movzbl	(%ecx,%eax), %eax
	movl	16(%esp), %ecx                  # 4-byte Reload
	movzwl	(%esi,%eax,2), %eax
	addl	%edx, %ecx
	movw	%ax, (%ebp)
	movl	44(%esp), %eax                  # 4-byte Reload
	movl	6382396, %ebx
	addl	%edi, %eax
	andl	%ebx, %eax
	andl	%ebx, %ecx
	movzbl	6374412, %ebx
	sarl	$16, %eax
	addl	36(%esp), %eax                  # 4-byte Folded Reload
	sarxl	%ebx, %ecx, %ecx
	movzbl	(%ecx,%eax), %eax
	movl	32(%esp), %ecx                  # 4-byte Reload
	movzwl	(%esi,%eax,2), %eax
	addl	%edx, %ecx
	addl	12(%esp), %edx                  # 4-byte Folded Reload
	movl	(%esp), %esi                    # 4-byte Reload
	movw	%ax, 2(%ebp)
	movl	40(%esp), %eax                  # 4-byte Reload
	movl	6382396, %ebx
	addl	%edi, %eax
	addl	56(%esp), %edi                  # 4-byte Folded Reload
	andl	%ebx, %eax
	andl	%ebx, %ecx
	movzbl	6374412, %ebx
	sarl	$16, %eax
	sarxl	%ebx, %ecx, %ecx
	movl	36(%esp), %ebx                  # 4-byte Reload
	addl	%ebx, %eax
	movzbl	(%ecx,%eax), %eax
	movl	8(%esp), %ecx                   # 4-byte Reload
	movzwl	(%ecx,%eax,2), %eax
	movw	%ax, 4(%ebp)
	movl	6382396, %eax
	andl	%eax, %edi
	andl	%eax, %edx
	movzbl	6374412, %eax
	sarl	$16, %edi
	addl	%ebx, %edi
	movl	20(%esp), %ebx                  # 4-byte Reload
	sarxl	%eax, %edx, %eax
	movl	4(%esp), %edx                   # 4-byte Reload
	movzbl	(%eax,%edi), %eax
	movl	24(%esp), %edi                  # 4-byte Reload
	addl	%esi, %ebx
	addl	%esi, %ebx
	addl	%esi, %ebx
	movzwl	(%ecx,%eax,2), %eax
	addl	%edx, %edi
	addl	%edx, %edi
	addl	%edx, %edi
	movw	%ax, 6(%ebp)
	leal	6(%ebp), %eax
	addl	$8, %ebp
	cmpl	28(%esp), %eax                  # 4-byte Folded Reload
	jne	LBB5_54
	jmp	LBB5_19
LBB5_58:                                #   in Loop: Header=BB5_19 Depth=1
	movl	4(%esp), %esi                   # 4-byte Reload
	movl	32(%esp), %ebp                  # 4-byte Reload
	xorl	%eax, %eax
	vmovd	%esi, %xmm0
	vmovd	%ebp, %xmm1
	cmpl	$15, %edi
	jae	LBB5_59
LBB5_63:                                #   in Loop: Header=BB5_19 Depth=1
	movl	%edx, %ebp
	andl	$-8, %ebp
	movl	%eax, %ebx
	movl	16(%esp), %edi                  # 4-byte Reload
	vpbroadcastd	%xmm0, %xmm2
	vpbroadcastd	%xmm1, %xmm0
	vpmulld	LCPI5_0, %xmm2, %xmm1           # [3,4,5,6]
	movl	%ebp, %eax
	imull	%esi, %eax
	movl	12(%esp), %esi                  # 4-byte Reload
	movl	%ebp, 128(%esp)                 # 4-byte Spill
	addl	%esi, %eax
	movl	%esi, %edx
	movl	%ebp, %esi
	imull	%ecx, %esi
	movl	%eax, 124(%esp)                 # 4-byte Spill
	movl	%ecx, %eax
	addl	%edi, %esi
	movl	%esi, 120(%esp)                 # 4-byte Spill
	leal	1(%ebx), %esi
	imull	%esi, %ecx
	addl	%edi, %ecx
	movl	%ecx, %edi
	movl	%eax, %ecx
	movl	%ebx, %eax
	subl	%ebp, %eax
	movl	4(%esp), %ebp                   # 4-byte Reload
	movl	%eax, 152(%esp)                 # 4-byte Spill
	leal	8(%ebx), %eax
	imull	%ebp, %eax
	imull	%ebp, %esi
	movl	%eax, 148(%esp)                 # 4-byte Spill
	leal	7(%ebx), %eax
	movl	%esi, 156(%esp)                 # 4-byte Spill
	leal	(,%ebp,8), %esi
	imull	%ebp, %eax
	movl	%esi, 136(%esp)                 # 4-byte Spill
	leal	(,%ecx,8), %esi
	movl	%eax, 144(%esp)                 # 4-byte Spill
	movl	%ebx, %eax
	imull	%ebp, %eax
	movl	%esi, 132(%esp)                 # 4-byte Spill
	movl	%eax, 140(%esp)                 # 4-byte Spill
	leal	212(%esp,%ebx,2), %eax
	addl	$2, %ebx
	imull	%ebp, %ebx
	movl	%ebx, 68(%esp)                  # 4-byte Spill
	.p2align	4
LBB5_64:                                #   Parent Loop BB5_19 Depth=1
                                        # =>  This Inner Loop Header: Depth=2
	movl	%eax, 28(%esp)                  # 4-byte Spill
	movl	140(%esp), %eax                 # 4-byte Reload
	movl	68(%esp), %esi                  # 4-byte Reload
	movl	32(%esp), %ebp                  # 4-byte Reload
	movl	%edx, %ebx
	movl	%edx, 12(%esp)                  # 4-byte Spill
	movl	%edi, 16(%esp)                  # 4-byte Spill
	addl	%edx, %eax
	movl	%eax, 44(%esp)                  # 4-byte Spill
	movl	156(%esp), %eax                 # 4-byte Reload
	vmovd	44(%esp), %xmm2                 # 4-byte Folded Reload
                                        # xmm2 = mem[0],zero,zero,zero
	addl	%edx, %eax
	movl	%ecx, %edx
	leal	(%esi,%ebx), %ecx
	leal	(%edx,%edi), %esi
	movl	%edi, %ebx
	andl	%ebp, %ebx
	leal	(%edx,%esi), %edi
	andl	%ebp, %esi
	andl	%ebp, %eax
	andl	%ebp, %ecx
	movl	%esi, 44(%esp)                  # 4-byte Spill
	movl	%edi, %esi
	andl	%ebp, %esi
	addl	%edx, %edi
	sarl	$16, %eax
	sarl	$16, %ecx
	movl	%esi, 52(%esp)                  # 4-byte Spill
	leal	(%edx,%edi), %esi
	andl	%ebp, %edi
	movl	%esi, 60(%esp)                  # 4-byte Spill
	movl	%edx, %esi
	movl	36(%esp), %edx                  # 4-byte Reload
	movl	%edi, 64(%esp)                  # 4-byte Spill
	movl	24(%esp), %edi                  # 4-byte Reload
	vpbroadcastd	%xmm2, %xmm2
	vpaddd	%xmm1, %xmm2, %xmm2
	vpand	%xmm0, %xmm2, %xmm2
	vpsrad	$16, %xmm2, %xmm2
	sarxl	%edi, %ebx, %ebx
	addl	%edx, %eax
	addl	%edx, %ecx
	movzbl	(%ebx,%eax), %eax
	movl	60(%esp), %ebx                  # 4-byte Reload
	movl	%eax, 48(%esp)                  # 4-byte Spill
	leal	(%esi,%ebx), %eax
	sarxl	%edi, 44(%esp), %esi            # 4-byte Folded Reload
	andl	%ebp, %ebx
	sarxl	%edi, %ebx, %ebx
	movl	%esi, 44(%esp)                  # 4-byte Spill
	sarxl	%edi, 52(%esp), %esi            # 4-byte Folded Reload
	movl	%esi, 52(%esp)                  # 4-byte Spill
	sarxl	%edi, 64(%esp), %esi            # 4-byte Folded Reload
	movl	%esi, 64(%esp)                  # 4-byte Spill
	movl	44(%esp), %esi                  # 4-byte Reload
	movzbl	(%esi,%ecx), %ecx
	movl	52(%esp), %esi                  # 4-byte Reload
	movl	%ecx, 44(%esp)                  # 4-byte Spill
	vmovd	%xmm2, %ecx
	addl	%edx, %ecx
	movzbl	(%esi,%ecx), %ecx
	vpextrd	$1, %xmm2, %esi
	addl	%edx, %esi
	movl	%ecx, 52(%esp)                  # 4-byte Spill
	movl	64(%esp), %ecx                  # 4-byte Reload
	movzbl	(%ecx,%esi), %ecx
	vpextrd	$2, %xmm2, %esi
	addl	%edx, %esi
	movl	%ecx, 64(%esp)                  # 4-byte Spill
	movzbl	(%ebx,%esi), %ecx
	vpextrd	$3, %xmm2, %ebx
	addl	%edx, %ebx
	movl	%ecx, 60(%esp)                  # 4-byte Spill
	movl	(%esp), %ecx                    # 4-byte Reload
	leal	(%ecx,%eax), %esi
	andl	%ebp, %eax
	movl	12(%esp), %ecx                  # 4-byte Reload
	sarxl	%edi, %eax, %eax
	movzbl	(%eax,%ebx), %eax
	movl	%eax, 84(%esp)                  # 4-byte Spill
	movl	144(%esp), %eax                 # 4-byte Reload
	leal	(%eax,%ecx), %ebx
	movl	(%esp), %eax                    # 4-byte Reload
	andl	%ebp, %ebx
	sarl	$16, %ebx
	addl	%edx, %ebx
	addl	%esi, %eax
	andl	%ebp, %esi
	sarxl	%edi, %esi, %esi
	andl	%ebp, %eax
	movzbl	(%esi,%ebx), %esi
	movl	148(%esp), %ebx                 # 4-byte Reload
	sarxl	%edi, %eax, %eax
	movl	16(%esp), %edi                  # 4-byte Reload
	addl	132(%esp), %edi                 # 4-byte Folded Reload
	addl	%ecx, %ebx
	movl	48(%esp), %ecx                  # 4-byte Reload
	andl	%ebp, %ebx
	sarl	$16, %ebx
	addl	%edx, %ebx
	movl	8(%esp), %edx                   # 4-byte Reload
	movzbl	(%eax,%ebx), %eax
	movl	8(%esp), %ebx                   # 4-byte Reload
	movzwl	(%ebx,%ecx,2), %ebx
	movl	44(%esp), %ecx                  # 4-byte Reload
	vmovd	%ebx, %xmm2
	movl	8(%esp), %ebx                   # 4-byte Reload
	vpinsrw	$1, (%ebx,%ecx,2), %xmm2, %xmm2
	movl	8(%esp), %ebx                   # 4-byte Reload
	movl	52(%esp), %ecx                  # 4-byte Reload
	vpinsrw	$2, (%ebx,%ecx,2), %xmm2, %xmm2
	movl	8(%esp), %ebx                   # 4-byte Reload
	movl	64(%esp), %ecx                  # 4-byte Reload
	vpinsrw	$3, (%ebx,%ecx,2), %xmm2, %xmm2
	movl	8(%esp), %ebx                   # 4-byte Reload
	movl	60(%esp), %ecx                  # 4-byte Reload
	vpinsrw	$4, (%ebx,%ecx,2), %xmm2, %xmm2
	movl	84(%esp), %ecx                  # 4-byte Reload
	vpinsrw	$5, (%edx,%ecx,2), %xmm2, %xmm2
	movl	8(%esp), %ecx                   # 4-byte Reload
	movl	8(%esp), %edx                   # 4-byte Reload
	vpinsrw	$6, (%ecx,%esi,2), %xmm2, %xmm2
	movl	(%esp), %ecx                    # 4-byte Reload
	vpinsrw	$7, (%edx,%eax,2), %xmm2, %xmm2
	movl	28(%esp), %eax                  # 4-byte Reload
	movl	12(%esp), %edx                  # 4-byte Reload
	addl	136(%esp), %edx                 # 4-byte Folded Reload
	vmovdqu	%xmm2, (%eax)
	addl	$16, %eax
	addl	$8, 152(%esp)                   # 4-byte Folded Spill
	jne	LBB5_64
# %bb.65:                               #   in Loop: Header=BB5_19 Depth=1
	movl	56(%esp), %edx                  # 4-byte Reload
	movl	128(%esp), %eax                 # 4-byte Reload
	movl	4(%esp), %esi                   # 4-byte Reload
	movl	32(%esp), %ebp                  # 4-byte Reload
	movl	124(%esp), %edi                 # 4-byte Reload
	movl	120(%esp), %ebx                 # 4-byte Reload
	cmpl	%eax, %edx
	jne	LBB5_66
	jmp	LBB5_68
LBB5_72:                                #   in Loop: Header=BB5_19 Depth=1
	movl	16(%esp), %esi                  # 4-byte Reload
	movl	%ecx, %edi
LBB5_75:                                #   in Loop: Header=BB5_19 Depth=1
	cmpl	$7, 40(%esp)                    # 4-byte Folded Reload
	movb	$1, 48(%esp)                    # 1-byte Folded Spill
	jb	LBB5_19
# %bb.76:                               #   in Loop: Header=BB5_19 Depth=1
	movl	(%esp), %ecx                    # 4-byte Reload
	movl	%edi, %eax
	movl	%esi, %edi
	movl	%ebp, %ebx
	movl	32(%esp), %ebp                  # 4-byte Reload
	movl	%eax, %edx
	addl	%ecx, %edi
	leal	(,%ecx,8), %ecx
	movl	%ecx, 40(%esp)                  # 4-byte Spill
	movl	4(%esp), %ecx                   # 4-byte Reload
	leal	(,%ecx,8), %eax
	addl	%ecx, %edx
	movl	%eax, 44(%esp)                  # 4-byte Spill
	.p2align	4
LBB5_77:                                #   Parent Loop BB5_19 Depth=1
                                        # =>  This Inner Loop Header: Depth=2
	movl	24(%esp), %esi                  # 4-byte Reload
	movl	%edi, %ecx
	andl	%ebp, %ecx
	movl	%edx, %eax
	andl	%ebp, %eax
	movl	%ebx, 20(%esp)                  # 4-byte Spill
	movl	%edi, 16(%esp)                  # 4-byte Spill
	movl	%edx, 12(%esp)                  # 4-byte Spill
	sarl	$16, %eax
	sarxl	%esi, %ecx, %ecx
	movl	36(%esp), %esi                  # 4-byte Reload
	movl	%ecx, 56(%esp)                  # 4-byte Spill
	movl	56(%esp), %ecx                  # 4-byte Reload
	addl	%esi, %eax
	movzbl	(%ecx,%eax), %eax
	movl	8(%esp), %ecx                   # 4-byte Reload
	movzwl	(%ecx,%eax,2), %eax
	movl	4(%esp), %ecx                   # 4-byte Reload
	movw	%ax, (%ebx)
	movl	(%esp), %ebx                    # 4-byte Reload
	leal	(%ecx,%edx), %eax
	leal	(%ecx,%eax), %edx
	andl	%ebp, %eax
	sarl	$16, %eax
	addl	%esi, %eax
	leal	(%ebx,%edi), %ecx
	movl	24(%esp), %edi                  # 4-byte Reload
	addl	%ecx, %ebx
	andl	%ebp, %ecx
	sarxl	%edi, %ecx, %ecx
	movzbl	(%ecx,%eax), %eax
	movl	8(%esp), %ecx                   # 4-byte Reload
	movzwl	(%ecx,%eax,2), %eax
	movl	20(%esp), %ecx                  # 4-byte Reload
	movw	%ax, 2(%ecx)
	movl	(%esp), %ecx                    # 4-byte Reload
	movl	4(%esp), %eax                   # 4-byte Reload
	leal	(%ecx,%ebx), %esi
	andl	%ebp, %ebx
	addl	%edx, %eax
	andl	%ebp, %edx
	sarxl	%edi, %ebx, %ecx
	movl	36(%esp), %edi                  # 4-byte Reload
	sarl	$16, %edx
	addl	%edi, %edx
	movzbl	(%ecx,%edx), %ecx
	movl	8(%esp), %edx                   # 4-byte Reload
	movzwl	(%edx,%ecx,2), %ecx
	movl	20(%esp), %edx                  # 4-byte Reload
	movw	%cx, 4(%edx)
	movl	4(%esp), %ecx                   # 4-byte Reload
	leal	(%ecx,%eax), %edx
	movl	(%esp), %ecx                    # 4-byte Reload
	andl	%ebp, %eax
	sarl	$16, %eax
	addl	%edi, %eax
	movl	4(%esp), %edi                   # 4-byte Reload
	leal	(%ecx,%esi), %ebx
	movl	24(%esp), %ecx                  # 4-byte Reload
	andl	%ebp, %esi
	sarxl	%ecx, %esi, %ecx
	movzbl	(%ecx,%eax), %eax
	movl	8(%esp), %ecx                   # 4-byte Reload
	movzwl	(%ecx,%eax,2), %eax
	movl	20(%esp), %ecx                  # 4-byte Reload
	movw	%ax, 6(%ecx)
	movl	(%esp), %ecx                    # 4-byte Reload
	leal	(%edi,%edx), %eax
	andl	%ebp, %edx
	sarl	$16, %edx
	addl	36(%esp), %edx                  # 4-byte Folded Reload
	leal	(%ecx,%ebx), %esi
	movl	24(%esp), %ecx                  # 4-byte Reload
	andl	%ebp, %ebx
	sarxl	%ecx, %ebx, %ecx
	movzbl	(%ecx,%edx), %ecx
	movl	8(%esp), %edx                   # 4-byte Reload
	movzwl	(%edx,%ecx,2), %ecx
	movl	20(%esp), %edx                  # 4-byte Reload
	movw	%cx, 8(%edx)
	movl	(%esp), %ecx                    # 4-byte Reload
	leal	(%edi,%eax), %edx
	andl	%ebp, %eax
	movl	24(%esp), %edi                  # 4-byte Reload
	sarl	$16, %eax
	addl	36(%esp), %eax                  # 4-byte Folded Reload
	leal	(%ecx,%esi), %ebx
	andl	%ebp, %esi
	sarxl	%edi, %esi, %ecx
	movzbl	(%ecx,%eax), %eax
	movl	8(%esp), %ecx                   # 4-byte Reload
	movzwl	(%ecx,%eax,2), %eax
	movl	20(%esp), %ecx                  # 4-byte Reload
	movw	%ax, 10(%ecx)
	movl	4(%esp), %eax                   # 4-byte Reload
	movl	(%esp), %ecx                    # 4-byte Reload
	addl	%edx, %eax
	andl	%ebp, %edx
	leal	(%ecx,%ebx), %esi
	andl	%ebp, %ebx
	sarl	$16, %edx
	addl	36(%esp), %edx                  # 4-byte Folded Reload
	sarxl	%edi, %ebx, %ecx
	movl	20(%esp), %ebx                  # 4-byte Reload
	andl	%ebp, %eax
	andl	%ebp, %esi
	movl	16(%esp), %edi                  # 4-byte Reload
	sarl	$16, %eax
	addl	36(%esp), %eax                  # 4-byte Folded Reload
	addl	40(%esp), %edi                  # 4-byte Folded Reload
	movzbl	(%ecx,%edx), %ecx
	movl	8(%esp), %edx                   # 4-byte Reload
	movzwl	(%edx,%ecx,2), %ecx
	movl	12(%esp), %edx                  # 4-byte Reload
	addl	44(%esp), %edx                  # 4-byte Folded Reload
	movw	%cx, 12(%ebx)
	movl	24(%esp), %ecx                  # 4-byte Reload
	sarxl	%ecx, %esi, %ecx
	movl	8(%esp), %esi                   # 4-byte Reload
	movzbl	(%ecx,%eax), %eax
	movzwl	(%esi,%eax,2), %eax
	movw	%ax, 14(%ebx)
	leal	14(%ebx), %eax
	addl	$16, %ebx
	cmpl	28(%esp), %eax                  # 4-byte Folded Reload
	jne	LBB5_77
	jmp	LBB5_19
LBB5_59:                                #   in Loop: Header=BB5_19 Depth=1
	movl	%esi, %ebx
	movl	%edx, %esi
	movl	12(%esp), %edx                  # 4-byte Reload
	andl	$-16, %esi
	vpbroadcastd	%xmm0, %ymm4
	vpmulld	LCPI5_0, %xmm4, %xmm3           # [3,4,5,6]
	vpmulld	LCPI5_1, %ymm4, %ymm4           # [9,10,11,12,13,14,15,16]
	vpbroadcastd	%xmm1, %ymm2
	movl	%esi, %eax
	imull	%ebx, %eax
	movl	%esi, %edi
	imull	%ecx, %edi
	movl	%esi, 128(%esp)                 # 4-byte Spill
	addl	%edx, %eax
	movl	%eax, 124(%esp)                 # 4-byte Spill
	movl	16(%esp), %eax                  # 4-byte Reload
	addl	%eax, %edi
	movl	%edi, 120(%esp)                 # 4-byte Spill
	leal	(,%ebx,8), %edi
	movl	%edi, 188(%esp)                 # 4-byte Spill
	subl	%ebx, %edi
	movl	%edi, 184(%esp)                 # 4-byte Spill
	movl	%ecx, %edi
	shll	$4, %edi
	movl	%edi, 180(%esp)                 # 4-byte Spill
	movl	%ebx, %edi
	shll	$4, %edi
	movl	%edi, 176(%esp)                 # 4-byte Spill
	leal	(%ebx,%ebx), %edi
	movl	%edi, 172(%esp)                 # 4-byte Spill
	leal	(%eax,%ecx), %edi
	leal	212(%esp), %eax
	.p2align	4
LBB5_60:                                #   Parent Loop BB5_19 Depth=1
                                        # =>  This Inner Loop Header: Depth=2
	movl	%eax, 52(%esp)                  # 4-byte Spill
	movl	4(%esp), %eax                   # 4-byte Reload
	movl	%edx, 28(%esp)                  # 4-byte Spill
	movl	%esi, 64(%esp)                  # 4-byte Spill
	movl	%edi, 44(%esp)                  # 4-byte Spill
	movl	28(%esp), %esi                  # 4-byte Reload
	vmovd	28(%esp), %xmm5                 # 4-byte Folded Reload
                                        # xmm5 = mem[0],zero,zero,zero
	addl	%edx, %eax
	movl	172(%esp), %edx                 # 4-byte Reload
	andl	%ebp, %eax
	sarl	$16, %eax
	vpbroadcastd	%xmm5, %ymm5
	addl	%esi, %edx
	andl	%ebp, %edx
	vpaddd	%xmm3, %xmm5, %xmm6
	vpaddd	%ymm4, %ymm5, %ymm5
	sarl	$16, %edx
	vpand	%xmm2, %xmm6, %xmm6
	vpand	%ymm2, %ymm5, %ymm5
	movl	%edx, 60(%esp)                  # 4-byte Spill
	movl	%edi, %edx
	addl	%ecx, %edi
	andl	%ebp, %edx
	vpsrad	$16, %xmm6, %xmm6
	vpsrad	$16, %ymm5, %ymm5
	leal	(%ecx,%edi), %esi
	andl	%ebp, %edi
	movl	%edi, 48(%esp)                  # 4-byte Spill
	leal	(%ecx,%esi), %edi
	andl	%ebp, %esi
	leal	(%ecx,%edi), %ebx
	andl	%ebp, %edi
	movl	%ebx, 68(%esp)                  # 4-byte Spill
	movl	24(%esp), %ebx                  # 4-byte Reload
	movl	%edi, 84(%esp)                  # 4-byte Spill
	movl	36(%esp), %edi                  # 4-byte Reload
	sarxl	%ebx, %edx, %edx
	addl	%edi, %eax
	sarxl	%ebx, %esi, %esi
	movzbl	(%edx,%eax), %eax
	movl	%eax, 156(%esp)                 # 4-byte Spill
	movl	68(%esp), %eax                  # 4-byte Reload
	leal	(%ecx,%eax), %edx
	andl	%ebp, %eax
	sarxl	%ebx, 48(%esp), %ecx            # 4-byte Folded Reload
	sarxl	%ebx, 84(%esp), %ebp            # 4-byte Folded Reload
	sarxl	%ebx, %eax, %eax
	movl	%eax, 68(%esp)                  # 4-byte Spill
	movl	60(%esp), %eax                  # 4-byte Reload
	addl	%edi, %eax
	movzbl	(%ecx,%eax), %eax
	vmovd	%xmm6, %ecx
	addl	%edi, %ecx
	movl	%eax, 60(%esp)                  # 4-byte Spill
	movzbl	(%esi,%ecx), %eax
	vpextrd	$1, %xmm6, %ecx
	vmovd	%xmm5, %esi
	addl	%edi, %ecx
	addl	%edi, %esi
	movl	%eax, 48(%esp)                  # 4-byte Spill
	movzbl	(%ebp,%ecx), %eax
	vpextrd	$2, %xmm6, %ecx
	movl	32(%esp), %ebp                  # 4-byte Reload
	addl	%edi, %ecx
	movl	%eax, 84(%esp)                  # 4-byte Spill
	movl	68(%esp), %eax                  # 4-byte Reload
	movzbl	(%eax,%ecx), %eax
	movl	%eax, 68(%esp)                  # 4-byte Spill
	movl	(%esp), %eax                    # 4-byte Reload
	leal	(%eax,%edx), %ecx
	andl	%ebp, %edx
	sarxl	%ebx, %edx, %eax
	vpextrd	$3, %xmm6, %edx
	addl	%edi, %edx
	movzbl	(%eax,%edx), %eax
	movl	28(%esp), %edx                  # 4-byte Reload
	movl	%eax, 152(%esp)                 # 4-byte Spill
	movl	184(%esp), %eax                 # 4-byte Reload
	addl	%eax, %edx
	movl	(%esp), %eax                    # 4-byte Reload
	andl	%ebp, %edx
	sarl	$16, %edx
	addl	%edi, %edx
	addl	%ecx, %eax
	andl	%ebp, %ecx
	sarxl	%ebx, %ecx, %ecx
	movzbl	(%ecx,%edx), %ecx
	movl	(%esp), %edx                    # 4-byte Reload
	movl	%ecx, 148(%esp)                 # 4-byte Spill
	movl	(%esp), %ecx                    # 4-byte Reload
	addl	%eax, %ecx
	andl	%ebp, %eax
	addl	%ecx, %edx
	andl	%ebp, %ecx
	sarxl	%ebx, %eax, %eax
	sarxl	%ebx, %ecx, %ecx
	movzbl	(%ecx,%esi), %ecx
	movl	28(%esp), %esi                  # 4-byte Reload
	movl	%ecx, 144(%esp)                 # 4-byte Spill
	movl	188(%esp), %ecx                 # 4-byte Reload
	addl	%esi, %ecx
	movl	64(%esp), %esi                  # 4-byte Reload
	andl	%ebp, %ecx
	sarl	$16, %ecx
	addl	%edi, %ecx
	movzbl	(%eax,%ecx), %eax
	vpextrd	$1, %xmm5, %ecx
	addl	%edi, %ecx
	movl	%eax, 140(%esp)                 # 4-byte Spill
	movl	(%esp), %eax                    # 4-byte Reload
	addl	%edx, %eax
	andl	%ebp, %edx
	sarxl	%ebx, %edx, %edx
	movzbl	(%edx,%ecx), %ecx
	vpextrd	$2, %xmm5, %edx
	addl	%edi, %edx
	movl	%ecx, 136(%esp)                 # 4-byte Spill
	movl	(%esp), %ecx                    # 4-byte Reload
	addl	%eax, %ecx
	andl	%ebp, %eax
	sarxl	%ebx, %eax, %eax
	movzbl	(%eax,%edx), %eax
	vpextrd	$3, %xmm5, %edx
	vextracti128	$1, %ymm5, %xmm5
	addl	%edi, %edx
	movl	%eax, 132(%esp)                 # 4-byte Spill
	movl	(%esp), %eax                    # 4-byte Reload
	addl	%ecx, %eax
	andl	%ebp, %ecx
	sarxl	%ebx, %ecx, %ecx
	movzbl	(%ecx,%edx), %ecx
	vmovd	%xmm5, %edx
	addl	%edi, %edx
	movl	%ecx, 208(%esp)                 # 4-byte Spill
	movl	(%esp), %ecx                    # 4-byte Reload
	addl	%eax, %ecx
	andl	%ebp, %eax
	sarxl	%ebx, %eax, %eax
	movzbl	(%eax,%edx), %eax
	vpextrd	$1, %xmm5, %edx
	addl	%edi, %edx
	movl	%eax, 204(%esp)                 # 4-byte Spill
	movl	(%esp), %eax                    # 4-byte Reload
	addl	%ecx, %eax
	andl	%ebp, %ecx
	sarxl	%ebx, %ecx, %ecx
	movzbl	(%ecx,%edx), %ecx
	vpextrd	$2, %xmm5, %edx
	addl	%edi, %edx
	movl	%ecx, 200(%esp)                 # 4-byte Spill
	movl	(%esp), %ecx                    # 4-byte Reload
	addl	%eax, %ecx
	andl	%ebp, %eax
	sarxl	%ebx, %eax, %eax
	andl	%ebp, %ecx
	movzbl	(%eax,%edx), %edx
	sarxl	%ebx, %ecx, %eax
	vpextrd	$3, %xmm5, %ecx
	movl	8(%esp), %ebx                   # 4-byte Reload
	addl	%edi, %ecx
	movl	44(%esp), %edi                  # 4-byte Reload
	movzbl	(%eax,%ecx), %eax
	movl	156(%esp), %ecx                 # 4-byte Reload
	addl	180(%esp), %edi                 # 4-byte Folded Reload
	movzwl	(%ebx,%ecx,2), %ecx
	movl	%eax, 196(%esp)                 # 4-byte Spill
	movl	(%esp), %eax                    # 4-byte Reload
	vmovd	%ecx, %xmm5
	movl	60(%esp), %ecx                  # 4-byte Reload
	vpinsrw	$1, (%ebx,%ecx,2), %xmm5, %xmm5
	movl	48(%esp), %ecx                  # 4-byte Reload
	vpinsrw	$2, (%ebx,%ecx,2), %xmm5, %xmm5
	movl	84(%esp), %ecx                  # 4-byte Reload
	vpinsrw	$3, (%ebx,%ecx,2), %xmm5, %xmm5
	movl	68(%esp), %ecx                  # 4-byte Reload
	vpinsrw	$4, (%ebx,%ecx,2), %xmm5, %xmm5
	movl	152(%esp), %ecx                 # 4-byte Reload
	vpinsrw	$5, (%ebx,%ecx,2), %xmm5, %xmm5
	movl	148(%esp), %ecx                 # 4-byte Reload
	vpinsrw	$6, (%ebx,%ecx,2), %xmm5, %xmm5
	movl	144(%esp), %ecx                 # 4-byte Reload
	movzwl	(%ebx,%ecx,2), %ecx
	vmovd	%ecx, %xmm6
	movl	136(%esp), %ecx                 # 4-byte Reload
	vpinsrw	$1, (%ebx,%ecx,2), %xmm6, %xmm6
	movl	140(%esp), %ecx                 # 4-byte Reload
	vpinsrw	$7, (%ebx,%ecx,2), %xmm5, %xmm5
	movl	%eax, %ecx
	movl	132(%esp), %eax                 # 4-byte Reload
	vpinsrw	$2, (%ebx,%eax,2), %xmm6, %xmm6
	movl	208(%esp), %eax                 # 4-byte Reload
	vpinsrw	$3, (%ebx,%eax,2), %xmm6, %xmm6
	movl	204(%esp), %eax                 # 4-byte Reload
	vpinsrw	$4, (%ebx,%eax,2), %xmm6, %xmm6
	movl	200(%esp), %eax                 # 4-byte Reload
	vpinsrw	$5, (%ebx,%eax,2), %xmm6, %xmm6
	movl	196(%esp), %eax                 # 4-byte Reload
	vpinsrw	$6, (%ebx,%edx,2), %xmm6, %xmm6
	movl	28(%esp), %edx                  # 4-byte Reload
	addl	176(%esp), %edx                 # 4-byte Folded Reload
	vpinsrw	$7, (%ebx,%eax,2), %xmm6, %xmm6
	movl	52(%esp), %eax                  # 4-byte Reload
	vmovdqu	%xmm5, (%eax)
	vmovdqu	%xmm6, 16(%eax)
	addl	$32, %eax
	addl	$-16, %esi
	jne	LBB5_60
# %bb.61:                               #   in Loop: Header=BB5_19 Depth=1
	movl	56(%esp), %edx                  # 4-byte Reload
	movl	128(%esp), %eax                 # 4-byte Reload
	movl	124(%esp), %edi                 # 4-byte Reload
	movl	120(%esp), %ebx                 # 4-byte Reload
	movl	4(%esp), %esi                   # 4-byte Reload
	cmpl	%eax, %edx
	je	LBB5_68
# %bb.62:                               #   in Loop: Header=BB5_19 Depth=1
	testb	$8, %dl
	jne	LBB5_63
LBB5_66:                                #   in Loop: Header=BB5_19 Depth=1
	addl	%esi, %edi
	addl	%ecx, %ebx
	.p2align	4
LBB5_67:                                #   Parent Loop BB5_19 Depth=1
                                        # =>  This Inner Loop Header: Depth=2
	movl	%ebx, %edx
	movl	%edx, %ecx
	movl	%eax, %ebx
	movl	%edi, %eax
	andl	%ebp, %eax
	andl	%ebp, %ecx
	movl	%ebp, %esi
	movl	24(%esp), %ebp                  # 4-byte Reload
	sarl	$16, %eax
	addl	36(%esp), %eax                  # 4-byte Folded Reload
	sarxl	%ebp, %ecx, %ecx
	movl	%esi, %ebp
	movl	4(%esp), %esi                   # 4-byte Reload
	movzbl	(%ecx,%eax), %eax
	movl	8(%esp), %ecx                   # 4-byte Reload
	addl	%esi, %edi
	movzwl	(%ecx,%eax,2), %eax
	movl	56(%esp), %ecx                  # 4-byte Reload
	movw	%ax, 212(%esp,%ebx,2)
	movl	%ebx, %eax
	movl	%edx, %ebx
	addl	(%esp), %ebx                    # 4-byte Folded Reload
	incl	%eax
	cmpl	%eax, %ecx
	jne	LBB5_67
LBB5_68:                                #   in Loop: Header=BB5_19 Depth=1
	cmpl	$0, _g_mutate
	je	LBB5_70
# %bb.69:                               #   in Loop: Header=BB5_19 Depth=1
	movl	40(%esp), %eax                  # 4-byte Reload
	xorb	$1, 212(%esp,%eax,2)
LBB5_70:                                #   in Loop: Header=BB5_19 Depth=1
	movl	168(%esp), %eax                 # 4-byte Reload
	addl	$2, %eax
	pushl	%eax
	leal	216(%esp), %eax
	pushl	%eax
	pushl	28(%esp)                        # 4-byte Folded Reload
	vzeroupper
	calll	_memcpy
	addl	$12, %esp
	movb	$1, 48(%esp)                    # 1-byte Folded Spill
	jmp	LBB5_19
LBB5_1:
	movl	6373496, %eax
	movl	6374928, %ecx
	cmpl	%ecx, %eax
	jl	LBB5_118
# %bb.2:
	movl	6373488, %edi
	movl	6371872, %esi
	cmpl	%esi, %edi
	jg	LBB5_118
# %bb.3:
	movl	6373480, %edx
	movl	6375212, %ebx
	cmpl	%ebx, %edx
	jl	LBB5_118
# %bb.4:
	movl	%edx, 8(%esp)                   # 4-byte Spill
	movl	6374596, %ebp
	movl	6373492, %edx
	movl	%ebp, (%esp)                    # 4-byte Spill
	cmpl	%ebp, %edx
	movl	%edx, %ebp
	movl	8(%esp), %edx                   # 4-byte Reload
	jle	LBB5_5
LBB5_118:
	movl	164(%esp), %ecx                 # 4-byte Reload
	movl	8424(%esp), %eax
	addl	$4, %ecx
	movl	%ecx, 16(%eax)
	addl	$8404, %esp                     # imm = 0x20D4
	popl	%esi
	popl	%edi
	popl	%ebx
	popl	%ebp
	retl
LBB5_5:
	cmpl	$0, 116(%esp)                   # 4-byte Folded Reload
	jne	LBB5_7
# %bb.6:
	cmpl	%ecx, %edi
	setl	%cl
	cmpl	%esi, %eax
	setg	%al
	cmpl	%ebx, %ebp
	setl	%ah
	orb	%cl, %ah
	cmpl	(%esp), %edx                    # 4-byte Folded Reload
	setg	%cl
	orb	%al, %cl
	orb	%ah, %cl
	movzbl	%cl, %eax
	movl	%eax, 116(%esp)                 # 4-byte Spill
	jmp	LBB5_7
                                        # -- End function
	.def	_overrides_init;
	.scl	2;
	.type	32;
	.endef
	.globl	_overrides_init                 # -- Begin function overrides_init
	.p2align	4
_overrides_init:                        # @overrides_init
# %bb.0:
	calll	_verify_init
	pushl	$L_.str.3
	calll	_getenv
	addl	$4, %esp
	testl	%eax, %eax
	je	LBB6_3
# %bb.1:
	xorl	%ecx, %ecx
	cmpb	$49, (%eax)
	sete	%cl
	movl	%ecx, _g_mutate
	jne	LBB6_4
# %bb.2:
	pushl	$L_.str.4
	calll	_rt_log
	addl	$4, %esp
	retl
LBB6_3:
	movl	$0, _g_mutate
LBB6_4:
	retl
                                        # -- End function
	.data
	.p2align	3, 0x0                          # @f_54dba8.site
_f_54dba8.site:
	.long	5561256                         # 0x54dba8
	.long	L_.str
	.long	11                              # 0xb
	.long	0
	.quad	0                               # 0x0
	.quad	0                               # 0x0
	.quad	0                               # 0x0
	.quad	0                               # 0x0
	.quad	0                               # 0x0
	.long	0
	.zero	4

	.section	.rdata,"dr"
L_.str:                                 # @.str
	.asciz	"ovr_ftol"

	.data
	.p2align	3, 0x0                          # @f_50f5f0.site
_f_50f5f0.site:
	.long	5305840                         # 0x50f5f0
	.long	L_.str.1
	.long	1                               # 0x1
	.long	0
	.quad	0                               # 0x0
	.quad	0                               # 0x0
	.quad	0                               # 0x0
	.quad	0                               # 0x0
	.quad	0                               # 0x0
	.long	0
	.zero	4

	.section	.rdata,"dr"
L_.str.1:                               # @.str.1
	.asciz	"ovr_rot_index"

	.data
	.p2align	3, 0x0                          # @f_544610.site
_f_544610.site:
	.long	5522960                         # 0x544610
	.long	L_.str.2
	.long	0                               # 0x0
	.long	_verify_ranges_framebuffer
	.quad	0                               # 0x0
	.quad	0                               # 0x0
	.quad	0                               # 0x0
	.quad	0                               # 0x0
	.quad	0                               # 0x0
	.long	0
	.zero	4

	.section	.rdata,"dr"
L_.str.2:                               # @.str.2
	.asciz	"ovr_raster_quad"

L_.str.3:                               # @.str.3
	.asciz	"TROPICO_VERIFY_MUTATE"

	.lcomm	_g_mutate,4,4                   # @g_mutate
L_.str.4:                               # @.str.4
	.asciz	"overrides: MUTATION SELF-TEST - overrides deliberately wrong\n"

	.bss
	.globl	_g_stat_quads                   # @g_stat_quads
	.p2align	3, 0x0
_g_stat_quads:
	.quad	0                               # 0x0

	.globl	_g_stat_rows                    # @g_stat_rows
	.p2align	3, 0x0
_g_stat_rows:
	.quad	0                               # 0x0

	.globl	_g_stat_px                      # @g_stat_px
	.p2align	3, 0x0
_g_stat_px:
	.quad	0                               # 0x0

	.globl	_g_stat_masked                  # @g_stat_masked
	.p2align	3, 0x0
_g_stat_masked:
	.quad	0                               # 0x0

	.lcomm	_ovr_raster_quad.heap,8192      # @ovr_raster_quad.heap
	.lcomm	_ovr_raster_quad.save_,8192     # @ovr_raster_quad.save_
	.section	.rdata,"dr"
L_.str.5:                               # @.str.5
	.asciz	"probe fb=%08x: read 8K %llu cyc, write 8K %llu cyc (heap %llu), 16-bit stores %llu cyc (heap %llu)\n"

	.section	.rdata$.refptr._g_verify,"dr",discard,.refptr._g_verify
	.p2align	2, 0x0
	.globl	.refptr._g_verify
.refptr._g_verify:
	.long	_g_verify
	.section	.debug$S,"dr"
	.p2align	2, 0x0
	.long	4                               # Debug section magic
	.long	241
	.long	Ltmp1-Ltmp0                     # Subsection size
Ltmp0:
	.short	Ltmp3-Ltmp2                     # Record length
Ltmp2:
	.short	4353                            # Record kind: S_OBJNAME
	.long	0                               # Signature
	.byte	0                               # Object name
	.p2align	2, 0x0
Ltmp3:
	.short	Ltmp5-Ltmp4                     # Record length
Ltmp4:
	.short	4412                            # Record kind: S_COMPILE3
	.long	0                               # Flags and language
	.short	7                               # CPUType
	.short	23                              # Frontend version
	.short	1
	.short	6
	.short	0
	.short	23016                           # Backend version
	.short	0
	.short	0
	.short	0
	.asciz	"clang version 23.1.6 (https://github.com/llvm/llvm-project.git 5b10d2d74929eae78912771222c9855af97496f4)" # Null-terminated compiler version string
	.p2align	2, 0x0
Ltmp5:
Ltmp1:
	.p2align	2, 0x0
	.addrsig
	.addrsig_sym _lf_54dba8
	.addrsig_sym _ovr_ftol
	.addrsig_sym _lf_50f5f0
	.addrsig_sym _ovr_rot_index
	.addrsig_sym _verify_ranges_framebuffer
	.addrsig_sym _lf_544610
	.addrsig_sym _ovr_raster_quad
	.addrsig_sym _f_54dba8.site
	.addrsig_sym _f_50f5f0.site
	.addrsig_sym _f_544610.site
	.addrsig_sym _ovr_raster_quad.heap
