// FUN_140045200 @ 140045200

longlong * FUN_140045200(longlong *param_1,longlong param_2,int *param_3)

{
  int *piVar1;
  undefined8 *puVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong *puVar7;
  ulonglong *puVar8;
  ulonglong *puVar9;
  void *pvVar10;
  longlong *plVar11;
  ulonglong uVar12;
  int *piVar13;
  int iVar14;
  longlong lVar15;
  ulonglong unaff_RBX;
  longlong lVar16;
  longlong lVar17;
  char cVar18;
  byte bVar19;
  size_t _Size;
  byte *unaff_RDI;
  ulonglong uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  longlong lVar23;
  byte *pbVar24;
  byte *pbVar25;
  longlong lStack_d0;
  void *pvStack_c8;
  longlong lStack_c0;
  ulonglong uStack_b0;
  ulonglong uStack_a8;
  byte *pbStack_a0;
  longlong local_58;
  
  uVar21 = *(ulonglong *)(param_2 + 0x10);
  if (uVar21 == 0) {
    uVar6 = *(ulonglong *)(param_2 + 8);
    plVar11 = param_1;
  }
  else {
    iVar14 = *param_3;
    uVar5 = param_3[1];
    plVar11 = (longlong *)(ulonglong)uVar5;
    uVar6 = *(ulonglong *)(param_2 + 0x18);
    uVar20 = ((ulonglong)(longlong)iVar14 >> 0x20 ^ (longlong)iVar14) * -0x2917014799a6026d;
    uVar20 = (uVar20 ^ uVar20 >> 0x20) * -0x2917014799a6026d;
    uVar6 = uVar6 * 0x40 + (uVar6 >> 2) + 0x9e3779b9 + (uVar20 ^ uVar20 >> 0x20) ^ uVar6;
    uVar20 = ((ulonglong)(longlong)(int)uVar5 >> 0x20 ^ (longlong)(int)uVar5) * -0x2917014799a6026d;
    uVar20 = (uVar20 ^ uVar20 >> 0x20) * -0x2917014799a6026d;
    pbVar24 = *(byte **)(param_2 + 0x20);
    uVar6 = ((uVar20 ^ uVar20 >> 0x20) + 0x9e3779b9 + uVar6 * 0x40 + (uVar6 >> 2) ^ uVar6) &
            uVar21 - 1;
    unaff_RDI = pbVar24 + (uVar6 >> 7) * 0x90;
    unaff_RBX = (ulonglong)((uint)uVar6 & 0x7f);
    while (uVar6 = (ulonglong)unaff_RDI[unaff_RBX], uVar6 != 0xff) {
      while( true ) {
        piVar13 = (int *)(*(longlong *)(unaff_RDI + 0x80) + uVar6 * 8);
        if ((*piVar13 == iVar14) && (piVar13[1] == uVar5)) {
          uVar21 = ((longlong)unaff_RDI - (longlong)pbVar24 >> 4) * 0x1c71c71c71c71c80 | unaff_RBX;
          goto LAB_1400456eb;
        }
        unaff_RBX = unaff_RBX + 1;
        if (unaff_RBX != 0x80) break;
        unaff_RDI = unaff_RDI + 0x90;
        unaff_RBX = 0;
        if (((longlong)unaff_RDI - (longlong)pbVar24 >> 4) * -0x71c71c71c71c71c7 - (uVar21 >> 7) ==
            0) {
          unaff_RDI = pbVar24;
        }
        uVar6 = (ulonglong)*unaff_RDI;
        if (uVar6 == 0xff) goto LAB_14004562c;
      }
    }
LAB_14004562c:
    uVar6 = *(ulonglong *)(param_2 + 8);
    if (uVar6 < uVar21 >> 1) goto LAB_14004563f;
  }
  uVar6 = uVar6 + 1;
  if (uVar6 == 0) goto LAB_140045ac5;
  if (uVar6 < 0x41) {
    local_58 = *(longlong *)(param_2 + 0x20);
    lVar17 = 0;
    uVar6 = 0x98;
    uVar20 = 1;
    unaff_RBX = 0x80;
  }
  else {
    lVar17 = 0x3f;
    if (uVar6 != 0) {
      for (; uVar6 >> lVar17 == 0; lVar17 = lVar17 + -1) {
      }
    }
    uVar5 = (uint)lVar17 ^ 0x3f;
    if ((int)uVar5 < 2) {
LAB_140045ac5:
      qBadAlloc();
      uStack_b0 = unaff_RBX;
      uStack_a8 = uVar21;
      pbStack_a0 = unaff_RDI;
      FUN_1400451e0((int *)*plVar11);
      lVar17 = *plVar11;
      if (lVar17 == 0) {
        lVar16 = 0;
        lVar23 = plVar11[2];
        if (plVar11[2] < 0) {
          lVar23 = lVar16;
        }
      }
      else {
        lVar16 = *(longlong *)(lVar17 + 8);
        lVar15 = plVar11[2];
        lVar23 = lVar15;
        if (lVar15 <= lVar16) {
          lVar23 = lVar16;
        }
        lVar23 = lVar23 - ((lVar16 - ((longlong)(plVar11[1] - (lVar17 + 0x1fU & 0xfffffffffffffff0))
                                     >> 3)) - lVar15);
        lVar15 = lVar16;
        if (lVar16 <= lVar23) {
          lVar15 = lVar23;
        }
        if ((*(byte *)(lVar17 + 4) & 1) != 0) {
          lVar23 = lVar15;
        }
      }
      pvStack_c8 = (void *)QArrayData::allocate(&lStack_d0,8,0x10,lVar23,lVar23 <= lVar16);
      if ((pvStack_c8 == (void *)0x0) || (lStack_d0 == 0)) {
        piVar13 = (int *)*plVar11;
      }
      else {
        piVar13 = (int *)*plVar11;
        if (piVar13 == (int *)0x0) {
          iVar14 = 0;
        }
        else {
          pvStack_c8 = (void *)((longlong)pvStack_c8 +
                               (plVar11[1] - ((longlong)piVar13 + 0x1fU & 0xfffffffffffffff0)));
          iVar14 = piVar13[1];
        }
        *(int *)(lStack_d0 + 4) = iVar14;
      }
      pvVar10 = pvStack_c8;
      lStack_c0 = 0;
      lVar17 = plVar11[2];
      if (lVar17 != 0) {
        FUN_1400451e0(piVar13);
        _Size = lVar17 << 3;
        if (_Size != 0) {
          memcpy(pvVar10,(void *)plVar11[1],_Size);
          lStack_c0 = (longlong)_Size >> 3;
        }
      }
      lVar17 = *plVar11;
      *plVar11 = lStack_d0;
      pvStack_c8 = (void *)plVar11[1];
      plVar11[1] = (longlong)pvVar10;
      lVar16 = plVar11[2];
      plVar11[2] = lStack_c0;
      lStack_d0 = lVar17;
      lStack_c0 = lVar16;
      plVar11 = (longlong *)FUN_140012330(&lStack_d0);
      return plVar11;
    }
    uVar5 = 0x41 - uVar5;
    plVar11 = (longlong *)(ulonglong)uVar5;
    local_58 = *(longlong *)(param_2 + 0x20);
    unaff_RBX = 1L << ((byte)uVar5 & 0x3f);
    if (0x71c71c71c71c7180 < unaff_RBX) goto LAB_140045ac5;
    uVar20 = unaff_RBX >> 7;
    lVar17 = uVar20 - 1;
    uVar6 = uVar20 * 0x90 + 8;
  }
  puVar7 = operator_new__(uVar6);
  *puVar7 = uVar20;
  puVar8 = puVar7 + 1;
  do {
    *(undefined1 *)(puVar8 + 0x11) = 0;
    puVar9 = puVar8 + 0x12;
    puVar8[0x10] = 0;
    *(undefined1 *)((longlong)puVar8 + 0x89) = 0;
    *puVar8 = 0xffffffffffffffff;
    puVar8[1] = 0xffffffffffffffff;
    puVar8[2] = 0xffffffffffffffff;
    puVar8[3] = 0xffffffffffffffff;
    puVar8[4] = 0xffffffffffffffff;
    puVar8[5] = 0xffffffffffffffff;
    puVar8[6] = 0xffffffffffffffff;
    puVar8[7] = 0xffffffffffffffff;
    puVar8[8] = 0xffffffffffffffff;
    puVar8[9] = 0xffffffffffffffff;
    puVar8[10] = 0xffffffffffffffff;
    puVar8[0xb] = 0xffffffffffffffff;
    puVar8[0xc] = 0xffffffffffffffff;
    puVar8[0xd] = 0xffffffffffffffff;
    puVar8[0xe] = 0xffffffffffffffff;
    puVar8[0xf] = 0xffffffffffffffff;
    puVar8 = puVar9;
  } while (puVar7 + lVar17 * 0x12 + 0x13 != puVar9);
  *(ulonglong **)(param_2 + 0x20) = puVar7 + 1;
  *(ulonglong *)(param_2 + 0x10) = unaff_RBX;
  if (uVar21 >> 7 != 0) {
    pbVar24 = (byte *)(local_58 + 0x80);
    do {
      pbVar25 = pbVar24 + -0x80;
      do {
        if (*pbVar25 != 0xff) {
          piVar13 = (int *)(*(longlong *)pbVar24 + (ulonglong)*pbVar25 * 8);
          iVar14 = *piVar13;
          iVar3 = piVar13[1];
          uVar6 = *(ulonglong *)(param_2 + 0x18);
          uVar20 = ((ulonglong)(longlong)iVar14 >> 0x20 ^ (longlong)iVar14) * -0x2917014799a6026d;
          uVar20 = (uVar20 ^ uVar20 >> 0x20) * -0x2917014799a6026d;
          uVar6 = uVar6 * 0x40 + (uVar6 >> 2) + 0x9e3779b9 + (uVar20 ^ uVar20 >> 0x20) ^ uVar6;
          uVar20 = ((ulonglong)(longlong)iVar3 >> 0x20 ^ (longlong)iVar3) * -0x2917014799a6026d;
          uVar20 = (uVar20 ^ uVar20 >> 0x20) * -0x2917014799a6026d;
          lVar17 = *(longlong *)(param_2 + 0x20);
          uVar6 = ((uVar20 ^ uVar20 >> 0x20) + 0x9e3779b9 + uVar6 * 0x40 + (uVar6 >> 2) ^ uVar6) &
                  *(ulonglong *)(param_2 + 0x10) - 1;
          lVar16 = (uVar6 >> 7) * 0x90 + lVar17;
          uVar6 = (ulonglong)((uint)uVar6 & 0x7f);
          while (((ulonglong)*(byte *)(lVar16 + uVar6) != 0xff &&
                 ((piVar1 = (int *)(*(longlong *)(lVar16 + 0x80) +
                                   (ulonglong)*(byte *)(lVar16 + uVar6) * 8), *piVar1 != iVar14 ||
                  (piVar1[1] != iVar3))))) {
            uVar6 = uVar6 + 1;
            if (uVar6 == 0x80) {
              lVar16 = lVar16 + 0x90;
              uVar6 = 0;
              if ((lVar16 - lVar17 >> 4) * -0x71c71c71c71c71c7 -
                  (*(ulonglong *)(param_2 + 0x10) >> 7) == 0) {
                lVar16 = lVar17;
                uVar6 = 0;
              }
            }
          }
          bVar4 = *(byte *)(lVar16 + 0x89);
          if (bVar4 == *(byte *)(lVar16 + 0x88)) {
            uVar20 = (ulonglong)bVar4;
            if (bVar4 == 0) {
              cVar18 = '0';
              pvVar10 = operator_new__(0x180);
              uVar22 = 0x30;
            }
            else {
              if (bVar4 == 0x30) {
                cVar18 = 'P';
                uVar12 = 0x280;
                uVar22 = 0x50;
              }
              else {
                uVar22 = uVar20 + 0x10;
                uVar12 = uVar22 * 8;
                cVar18 = bVar4 + 0x10;
              }
              pvVar10 = operator_new__(uVar12);
              memcpy(pvVar10,*(void **)(lVar16 + 0x80),uVar20 * 8);
            }
            do {
              *(char *)((longlong)pvVar10 + uVar20 * 8) = (char)uVar20 + '\x01';
              uVar20 = uVar20 + 1;
            } while (uVar20 < uVar22);
            if (*(void **)(lVar16 + 0x80) != (void *)0x0) {
              operator_delete__(*(void **)(lVar16 + 0x80));
            }
            bVar4 = *(byte *)(lVar16 + 0x89);
            *(void **)(lVar16 + 0x80) = pvVar10;
            *(char *)(lVar16 + 0x88) = cVar18;
          }
          else {
            pvVar10 = *(void **)(lVar16 + 0x80);
          }
          puVar2 = (undefined8 *)((longlong)pvVar10 + (ulonglong)bVar4 * 8);
          *(undefined1 *)(lVar16 + 0x89) = *(undefined1 *)puVar2;
          *(byte *)(lVar16 + uVar6) = bVar4;
          *puVar2 = *(undefined8 *)piVar13;
        }
        pbVar25 = pbVar25 + 1;
      } while (pbVar24 != pbVar25);
      if (*(void **)pbVar24 != (void *)0x0) {
        operator_delete__(*(void **)pbVar24);
        pbVar24[0] = 0;
        pbVar24[1] = 0;
        pbVar24[2] = 0;
        pbVar24[3] = 0;
        pbVar24[4] = 0;
        pbVar24[5] = 0;
        pbVar24[6] = 0;
        pbVar24[7] = 0;
      }
      pbVar24 = pbVar24 + 0x90;
    } while ((byte *)(local_58 + 0x80 + (uVar21 >> 7) * 0x90) != pbVar24);
  }
  if (local_58 != 0) {
    lVar16 = *(longlong *)(local_58 + -8) * 0x90;
    lVar17 = local_58 + lVar16;
    if (local_58 != lVar17) {
      do {
        puVar2 = (undefined8 *)(lVar17 + -0x10);
        lVar17 = lVar17 + -0x90;
        if ((void *)*puVar2 != (void *)0x0) {
          operator_delete__((void *)*puVar2);
        }
      } while (local_58 != lVar17);
      lVar16 = *(longlong *)(local_58 + -8) * 0x90;
    }
    operator_delete__((void *)(local_58 + -8),lVar16 + 8);
  }
  uVar21 = *(ulonglong *)(param_2 + 0x18);
  iVar14 = *param_3;
  iVar3 = param_3[1];
  uVar6 = ((ulonglong)(longlong)iVar14 >> 0x20 ^ (longlong)iVar14) * -0x2917014799a6026d;
  uVar6 = (uVar6 ^ uVar6 >> 0x20) * -0x2917014799a6026d;
  uVar21 = uVar21 * 0x40 + (uVar21 >> 2) + 0x9e3779b9 + (uVar6 ^ uVar6 >> 0x20) ^ uVar21;
  uVar6 = ((ulonglong)(longlong)iVar3 >> 0x20 ^ (longlong)iVar3) * -0x2917014799a6026d;
  uVar6 = (uVar6 ^ uVar6 >> 0x20) * -0x2917014799a6026d;
  pbVar24 = *(byte **)(param_2 + 0x20);
  uVar21 = ((uVar6 ^ uVar6 >> 0x20) + 0x9e3779b9 + uVar21 * 0x40 + (uVar21 >> 2) ^ uVar21) &
           *(ulonglong *)(param_2 + 0x10) - 1;
  unaff_RBX = (ulonglong)((uint)uVar21 & 0x7f);
  unaff_RDI = pbVar24 + (uVar21 >> 7) * 0x90;
  while ((ulonglong)unaff_RDI[unaff_RBX] != 0xff) {
    piVar13 = (int *)(*(longlong *)(unaff_RDI + 0x80) + (ulonglong)unaff_RDI[unaff_RBX] * 8);
    if ((*piVar13 == iVar14) && (piVar13[1] == iVar3)) {
      bVar4 = unaff_RDI[0x89];
      if (bVar4 != unaff_RDI[0x88]) goto LAB_140045652;
      goto LAB_1400459fb;
    }
    unaff_RBX = unaff_RBX + 1;
    if (unaff_RBX == 0x80) {
      unaff_RDI = unaff_RDI + 0x90;
      unaff_RBX = 0;
      if (((longlong)unaff_RDI - (longlong)pbVar24 >> 4) * -0x71c71c71c71c71c7 -
          (*(ulonglong *)(param_2 + 0x10) >> 7) == 0) {
        unaff_RDI = pbVar24;
      }
    }
  }
LAB_14004563f:
  bVar4 = unaff_RDI[0x89];
  if (bVar4 == unaff_RDI[0x88]) {
LAB_1400459fb:
    uVar21 = (ulonglong)bVar4;
    if (bVar4 == 0) {
      bVar19 = 0x30;
      uVar6 = 0x30;
      pvVar10 = operator_new__(0x180);
    }
    else {
      if (bVar4 == 0x30) {
        bVar19 = 0x50;
        uVar20 = 0x280;
        uVar6 = 0x50;
      }
      else {
        uVar6 = uVar21 + 0x10;
        uVar20 = uVar6 * 8;
        bVar19 = bVar4 + 0x10;
      }
      pvVar10 = operator_new__(uVar20);
      memcpy(pvVar10,*(void **)(unaff_RDI + 0x80),uVar21 * 8);
    }
    do {
      *(char *)((longlong)pvVar10 + uVar21 * 8) = (char)uVar21 + '\x01';
      uVar21 = uVar21 + 1;
    } while (uVar21 < uVar6);
    if (*(void **)(unaff_RDI + 0x80) != (void *)0x0) {
      operator_delete__(*(void **)(unaff_RDI + 0x80));
    }
    bVar4 = unaff_RDI[0x89];
    *(void **)(unaff_RDI + 0x80) = pvVar10;
    unaff_RDI[0x88] = bVar19;
  }
  else {
LAB_140045652:
    pvVar10 = *(void **)(unaff_RDI + 0x80);
  }
  unaff_RDI[0x89] = *(byte *)((longlong)pvVar10 + (ulonglong)bVar4 * 8);
  unaff_RDI[unaff_RBX] = bVar4;
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 1;
  uVar21 = ((longlong)unaff_RDI - *(longlong *)(param_2 + 0x20) >> 4) * 0x1c71c71c71c71c80 |
           unaff_RBX;
  lVar17 = (uVar21 >> 7) * 0x90 + *(longlong *)(param_2 + 0x20);
  *(undefined8 *)
   (*(longlong *)(lVar17 + 0x80) +
   (ulonglong)*(byte *)(lVar17 + (ulonglong)((uint)uVar21 & 0x7f)) * 8) = *(undefined8 *)param_3;
LAB_1400456eb:
  param_1[1] = uVar21;
  *param_1 = param_2;
  return param_1;
}

