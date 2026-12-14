// FUN_14004cfe0 @ 14004cfe0

void FUN_14004cfe0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  DWORD flNewProtect;
  SIZE_T dwSize;
  LPVOID lpAddress;
  longlong lVar5;
  undefined *puVar6;
  ulonglong uVar7;
  DWORD *pDVar8;
  ulonglong uVar9;
  longlong *plVar10;
  uint uVar11;
  uint *puVar12;
  longlong lVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  int iVar17;
  undefined *puVar18;
  uint *puVar19;
  undefined8 auStack_90 [5];
  longlong alStack_68 [2];
  undefined1 auStack_58 [8];
  longlong local_50 [2];
  
  if (DAT_14006d110 != 0) {
    return;
  }
  DAT_14006d110 = 1;
  auStack_90[0] = 0x14004d022;
  FUN_14004d9c0();
  auStack_90[0] = 0x14004d039;
  uVar7 = FUN_14004dc00();
  puVar6 = PTR_IMAGE_DOS_HEADER_140062d00;
  puVar18 = PTR_DAT_140062cd0;
  DAT_14006d114 = 0;
  lVar5 = -uVar7;
  DAT_14006d118 = auStack_58 + lVar5;
  if ((longlong)PTR_DAT_140062cd0 - (longlong)PTR_DAT_140062ce0 < 8) {
    DAT_14006d114 = 0;
    return;
  }
  iVar17 = *(int *)PTR_DAT_140062ce0;
  piVar14 = (int *)PTR_DAT_140062ce0;
  if ((longlong)PTR_DAT_140062cd0 - (longlong)PTR_DAT_140062ce0 < 0xc) {
LAB_14004d078:
    if (iVar17 == 0) {
      iVar17 = piVar14[1];
LAB_14004d083:
      if (iVar17 == 0) {
        uVar3 = piVar14[2];
        if (uVar3 != 1) {
                    /* WARNING: Subroutine does not return */
          *(undefined8 *)((longlong)auStack_90 + lVar5) = 0x14004d34e;
          FUN_14004cd70("  Unknown pseudo relocation protocol version %d.\n",(ulonglong)uVar3,
                        param_3,param_4);
        }
        puVar12 = (uint *)(piVar14 + 3);
        if (PTR_DAT_140062cd0 <= puVar12) {
          DAT_14006d114 = 0;
          return;
        }
        do {
          while( true ) {
            uVar3 = puVar12[2];
            uVar7 = (ulonglong)uVar3 & 0xff;
            puVar19 = (uint *)(puVar6 + puVar12[1]);
            plVar10 = (longlong *)(puVar6 + *puVar12);
            uVar11 = (uint)uVar7;
            lVar13 = *plVar10;
            if (uVar11 != 0x10) break;
            uVar2 = (ushort)*puVar19;
            uVar9 = (ulonglong)uVar2;
            if ((short)uVar2 < 0) {
              uVar9 = (ulonglong)uVar2 | 0xffffffffffff0000;
            }
            local_50[0] = (uVar9 - (longlong)plVar10) + lVar13;
            if ((uVar3 & 0xc0) == 0) goto LAB_14004d220;
LAB_14004d2ac:
            *(undefined8 *)((longlong)auStack_90 + lVar5) = 0x14004d2bd;
            FUN_14004cde0(puVar19,(undefined4 *)local_50,2,lVar13);
LAB_14004d0f2:
            puVar12 = puVar12 + 3;
            if (puVar18 <= puVar12) goto LAB_14004d163;
          }
          if (uVar11 < 0x11) {
            if (uVar11 != 8) {
LAB_14004d31a:
              local_50[0] = 0;
                    /* WARNING: Subroutine does not return */
              *(undefined8 *)((longlong)auStack_90 + lVar5) = 0x14004d32e;
              FUN_14004cd70("  Unknown pseudo relocation bit size %d.\n",uVar7,(ulonglong)uVar3,
                            lVar13);
            }
            bVar1 = (byte)*puVar19;
            uVar9 = (ulonglong)bVar1;
            if ((char)bVar1 < '\0') {
              uVar9 = (ulonglong)bVar1 | 0xffffffffffffff00;
            }
            local_50[0] = (uVar9 - (longlong)plVar10) + lVar13;
            if ((uVar3 & 0xc0) == 0) goto LAB_14004d220;
LAB_14004d205:
            *(undefined8 *)((longlong)auStack_90 + lVar5) = 0x14004d216;
            FUN_14004cde0(puVar19,(undefined4 *)local_50,1,lVar13);
            goto LAB_14004d0f2;
          }
          if (uVar11 == 0x20) {
            uVar4 = *puVar19;
            uVar9 = (ulonglong)uVar4 | 0xffffffff00000000;
            if (-1 < (int)uVar4) {
              uVar9 = (ulonglong)uVar4;
            }
            local_50[0] = (uVar9 - (longlong)plVar10) + lVar13;
            if ((uVar3 & 0xc0) == 0) {
LAB_14004d220:
              if ((local_50[0] < -1L << ((byte)uVar3 - 1 & 0x3f)) ||
                 (1L << ((byte)uVar3 & 0x3f) <= local_50[0])) {
                *(longlong *)((longlong)alStack_68 + lVar5) = local_50[0];
                    /* WARNING: Subroutine does not return */
                *(undefined8 *)((longlong)auStack_90 + lVar5) = 0x14004d342;
                FUN_14004cd70("%d bit pseudo relocation at %p out of range, targeting %p, yielding the value %p.\n"
                              ,uVar7,puVar19,lVar13);
              }
              if (uVar11 == 0x10) goto LAB_14004d2ac;
              if (uVar11 < 0x11) {
                if (uVar11 == 8) goto LAB_14004d205;
              }
              else {
                if (uVar11 == 0x20) goto LAB_14004d0e1;
                if (uVar11 == 0x40) goto LAB_14004d149;
              }
            }
            else {
LAB_14004d0e1:
              *(undefined8 *)((longlong)auStack_90 + lVar5) = 0x14004d0f2;
              FUN_14004cde0(puVar19,(undefined4 *)local_50,4,lVar13);
            }
            goto LAB_14004d0f2;
          }
          if (uVar11 != 0x40) goto LAB_14004d31a;
          local_50[0] = (*(longlong *)puVar19 - (longlong)plVar10) + lVar13;
          if ((uVar3 & 0xc0) == 0) goto LAB_14004d220;
LAB_14004d149:
          *(undefined8 *)((longlong)auStack_90 + lVar5) = 0x14004d15a;
          FUN_14004cde0(puVar19,(undefined4 *)local_50,8,lVar13);
          puVar12 = puVar12 + 3;
        } while (puVar12 < puVar18);
        goto LAB_14004d163;
      }
    }
  }
  else if (iVar17 == 0) {
    iVar17 = *(int *)(PTR_DAT_140062ce0 + 4);
    if (iVar17 == 0 && *(int *)(PTR_DAT_140062ce0 + 8) == 0) {
      iVar17 = *(int *)(PTR_DAT_140062ce0 + 0xc);
      piVar14 = (int *)(PTR_DAT_140062ce0 + 0xc);
      goto LAB_14004d078;
    }
    goto LAB_14004d083;
  }
  if (PTR_DAT_140062cd0 <= piVar14) {
    DAT_14006d114 = 0;
    return;
  }
  puVar18 = PTR_DAT_140062cd0 + (-1 - (longlong)piVar14);
  piVar15 = piVar14;
  do {
    uVar3 = piVar15[1];
    piVar16 = piVar15 + 2;
    local_50[0] = CONCAT44(local_50[0]._4_4_,*piVar15 + *(int *)(puVar6 + uVar3));
    *(undefined8 *)((longlong)auStack_90 + lVar5) = 0x14004d310;
    FUN_14004cde0((undefined4 *)(puVar6 + uVar3),(undefined4 *)local_50,4,param_4);
    piVar15 = piVar16;
  } while (piVar16 != (int *)((longlong)piVar14 + ((ulonglong)puVar18 & 0xfffffffffffffff8) + 8));
LAB_14004d163:
  if (0 < DAT_14006d114) {
    lVar13 = 0;
    iVar17 = 0;
    do {
      pDVar8 = (DWORD *)(DAT_14006d118 + lVar13);
      flNewProtect = *pDVar8;
      if (flNewProtect != 0) {
        dwSize = *(SIZE_T *)(pDVar8 + 4);
        lpAddress = *(LPVOID *)(pDVar8 + 2);
        *(undefined8 *)((longlong)auStack_90 + lVar5) = 0x14004d19f;
        VirtualProtect(lpAddress,dwSize,flNewProtect,(PDWORD)local_50);
      }
      iVar17 = iVar17 + 1;
      lVar13 = lVar13 + 0x28;
    } while (iVar17 < DAT_14006d114);
  }
  return;
}

