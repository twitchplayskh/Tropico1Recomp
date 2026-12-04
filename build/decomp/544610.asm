00544610  83ec44           SUB ESP,0x44
00544613  a140636100       MOV EAX,[0x00616340]
00544618  85c0             TEST EAX,EAX
0054461a  8b15283c6100     MOV EDX,dword ptr [0x00613c28]
00544620  53               PUSH EBX
00544621  55               PUSH EBP
00544622  56               PUSH ESI
00544623  57               PUSH EDI
00544624  8954244c         MOV dword ptr [ESP + 0x4c],EDX
00544628  756f             JNZ 0x00544699
0054462a  8b2d10466100     MOV EBP,dword ptr [0x00614610]
00544630  392d78406100     CMP dword ptr [0x00614078],EBP
00544636  0f8cfc050000     JL 0x00544c38
0054463c  8b0d70406100     MOV ECX,dword ptr [0x00614070]
00544642  8b1d203a6100     MOV EBX,dword ptr [0x00613a20]
00544648  3bcb             CMP ECX,EBX
0054464a  0f8fe8050000     JG 0x00544c38
00544650  8b3d2c476100     MOV EDI,dword ptr [0x0061472c]
00544656  393d68406100     CMP dword ptr [0x00614068],EDI
0054465c  0f8cd6050000     JL 0x00544c38
00544662  a174406100       MOV EAX,[0x00614074]
00544667  8b35c4446100     MOV ESI,dword ptr [0x006144c4]
0054466d  3bc6             CMP EAX,ESI
0054466f  0f8fc3050000     JG 0x00544c38
00544675  85d2             TEST EDX,EDX
00544677  7520             JNZ 0x00544699
00544679  3bcd             CMP ECX,EBP
0054467b  7c14             JL 0x00544691
0054467d  391d78406100     CMP dword ptr [0x00614078],EBX
00544683  7f0c             JG 0x00544691
00544685  3bc7             CMP EAX,EDI
00544687  7c08             JL 0x00544691
00544689  393568406100     CMP dword ptr [0x00614068],ESI
0054468f  7e08             JLE 0x00544699
00544691  c744244c01000000 MOV dword ptr [ESP + 0x4c],0x1
00544699  a190406100       MOV EAX,[0x00614090]
0054469e  8b0df0396100     MOV ECX,dword ptr [0x006139f0]
005446a4  0fbe4c0104       MOVSX ECX,byte ptr [ECX + EAX*0x1 + 0x4]
005446a9  8d0c49           LEA ECX,[ECX + ECX*0x2]
005446ac  8d1489           LEA EDX,[ECX + ECX*0x4]
005446af  8b481e           MOV ECX,dword ptr [EAX + 0x1e]
005446b2  8b54511a         MOV EDX,dword ptr [ECX + EDX*0x2 + 0x1a]
005446b6  8b4a09           MOV ECX,dword ptr [EDX + 0x9]
005446b9  8b15a0446100     MOV EDX,dword ptr [0x006144a0]
005446bf  894c2428         MOV dword ptr [ESP + 0x28],ECX
005446c3  8b481a           MOV ECX,dword ptr [EAX + 0x1a]
005446c6  52               PUSH EDX
005446c7  e864b4fdff       CALL 0x0051fb30
005446cc  8b1d14466100     MOV EBX,dword ptr [0x00614614]
005446d2  8b0d843b6100     MOV ECX,dword ptr [0x00613b84]
005446d8  8b3d6c406100     MOV EDI,dword ptr [0x0061406c]
005446de  8b3574406100     MOV ESI,dword ptr [0x00614074]
005446e4  8b2dc4456100     MOV EBP,dword ptr [0x006145c4]
005446ea  8b15803b6100     MOV EDX,dword ptr [0x00613b80]
005446f0  8944242c         MOV dword ptr [ESP + 0x2c],EAX
005446f4  a168406100       MOV EAX,[0x00614068]
005446f9  03cb             ADD ECX,EBX
005446fb  89442450         MOV dword ptr [ESP + 0x50],EAX
005446ff  894c2414         MOV dword ptr [ESP + 0x14],ECX
00544703  8b0d50406100     MOV ECX,dword ptr [0x00614050]
00544709  8bc7             MOV EAX,EDI
0054470b  c1e010           SHL EAX,0x10
0054470e  03d5             ADD EDX,EBP
00544710  2bce             SUB ECX,ESI
00544712  89742438         MOV dword ptr [ESP + 0x38],ESI
00544716  89542418         MOV dword ptr [ESP + 0x18],EDX
0054471a  89442410         MOV dword ptr [ESP + 0x10],EAX
0054471e  89442420         MOV dword ptr [ESP + 0x20],EAX
00544722  742d             JZ 0x00544751
00544724  a170406100       MOV EAX,[0x00614070]
00544729  2bc7             SUB EAX,EDI
0054472b  c1e010           SHL EAX,0x10
0054472e  99               CDQ
0054472f  f7f9             IDIV ECX
00544731  8944243c         MOV dword ptr [ESP + 0x3c],EAX
00544735  a1a8626100       MOV EAX,[0x006162a8]
0054473a  2bc3             SUB EAX,EBX
0054473c  99               CDQ
0054473d  f7f9             IDIV ECX
0054473f  89442440         MOV dword ptr [ESP + 0x40],EAX
00544743  a1d0456100       MOV EAX,[0x006145d0]
00544748  2bc5             SUB EAX,EBP
0054474a  99               CDQ
0054474b  f7f9             IDIV ECX
0054474d  89442444         MOV dword ptr [ESP + 0x44],EAX
00544751  8b1d64406100     MOV EBX,dword ptr [0x00614064]
00544757  8bcb             MOV ECX,EBX
00544759  2bce             SUB ECX,ESI
0054475b  7411             JZ 0x0054476e
0054475d  a178406100       MOV EAX,[0x00614078]
00544762  2bc7             SUB EAX,EDI
00544764  c1e010           SHL EAX,0x10
00544767  99               CDQ
00544768  f7f9             IDIV ECX
0054476a  89442448         MOV dword ptr [ESP + 0x48],EAX
0054476e  8b542410         MOV EDX,dword ptr [ESP + 0x10]
00544772  a150406100       MOV EAX,[0x00614050]
00544777  4a               DEC EDX
00544778  3bc3             CMP EAX,EBX
0054477a  89542410         MOV dword ptr [ESP + 0x10],EDX
0054477e  89442430         MOV dword ptr [ESP + 0x30],EAX
00544782  7c04             JL 0x00544788
00544784  895c2430         MOV dword ptr [ESP + 0x30],EBX
00544788  8b4c2438         MOV ECX,dword ptr [ESP + 0x38]
0054478c  3b4c2430         CMP ECX,dword ptr [ESP + 0x30]
00544790  8be9             MOV EBP,ECX
00544792  896c241c         MOV dword ptr [ESP + 0x1c],EBP
00544796  7430             JZ 0x005447c8
00544798  eb04             JMP 0x0054479e
0054479a  8b6c241c         MOV EBP,dword ptr [ESP + 0x1c]
0054479e  8b442450         MOV EAX,dword ptr [ESP + 0x50]
005447a2  45               INC EBP
005447a3  3be8             CMP EBP,EAX
005447a5  896c241c         MOV dword ptr [ESP + 0x1c],EBP
005447a9  0f8d89040000     JGE 0x00544c38
005447af  3b6c2430         CMP EBP,dword ptr [ESP + 0x30]
005447b3  0f8510010000     JNZ 0x005448c9
005447b9  a150406100       MOV EAX,[0x00614050]
005447be  8b4c2438         MOV ECX,dword ptr [ESP + 0x38]
005447c2  8b1d64406100     MOV EBX,dword ptr [0x00614064]
005447c8  3be8             CMP EBP,EAX
005447ca  0f8586000000     JNZ 0x00544856
005447d0  8b0d68406100     MOV ECX,dword ptr [0x00614068]
005447d6  2bc8             SUB ECX,EAX
005447d8  895c2430         MOV dword ptr [ESP + 0x30],EBX
005447dc  743f             JZ 0x0054481d
005447de  8b1570406100     MOV EDX,dword ptr [0x00614070]
005447e4  a180406100       MOV EAX,[0x00614080]
005447e9  2bc2             SUB EAX,EDX
005447eb  c1e010           SHL EAX,0x10
005447ee  99               CDQ
005447ef  f7f9             IDIV ECX
005447f1  8b35a8626100     MOV ESI,dword ptr [0x006162a8]
005447f7  8944243c         MOV dword ptr [ESP + 0x3c],EAX
005447fb  a1a4626100       MOV EAX,[0x006162a4]
00544800  2bc6             SUB EAX,ESI
00544802  99               CDQ
00544803  f7f9             IDIV ECX
00544805  8b15d0456100     MOV EDX,dword ptr [0x006145d0]
0054480b  89442440         MOV dword ptr [ESP + 0x40],EAX
0054480f  a1cc456100       MOV EAX,[0x006145cc]
00544814  2bc2             SUB EAX,EDX
00544816  99               CDQ
00544817  f7f9             IDIV ECX
00544819  89442444         MOV dword ptr [ESP + 0x44],EAX
0054481d  a170406100       MOV EAX,[0x00614070]
00544822  8b0d843b6100     MOV ECX,dword ptr [0x00613b84]
00544828  8b15803b6100     MOV EDX,dword ptr [0x00613b80]
0054482e  c1e010           SHL EAX,0x10
00544831  89442420         MOV dword ptr [ESP + 0x20],EAX
00544835  a1a8626100       MOV EAX,[0x006162a8]
0054483a  03c1             ADD EAX,ECX
0054483c  8b4c2438         MOV ECX,dword ptr [ESP + 0x38]
00544840  89442414         MOV dword ptr [ESP + 0x14],EAX
00544844  a1d0456100       MOV EAX,[0x006145d0]
00544849  03c2             ADD EAX,EDX
0054484b  89442418         MOV dword ptr [ESP + 0x18],EAX
0054484f  a150406100       MOV EAX,[0x00614050]
00544854  eb2e             JMP 0x00544884
00544856  3be9             CMP EBP,ECX
00544858  742a             JZ 0x00544884
0054485a  8b54243c         MOV EDX,dword ptr [ESP + 0x3c]
0054485e  8b742420         MOV ESI,dword ptr [ESP + 0x20]
00544862  8b7c2414         MOV EDI,dword ptr [ESP + 0x14]
00544866  03f2             ADD ESI,EDX
00544868  8b542440         MOV EDX,dword ptr [ESP + 0x40]
0054486c  03fa             ADD EDI,EDX
0054486e  8b542444         MOV EDX,dword ptr [ESP + 0x44]
00544872  89742420         MOV dword ptr [ESP + 0x20],ESI
00544876  8b742418         MOV ESI,dword ptr [ESP + 0x18]
0054487a  03f2             ADD ESI,EDX
0054487c  897c2414         MOV dword ptr [ESP + 0x14],EDI
00544880  89742418         MOV dword ptr [ESP + 0x18],ESI
00544884  3beb             CMP EBP,EBX
00544886  752d             JNZ 0x005448b5
00544888  8b0d68406100     MOV ECX,dword ptr [0x00614068]
0054488e  2bcb             SUB ECX,EBX
00544890  89442430         MOV dword ptr [ESP + 0x30],EAX
00544894  7415             JZ 0x005448ab
00544896  a180406100       MOV EAX,[0x00614080]
0054489b  2b0578406100     SUB EAX,dword ptr [0x00614078]
005448a1  c1e010           SHL EAX,0x10
005448a4  99               CDQ
005448a5  f7f9             IDIV ECX
005448a7  89442448         MOV dword ptr [ESP + 0x48],EAX
005448ab  a178406100       MOV EAX,[0x00614078]
005448b0  c1e010           SHL EAX,0x10
005448b3  eb48             JMP 0x005448fd
005448b5  3be9             CMP EBP,ECX
005448b7  7448             JZ 0x00544901
005448b9  8b4c2410         MOV ECX,dword ptr [ESP + 0x10]
005448bd  8b442448         MOV EAX,dword ptr [ESP + 0x48]
005448c1  03c8             ADD ECX,EAX
005448c3  894c2410         MOV dword ptr [ESP + 0x10],ECX
005448c7  eb38             JMP 0x00544901
005448c9  8b4c243c         MOV ECX,dword ptr [ESP + 0x3c]
005448cd  8b7c2420         MOV EDI,dword ptr [ESP + 0x20]
005448d1  8b442444         MOV EAX,dword ptr [ESP + 0x44]
005448d5  8b742414         MOV ESI,dword ptr [ESP + 0x14]
005448d9  8b542440         MOV EDX,dword ptr [ESP + 0x40]
005448dd  03f9             ADD EDI,ECX
005448df  8b4c2418         MOV ECX,dword ptr [ESP + 0x18]
005448e3  03c8             ADD ECX,EAX
005448e5  8b442410         MOV EAX,dword ptr [ESP + 0x10]
005448e9  03f2             ADD ESI,EDX
005448eb  894c2418         MOV dword ptr [ESP + 0x18],ECX
005448ef  8b4c2448         MOV ECX,dword ptr [ESP + 0x48]
005448f3  897c2420         MOV dword ptr [ESP + 0x20],EDI
005448f7  89742414         MOV dword ptr [ESP + 0x14],ESI
005448fb  03c1             ADD EAX,ECX
005448fd  89442410         MOV dword ptr [ESP + 0x10],EAX
00544901  a188636100       MOV EAX,[0x00616388]
00544906  85c0             TEST EAX,EAX
00544908  0f8510020000     JNZ 0x00544b1e
0054490e  8b151c3a6100     MOV EDX,dword ptr [0x00613a1c]
00544914  8b5c2410         MOV EBX,dword ptr [ESP + 0x10]
00544918  8b4c2420         MOV ECX,dword ptr [ESP + 0x20]
0054491c  8b44244c         MOV EAX,dword ptr [ESP + 0x4c]
00544920  8b3d24446100     MOV EDI,dword ptr [0x00614424]
00544926  8b742418         MOV ESI,dword ptr [ESP + 0x18]
0054492a  c1fb10           SAR EBX,0x10
0054492d  c1f910           SAR ECX,0x10
00544930  85c0             TEST EAX,EAX
00544932  89542424         MOV dword ptr [ESP + 0x24],EDX
00544936  8b542414         MOV EDX,dword ptr [ESP + 0x14]
0054493a  745e             JZ 0x0054499a
0054493c  3b2d2c476100     CMP EBP,dword ptr [0x0061472c]
00544942  0f8c56feffff     JL 0x0054479e
00544948  3b2dc4446100     CMP EBP,dword ptr [0x006144c4]
0054494e  0f8f4afeffff     JG 0x0054479e
00544954  3b1d10466100     CMP EBX,dword ptr [0x00614610]
0054495a  0f8c3efeffff     JL 0x0054479e
00544960  3b0d203a6100     CMP ECX,dword ptr [0x00613a20]
00544966  0f8f32feffff     JG 0x0054479e
0054496c  a110466100       MOV EAX,[0x00614610]
00544971  3bc8             CMP ECX,EAX
00544973  7d1a             JGE 0x0054498f
00544975  8bf0             MOV ESI,EAX
00544977  2bf1             SUB ESI,ECX
00544979  8b4c2414         MOV ECX,dword ptr [ESP + 0x14]
0054497d  8bd6             MOV EDX,ESI
0054497f  0faff7           IMUL ESI,EDI
00544982  0faf542424       IMUL EDX,dword ptr [ESP + 0x24]
00544987  03d1             ADD EDX,ECX
00544989  03742418         ADD ESI,dword ptr [ESP + 0x18]
0054498d  8bc8             MOV ECX,EAX
0054498f  a1203a6100       MOV EAX,[0x00613a20]
00544994  3bd8             CMP EBX,EAX
00544996  7e02             JLE 0x0054499a
00544998  8bd8             MOV EBX,EAX
0054499a  a1543c6100       MOV EAX,[0x00613c54]
0054499f  0fafc5           IMUL EAX,EBP
005449a2  8b2d643c6100     MOV EBP,dword ptr [0x00613c64]
005449a8  2bd9             SUB EBX,ECX
005449aa  03c1             ADD EAX,ECX
005449ac  8d444500         LEA EAX,[EBP + EAX*0x2]
005449b0  8b6c2424         MOV EBP,dword ptr [ESP + 0x24]
005449b4  8d0c58           LEA ECX,[EAX + EBX*0x2]
005449b7  894c2434         MOV dword ptr [ESP + 0x34],ECX
005449bb  03d5             ADD EDX,EBP
005449bd  8b2d3c636100     MOV EBP,dword ptr [0x0061633c]
005449c3  33db             XOR EBX,EBX
005449c5  8bdd             MOV EBX,EBP
005449c7  c1fb10           SAR EBX,0x10
005449ca  8bca             MOV ECX,EDX
005449cc  c1f910           SAR ECX,0x10
005449cf  23d9             AND EBX,ECX
005449d1  8b0d0c446100     MOV ECX,dword ptr [0x0061440c]
005449d7  03f7             ADD ESI,EDI
005449d9  23ee             AND EBP,ESI
005449db  d3fd             SAR EBP,CL
005449dd  8b4c2428         MOV ECX,dword ptr [ESP + 0x28]
005449e1  03cb             ADD ECX,EBX
005449e3  33db             XOR EBX,EBX
005449e5  8a1c29           MOV BL,byte ptr [ECX + EBP*0x1]
005449e8  8b4c242c         MOV ECX,dword ptr [ESP + 0x2c]
005449ec  668b0c59         MOV CX,word ptr [ECX + EBX*0x2]
005449f0  668908           MOV word ptr [EAX],CX
005449f3  3b442434         CMP EAX,dword ptr [ESP + 0x34]
005449f7  0f849dfdffff     JZ 0x0054479a
005449fd  03542424         ADD EDX,dword ptr [ESP + 0x24]
00544a01  8b2d3c636100     MOV EBP,dword ptr [0x0061633c]
00544a07  33db             XOR EBX,EBX
00544a09  8bdd             MOV EBX,EBP
00544a0b  c1fb10           SAR EBX,0x10
00544a0e  8bca             MOV ECX,EDX
00544a10  c1f910           SAR ECX,0x10
00544a13  23d9             AND EBX,ECX
00544a15  8b0d0c446100     MOV ECX,dword ptr [0x0061440c]
00544a1b  03f7             ADD ESI,EDI
00544a1d  23ee             AND EBP,ESI
00544a1f  d3fd             SAR EBP,CL
00544a21  8b4c2428         MOV ECX,dword ptr [ESP + 0x28]
00544a25  03cb             ADD ECX,EBX
00544a27  33db             XOR EBX,EBX
00544a29  8a1c29           MOV BL,byte ptr [ECX + EBP*0x1]
00544a2c  8b4c242c         MOV ECX,dword ptr [ESP + 0x2c]
00544a30  83c002           ADD EAX,0x2
00544a33  668b0c59         MOV CX,word ptr [ECX + EBX*0x2]
00544a37  668908           MOV word ptr [EAX],CX
00544a3a  3b442434         CMP EAX,dword ptr [ESP + 0x34]
00544a3e  0f8456fdffff     JZ 0x0054479a
00544a44  03542424         ADD EDX,dword ptr [ESP + 0x24]
00544a48  8b2d3c636100     MOV EBP,dword ptr [0x0061633c]
00544a4e  33db             XOR EBX,EBX
00544a50  8bdd             MOV EBX,EBP
00544a52  c1fb10           SAR EBX,0x10
00544a55  8bca             MOV ECX,EDX
00544a57  c1f910           SAR ECX,0x10
00544a5a  23d9             AND EBX,ECX
00544a5c  8b0d0c446100     MOV ECX,dword ptr [0x0061440c]
00544a62  03f7             ADD ESI,EDI
00544a64  23ee             AND EBP,ESI
00544a66  d3fd             SAR EBP,CL
00544a68  8b4c2428         MOV ECX,dword ptr [ESP + 0x28]
00544a6c  03cb             ADD ECX,EBX
00544a6e  33db             XOR EBX,EBX
00544a70  8a1c29           MOV BL,byte ptr [ECX + EBP*0x1]
00544a73  8b4c242c         MOV ECX,dword ptr [ESP + 0x2c]
00544a77  83c002           ADD EAX,0x2
00544a7a  668b0c59         MOV CX,word ptr [ECX + EBX*0x2]
00544a7e  668908           MOV word ptr [EAX],CX
00544a81  3b442434         CMP EAX,dword ptr [ESP + 0x34]
00544a85  0f840ffdffff     JZ 0x0054479a
00544a8b  03542424         ADD EDX,dword ptr [ESP + 0x24]
00544a8f  8b2d3c636100     MOV EBP,dword ptr [0x0061633c]
00544a95  33db             XOR EBX,EBX
00544a97  8bdd             MOV EBX,EBP
00544a99  c1fb10           SAR EBX,0x10
00544a9c  8bca             MOV ECX,EDX
00544a9e  c1f910           SAR ECX,0x10
00544aa1  23d9             AND EBX,ECX
00544aa3  8b0d0c446100     MOV ECX,dword ptr [0x0061440c]
00544aa9  03f7             ADD ESI,EDI
00544aab  23ee             AND EBP,ESI
00544aad  d3fd             SAR EBP,CL
00544aaf  8b4c2428         MOV ECX,dword ptr [ESP + 0x28]
00544ab3  03cb             ADD ECX,EBX
00544ab5  33db             XOR EBX,EBX
00544ab7  8a1c29           MOV BL,byte ptr [ECX + EBP*0x1]
00544aba  8b4c242c         MOV ECX,dword ptr [ESP + 0x2c]
00544abe  83c002           ADD EAX,0x2
00544ac1  668b0c59         MOV CX,word ptr [ECX + EBX*0x2]
00544ac5  668908           MOV word ptr [EAX],CX
00544ac8  3b442434         CMP EAX,dword ptr [ESP + 0x34]
00544acc  0f84c8fcffff     JZ 0x0054479a
00544ad2  03542424         ADD EDX,dword ptr [ESP + 0x24]
00544ad6  8b2d3c636100     MOV EBP,dword ptr [0x0061633c]
00544adc  33db             XOR EBX,EBX
00544ade  8bdd             MOV EBX,EBP
00544ae0  c1fb10           SAR EBX,0x10
00544ae3  8bca             MOV ECX,EDX
00544ae5  c1f910           SAR ECX,0x10
00544ae8  23d9             AND EBX,ECX
00544aea  8b0d0c446100     MOV ECX,dword ptr [0x0061440c]
00544af0  03f7             ADD ESI,EDI
00544af2  23ee             AND EBP,ESI
00544af4  d3fd             SAR EBP,CL
00544af6  8b4c2428         MOV ECX,dword ptr [ESP + 0x28]
00544afa  03cb             ADD ECX,EBX
00544afc  33db             XOR EBX,EBX
00544afe  8a1c29           MOV BL,byte ptr [ECX + EBP*0x1]
00544b01  8b4c242c         MOV ECX,dword ptr [ESP + 0x2c]
00544b05  83c002           ADD EAX,0x2
00544b08  668b0c59         MOV CX,word ptr [ECX + EBX*0x2]
00544b0c  668908           MOV word ptr [EAX],CX
00544b0f  3b442434         CMP EAX,dword ptr [ESP + 0x34]
00544b13  0f85e4feffff     JNZ 0x005449fd
00544b19  e97cfcffff       JMP 0x0054479a
00544b1e  8b742410         MOV ESI,dword ptr [ESP + 0x10]
00544b22  8b442420         MOV EAX,dword ptr [ESP + 0x20]
00544b26  8b4c244c         MOV ECX,dword ptr [ESP + 0x4c]
00544b2a  8b151c3a6100     MOV EDX,dword ptr [0x00613a1c]
00544b30  8b2d24446100     MOV EBP,dword ptr [0x00614424]
00544b36  8b5c2418         MOV EBX,dword ptr [ESP + 0x18]
00544b3a  8b7c2414         MOV EDI,dword ptr [ESP + 0x14]
00544b3e  c1fe10           SAR ESI,0x10
00544b41  c1f810           SAR EAX,0x10
00544b44  85c9             TEST ECX,ECX
00544b46  89542434         MOV dword ptr [ESP + 0x34],EDX
00544b4a  746c             JZ 0x00544bb8
00544b4c  8b0d2c476100     MOV ECX,dword ptr [0x0061472c]
00544b52  394c241c         CMP dword ptr [ESP + 0x1c],ECX
00544b56  0f8c3efcffff     JL 0x0054479a
00544b5c  8b15c4446100     MOV EDX,dword ptr [0x006144c4]
00544b62  3954241c         CMP dword ptr [ESP + 0x1c],EDX
00544b66  0f8f2efcffff     JG 0x0054479a
00544b6c  3b3510466100     CMP ESI,dword ptr [0x00614610]
00544b72  0f8c22fcffff     JL 0x0054479a
00544b78  3b05203a6100     CMP EAX,dword ptr [0x00613a20]
00544b7e  0f8f16fcffff     JG 0x0054479a
00544b84  8b1510466100     MOV EDX,dword ptr [0x00614610]
00544b8a  3bc2             CMP EAX,EDX
00544b8c  7d1e             JGE 0x00544bac
00544b8e  8b5c2414         MOV EBX,dword ptr [ESP + 0x14]
00544b92  8bca             MOV ECX,EDX
00544b94  2bc8             SUB ECX,EAX
00544b96  8b442418         MOV EAX,dword ptr [ESP + 0x18]
00544b9a  8bf9             MOV EDI,ECX
00544b9c  0fafcd           IMUL ECX,EBP
00544b9f  0faf7c2434       IMUL EDI,dword ptr [ESP + 0x34]
00544ba4  03fb             ADD EDI,EBX
00544ba6  03c8             ADD ECX,EAX
00544ba8  8bd9             MOV EBX,ECX
00544baa  8bc2             MOV EAX,EDX
00544bac  8b0d203a6100     MOV ECX,dword ptr [0x00613a20]
00544bb2  3bf1             CMP ESI,ECX
00544bb4  7e02             JLE 0x00544bb8
00544bb6  8bf1             MOV ESI,ECX
00544bb8  8b0d543c6100     MOV ECX,dword ptr [0x00613c54]
00544bbe  0faf4c241c       IMUL ECX,dword ptr [ESP + 0x1c]
00544bc3  8b15643c6100     MOV EDX,dword ptr [0x00613c64]
00544bc9  03c8             ADD ECX,EAX
00544bcb  8d144a           LEA EDX,[EDX + ECX*0x2]
00544bce  2bf0             SUB ESI,EAX
00544bd0  8d0472           LEA EAX,[EDX + ESI*0x2]
00544bd3  89442424         MOV dword ptr [ESP + 0x24],EAX
00544bd7  037c2434         ADD EDI,dword ptr [ESP + 0x34]
00544bdb  8b0d3c636100     MOV ECX,dword ptr [0x0061633c]
00544be1  8bc1             MOV EAX,ECX
00544be3  c1f810           SAR EAX,0x10
00544be6  8bf7             MOV ESI,EDI
00544be8  c1fe10           SAR ESI,0x10
00544beb  23c6             AND EAX,ESI
00544bed  8bf1             MOV ESI,ECX
00544bef  8b0d0c446100     MOV ECX,dword ptr [0x0061440c]
00544bf5  03dd             ADD EBX,EBP
00544bf7  23f3             AND ESI,EBX
00544bf9  d3fe             SAR ESI,CL
00544bfb  8b0dc4386100     MOV ECX,dword ptr [0x006138c4]
00544c01  03c6             ADD EAX,ESI
00544c03  803c0100         CMP byte ptr [ECX + EAX*0x1],0x0
00544c07  7420             JZ 0x00544c29
00544c09  8b35407b5f00     MOV ESI,dword ptr [0x005f7b40]
00544c0f  33c9             XOR ECX,ECX
00544c11  668b0c46         MOV CX,word ptr [ESI + EAX*0x2]
00544c15  8b742428         MOV ESI,dword ptr [ESP + 0x28]
00544c19  33c0             XOR EAX,EAX
00544c1b  8a0431           MOV AL,byte ptr [ECX + ESI*0x1]
00544c1e  8b4c242c         MOV ECX,dword ptr [ESP + 0x2c]
00544c22  668b0441         MOV AX,word ptr [ECX + EAX*0x2]
00544c26  668902           MOV word ptr [EDX],AX
00544c29  3b542424         CMP EDX,dword ptr [ESP + 0x24]
00544c2d  0f8467fbffff     JZ 0x0054479a
00544c33  83c202           ADD EDX,0x2
00544c36  eb9f             JMP 0x00544bd7
00544c38  5f               POP EDI
00544c39  5e               POP ESI
00544c3a  5d               POP EBP
00544c3b  5b               POP EBX
00544c3c  83c444           ADD ESP,0x44
00544c3f  c3               RET
00544c40  83ec30           SUB ESP,0x30
00544c43  8b0d40636100     MOV ECX,dword ptr [0x00616340]
00544c49  85c9             TEST ECX,ECX
00544c4b  a1283c6100       MOV EAX,[0x00613c28]
00544c50  53               PUSH EBX
00544c51  8b1d74406100     MOV EBX,dword ptr [0x00614074]
00544c57  55               PUSH EBP
00544c58  56               PUSH ESI
00544c59  57               PUSH EDI
00544c5a  89442438         MOV dword ptr [ESP + 0x38],EAX
00544c5e  756c             JNZ 0x00544ccc
00544c60  8b0d10466100     MOV ECX,dword ptr [0x00614610]
00544c66  390d78406100     CMP dword ptr [0x00614078],ECX
00544c6c  0f8c99040000     JL 0x0054510b
00544c72  8b15203a6100     MOV EDX,dword ptr [0x00613a20]
00544c78  8b3d70406100     MOV EDI,dword ptr [0x00614070]
00544c7e  3bfa             CMP EDI,EDX
00544c80  0f8f85040000     JG 0x0054510b
00544c86  8b3568406100     MOV ESI,dword ptr [0x00614068]
00544c8c  3b352c476100     CMP ESI,dword ptr [0x0061472c]
00544c92  0f8c73040000     JL 0x0054510b
00544c98  8b2dc4446100     MOV EBP,dword ptr [0x006144c4]
00544c9e  3bdd             CMP EBX,EBP
00544ca0  0f8f65040000     JG 0x0054510b
00544ca6  85c0             TEST EAX,EAX
00544ca8  7528             JNZ 0x00544cd2
00544caa  3bf9             CMP EDI,ECX
00544cac  7c14             JL 0x00544cc2
00544cae  391578406100     CMP dword ptr [0x00614078],EDX
00544cb4  7f0c             JG 0x00544cc2
00544cb6  3b1d2c476100     CMP EBX,dword ptr [0x0061472c]
00544cbc  7c04             JL 0x00544cc2
00544cbe  3bf5             CMP ESI,EBP
00544cc0  7e10             JLE 0x00544cd2
00544cc2  c744243801000000 MOV dword ptr [ESP + 0x38],0x1
00544cca  eb06             JMP 0x00544cd2
00544ccc  8b3568406100     MOV ESI,dword ptr [0x00614068]
00544cd2  8b3da0446100     MOV EDI,dword ptr [0x006144a0]
00544cd8  8b2d50406100     MOV EBP,dword ptr [0x00614050]
00544cde  8974243c         MOV dword ptr [ESP + 0x3c],ESI
00544ce2  8b356c406100     MOV ESI,dword ptr [0x0061406c]
00544ce8  8bc6             MOV EAX,ESI
00544cea  c1e010           SHL EAX,0x10
00544ced  89442410         MOV dword ptr [ESP + 0x10],EAX
00544cf1  89442418         MOV dword ptr [ESP + 0x18],EAX
00544cf5  8bc7             MOV EAX,EDI
00544cf7  c1e010           SHL EAX,0x10
00544cfa  8bcd             MOV ECX,EBP
00544cfc  2bcb             SUB ECX,EBX
00544cfe  895c2424         MOV dword ptr [ESP + 0x24],EBX
00544d02  8944241c         MOV dword ptr [ESP + 0x1c],EAX
00544d06  89442414         MOV dword ptr [ESP + 0x14],EAX
00544d0a  7422             JZ 0x00544d2e
00544d0c  a170406100       MOV EAX,[0x00614070]
00544d11  2bc6             SUB EAX,ESI
00544d13  c1e010           SHL EAX,0x10
00544d16  99               CDQ
00544d17  f7f9             IDIV ECX
00544d19  89442428         MOV dword ptr [ESP + 0x28],EAX
00544d1d  a164446100       MOV EAX,[0x00614464]
00544d22  2bc7             SUB EAX,EDI
00544d24  c1e010           SHL EAX,0x10
00544d27  99               CDQ
00544d28  f7f9             IDIV ECX
00544d2a  8944242c         MOV dword ptr [ESP + 0x2c],EAX
00544d2e  8b0d64406100     MOV ECX,dword ptr [0x00614064]
00544d34  2bcb             SUB ECX,EBX
00544d36  7422             JZ 0x00544d5a
00544d38  a178406100       MOV EAX,[0x00614078]
00544d3d  2bc6             SUB EAX,ESI
00544d3f  c1e010           SHL EAX,0x10
00544d42  99               CDQ
00544d43  f7f9             IDIV ECX
00544d45  89442430         MOV dword ptr [ESP + 0x30],EAX
00544d49  a1a8446100       MOV EAX,[0x006144a8]
00544d4e  2bc7             SUB EAX,EDI
00544d50  c1e010           SHL EAX,0x10
00544d53  99               CDQ
00544d54  f7f9             IDIV ECX
00544d56  89442434         MOV dword ptr [ESP + 0x34],EAX
00544d5a  8b542410         MOV EDX,dword ptr [ESP + 0x10]
00544d5e  a164406100       MOV EAX,[0x00614064]
00544d63  4a               DEC EDX
00544d64  3be8             CMP EBP,EAX
00544d66  89542410         MOV dword ptr [ESP + 0x10],EDX
00544d6a  896c2420         MOV dword ptr [ESP + 0x20],EBP
00544d6e  7c04             JL 0x00544d74
00544d70  89442420         MOV dword ptr [ESP + 0x20],EAX
00544d74  8b4c2424         MOV ECX,dword ptr [ESP + 0x24]
00544d78  3b4c2420         CMP ECX,dword ptr [ESP + 0x20]
00544d7c  8bd9             MOV EBX,ECX
00544d7e  7428             JZ 0x00544da8
00544d80  eb06             JMP 0x00544d88
00544d82  8b2d50406100     MOV EBP,dword ptr [0x00614050]
00544d88  8b44243c         MOV EAX,dword ptr [ESP + 0x3c]
00544d8c  43               INC EBX
00544d8d  3bd8             CMP EBX,EAX
00544d8f  0f8d76030000     JGE 0x0054510b
00544d95  3b5c2420         CMP EBX,dword ptr [ESP + 0x20]
00544d99  0f8500010000     JNZ 0x00544e9f
00544d9f  8b4c2424         MOV ECX,dword ptr [ESP + 0x24]
00544da3  a164406100       MOV EAX,[0x00614064]
00544da8  3bdd             CMP EBX,EBP
00544daa  755f             JNZ 0x00544e0b
00544dac  8b0d68406100     MOV ECX,dword ptr [0x00614068]
00544db2  2bcd             SUB ECX,EBP
00544db4  89442420         MOV dword ptr [ESP + 0x20],EAX
00544db8  742e             JZ 0x00544de8
00544dba  8b1570406100     MOV EDX,dword ptr [0x00614070]
00544dc0  a180406100       MOV EAX,[0x00614080]
00544dc5  2bc2             SUB EAX,EDX
00544dc7  c1e010           SHL EAX,0x10
00544dca  99               CDQ
00544dcb  f7f9             IDIV ECX
00544dcd  8b3564446100     MOV ESI,dword ptr [0x00614464]
00544dd3  89442428         MOV dword ptr [ESP + 0x28],EAX
00544dd7  a1a4446100       MOV EAX,[0x006144a4]
00544ddc  2bc6             SUB EAX,ESI
00544dde  c1e010           SHL EAX,0x10
00544de1  99               CDQ
00544de2  f7f9             IDIV ECX
00544de4  8944242c         MOV dword ptr [ESP + 0x2c],EAX
00544de8  a170406100       MOV EAX,[0x00614070]
00544ded  8b4c2424         MOV ECX,dword ptr [ESP + 0x24]
00544df1  c1e010           SHL EAX,0x10
00544df4  89442418         MOV dword ptr [ESP + 0x18],EAX
00544df8  a164446100       MOV EAX,[0x00614464]
00544dfd  c1e010           SHL EAX,0x10
00544e00  89442414         MOV dword ptr [ESP + 0x14],EAX
00544e04  a164406100       MOV EAX,[0x00614064]
00544e09  eb20             JMP 0x00544e2b
00544e0b  3bd9             CMP EBX,ECX
00544e0d  741c             JZ 0x00544e2b
00544e0f  8b542428         MOV EDX,dword ptr [ESP + 0x28]
00544e13  8b7c2418         MOV EDI,dword ptr [ESP + 0x18]
00544e17  8b742414         MOV ESI,dword ptr [ESP + 0x14]
00544e1b  03fa             ADD EDI,EDX
00544e1d  8b54242c         MOV EDX,dword ptr [ESP + 0x2c]
00544e21  03f2             ADD ESI,EDX
00544e23  897c2418         MOV dword ptr [ESP + 0x18],EDI
00544e27  89742414         MOV dword ptr [ESP + 0x14],ESI
00544e2b  3bd8             CMP EBX,EAX
00544e2d  7552             JNZ 0x00544e81
00544e2f  8b0d68406100     MOV ECX,dword ptr [0x00614068]
00544e35  2bc8             SUB ECX,EAX
00544e37  896c2420         MOV dword ptr [ESP + 0x20],EBP
00544e3b  742e             JZ 0x00544e6b
00544e3d  8b1578406100     MOV EDX,dword ptr [0x00614078]
00544e43  a180406100       MOV EAX,[0x00614080]
00544e48  2bc2             SUB EAX,EDX
00544e4a  c1e010           SHL EAX,0x10
00544e4d  99               CDQ
00544e4e  f7f9             IDIV ECX
00544e50  8b35a8446100     MOV ESI,dword ptr [0x006144a8]
00544e56  89442430         MOV dword ptr [ESP + 0x30],EAX
00544e5a  a1a4446100       MOV EAX,[0x006144a4]
00544e5f  2bc6             SUB EAX,ESI
00544e61  c1e010           SHL EAX,0x10
00544e64  99               CDQ
00544e65  f7f9             IDIV ECX
00544e67  89442434         MOV dword ptr [ESP + 0x34],EAX
00544e6b  a178406100       MOV EAX,[0x00614078]
00544e70  c1e010           SHL EAX,0x10
00544e73  89442410         MOV dword ptr [ESP + 0x10],EAX
00544e77  a1a8446100       MOV EAX,[0x006144a8]
00544e7c  c1e010           SHL EAX,0x10
00544e7f  eb52             JMP 0x00544ed3
00544e81  3bd9             CMP EBX,ECX
00544e83  7452             JZ 0x00544ed7
00544e85  8b442430         MOV EAX,dword ptr [ESP + 0x30]
00544e89  8b4c2410         MOV ECX,dword ptr [ESP + 0x10]
00544e8d  03c8             ADD ECX,EAX
00544e8f  8b44241c         MOV EAX,dword ptr [ESP + 0x1c]
00544e93  894c2410         MOV dword ptr [ESP + 0x10],ECX
00544e97  8b4c2434         MOV ECX,dword ptr [ESP + 0x34]
00544e9b  03c1             ADD EAX,ECX
00544e9d  eb34             JMP 0x00544ed3
00544e9f  8b542428         MOV EDX,dword ptr [ESP + 0x28]
00544ea3  8b7c2418         MOV EDI,dword ptr [ESP + 0x18]
00544ea7  8b4c2430         MOV ECX,dword ptr [ESP + 0x30]
00544eab  8b44242c         MOV EAX,dword ptr [ESP + 0x2c]
00544eaf  8b742414         MOV ESI,dword ptr [ESP + 0x14]
00544eb3  03fa             ADD EDI,EDX
00544eb5  8b542410         MOV EDX,dword ptr [ESP + 0x10]
00544eb9  03d1             ADD EDX,ECX
00544ebb  03f0             ADD ESI,EAX
00544ebd  8b44241c         MOV EAX,dword ptr [ESP + 0x1c]
00544ec1  89542410         MOV dword ptr [ESP + 0x10],EDX
00544ec5  8b542434         MOV EDX,dword ptr [ESP + 0x34]
00544ec9  897c2418         MOV dword ptr [ESP + 0x18],EDI
00544ecd  89742414         MOV dword ptr [ESP + 0x14],ESI
00544ed1  03c2             ADD EAX,EDX
00544ed3  8944241c         MOV dword ptr [ESP + 0x1c],EAX
00544ed7  8b44241c         MOV EAX,dword ptr [ESP + 0x1c]
00544edb  8b4c2414         MOV ECX,dword ptr [ESP + 0x14]
00544edf  3bc8             CMP ECX,EAX
00544ee1  0f85e7000000     JNZ 0x00544fce
00544ee7  a1383c6100       MOV EAX,[0x00613c38]
00544eec  8b542418         MOV EDX,dword ptr [ESP + 0x18]
00544ef0  c1f910           SAR ECX,0x10
00544ef3  668b3448         MOV SI,word ptr [EAX + ECX*0x2]
00544ef7  8b4c2410         MOV ECX,dword ptr [ESP + 0x10]
00544efb  8b442438         MOV EAX,dword ptr [ESP + 0x38]
00544eff  c1f910           SAR ECX,0x10
00544f02  c1fa10           SAR EDX,0x10
00544f05  85c0             TEST EAX,EAX
00544f07  66893574456100   MOV word ptr [0x00614574],SI
00544f0e  7446             JZ 0x00544f56
00544f10  3b1d2c476100     CMP EBX,dword ptr [0x0061472c]
00544f16  0f8c6cfeffff     JL 0x00544d88
00544f1c  3b1dc4446100     CMP EBX,dword ptr [0x006144c4]
00544f22  0f8f60feffff     JG 0x00544d88
00544f28  3b0d10466100     CMP ECX,dword ptr [0x00614610]
00544f2e  0f8c54feffff     JL 0x00544d88
00544f34  3b15203a6100     CMP EDX,dword ptr [0x00613a20]
00544f3a  0f8f48feffff     JG 0x00544d88
00544f40  a110466100       MOV EAX,[0x00614610]
00544f45  3bd0             CMP EDX,EAX
00544f47  7d02             JGE 0x00544f4b
00544f49  8bd0             MOV EDX,EAX
00544f4b  a1203a6100       MOV EAX,[0x00613a20]
00544f50  3bc8             CMP ECX,EAX
00544f52  7e02             JLE 0x00544f56
00544f54  8bc8             MOV ECX,EAX
00544f56  a1543c6100       MOV EAX,[0x00613c54]
00544f5b  8b3d643c6100     MOV EDI,dword ptr [0x00613c64]
00544f61  0fafc3           IMUL EAX,EBX
00544f64  03c2             ADD EAX,EDX
00544f66  8d0447           LEA EAX,[EDI + EAX*0x2]
00544f69  2bca             SUB ECX,EDX
00544f6b  8d0c48           LEA ECX,[EAX + ECX*0x2]
00544f6e  3bc1             CMP EAX,ECX
00544f70  668930           MOV word ptr [EAX],SI
00544f73  0f8409feffff     JZ 0x00544d82
00544f79  668b1574456100   MOV DX,word ptr [0x00614574]
00544f80  83c002           ADD EAX,0x2
00544f83  3bc1             CMP EAX,ECX
00544f85  668910           MOV word ptr [EAX],DX
00544f88  0f84f4fdffff     JZ 0x00544d82
00544f8e  668b1574456100   MOV DX,word ptr [0x00614574]
00544f95  83c002           ADD EAX,0x2
00544f98  3bc1             CMP EAX,ECX
00544f9a  668910           MOV word ptr [EAX],DX
00544f9d  0f84dffdffff     JZ 0x00544d82
00544fa3  668b1574456100   MOV DX,word ptr [0x00614574]
00544faa  83c002           ADD EAX,0x2
00544fad  3bc1             CMP EAX,ECX
00544faf  668910           MOV word ptr [EAX],DX
