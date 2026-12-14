// FUN_140030720 @ 140030720

ulonglong * FUN_140030720(ulonglong *param_1,void *param_2,longlong param_3)

{
  undefined8 uVar1;
  int *piVar2;
  char cVar3;
  char cVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong *puVar7;
  ulonglong *puVar8;
  ulonglong uVar9;
  longlong lVar10;
  undefined8 *puVar11;
  longlong lVar12;
  void *pvVar13;
  char *pcVar14;
  ulonglong *puVar15;
  ulonglong *extraout_RAX;
  void *pvVar16;
  ulonglong uVar17;
  byte *pbVar18;
  longlong lVar19;
  byte *pbVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  byte bVar23;
  byte *pbVar24;
  undefined8 *puVar25;
  ulonglong *local_98;
  byte *local_80;
  byte *local_78;
  ulonglong local_58;
  undefined8 local_50;
  
  uVar22 = *(ulonglong *)((longlong)param_2 + 0x10);
  if (uVar22 == 0) {
    pvVar13 = *(void **)((longlong)param_2 + 8);
    puVar15 = param_1;
    pvVar16 = param_2;
  }
  else {
    uVar6 = *(ulonglong *)(param_3 + 0x10);
    puVar15 = &local_58;
    local_50 = *(undefined8 *)(param_3 + 8);
    local_58 = uVar6;
    uVar17 = qHash(puVar15,*(undefined8 *)((longlong)param_2 + 0x18));
    uVar17 = uVar22 - 1 & uVar17;
    lVar12 = *(longlong *)((longlong)param_2 + 0x20);
    uVar21 = (ulonglong)((uint)uVar17 & 0x7f);
    lVar19 = (uVar17 >> 7) * 0x90 + lVar12;
    while( true ) {
      local_98 = &local_58;
      if ((ulonglong)*(byte *)(lVar19 + uVar21) == 0xff) break;
      lVar10 = (ulonglong)*(byte *)(lVar19 + uVar21) * 0x30 + *(longlong *)(lVar19 + 0x80);
      if (uVar6 == *(ulonglong *)(lVar10 + 0x10)) {
        local_50 = *(undefined8 *)(lVar10 + 8);
        local_58 = uVar6;
        uVar5 = QtPrivate::equalStrings(local_98);
        puVar15 = (ulonglong *)(ulonglong)uVar5;
        if ((char)uVar5 != '\0') {
          *param_1 = (ulonglong)param_2;
          uVar21 = (lVar19 - lVar12 >> 4) * 0x1c71c71c71c71c80 | uVar21;
          goto LAB_140030ea6;
        }
      }
      uVar21 = uVar21 + 1;
      if (uVar21 == 0x80) {
        lVar19 = lVar19 + 0x90;
        uVar21 = 0;
        if ((lVar19 - lVar12 >> 4) * -0x71c71c71c71c71c7 - (uVar22 >> 7) == 0) {
          lVar19 = lVar12;
        }
      }
    }
    pvVar16 = (void *)(uVar22 >> 1);
    pvVar13 = *(void **)((longlong)param_2 + 8);
    if (pvVar13 < pvVar16) goto LAB_140030ee7;
  }
  uVar6 = (longlong)pvVar13 + 1;
  if (uVar6 == 0) goto LAB_140031129;
  if (uVar6 < 0x41) {
    lVar12 = 0;
    uVar6 = 0x98;
    uVar21 = 1;
    uVar17 = 0x80;
    local_80 = *(byte **)((longlong)param_2 + 0x20);
  }
  else {
    lVar12 = 0x3f;
    if (uVar6 != 0) {
      for (; uVar6 >> lVar12 == 0; lVar12 = lVar12 + -1) {
      }
    }
    uVar5 = (uint)lVar12 ^ 0x3f;
    if ((int)uVar5 < 2) {
LAB_140031129:
      qBadAlloc();
      if ((int)puVar15 == 0) {
        if (pvVar16 != (void *)0x0) {
          operator_delete(pvVar16,0x20);
          return extraout_RAX;
        }
      }
      else if ((int)puVar15 == 1) {
        puVar15 = (ulonglong *)
                  FUN_14002d670(*(longlong *)((longlong)pvVar16 + 0x10),
                                *(QByteArray **)((longlong)pvVar16 + 0x18));
        return puVar15;
      }
      return (ulonglong *)((ulonglong)puVar15 & 0xffffffff);
    }
    uVar5 = 0x41 - uVar5;
    puVar15 = (ulonglong *)(ulonglong)uVar5;
    uVar17 = 1L << ((byte)uVar5 & 0x3f);
    local_80 = *(byte **)((longlong)param_2 + 0x20);
    if (0x71c71c71c71c7180 < uVar17) goto LAB_140031129;
    uVar21 = uVar17 >> 7;
    lVar12 = uVar21 - 1;
    uVar6 = uVar21 * 0x90 + 8;
  }
  puVar7 = operator_new__(uVar6);
  *puVar7 = uVar21;
  puVar15 = puVar7 + 1;
  do {
    *(undefined1 *)(puVar15 + 0x11) = 0;
    puVar8 = puVar15 + 0x12;
    puVar15[0x10] = 0;
    *(undefined1 *)((longlong)puVar15 + 0x89) = 0;
    *puVar15 = 0xffffffffffffffff;
    puVar15[1] = 0xffffffffffffffff;
    puVar15[2] = 0xffffffffffffffff;
    puVar15[3] = 0xffffffffffffffff;
    puVar15[4] = 0xffffffffffffffff;
    puVar15[5] = 0xffffffffffffffff;
    puVar15[6] = 0xffffffffffffffff;
    puVar15[7] = 0xffffffffffffffff;
    puVar15[8] = 0xffffffffffffffff;
    puVar15[9] = 0xffffffffffffffff;
    puVar15[10] = 0xffffffffffffffff;
    puVar15[0xb] = 0xffffffffffffffff;
    puVar15[0xc] = 0xffffffffffffffff;
    puVar15[0xd] = 0xffffffffffffffff;
    puVar15[0xe] = 0xffffffffffffffff;
    puVar15[0xf] = 0xffffffffffffffff;
    puVar15 = puVar8;
  } while (puVar8 != puVar7 + lVar12 * 0x12 + 0x13);
  *(ulonglong **)((longlong)param_2 + 0x20) = puVar7 + 1;
  *(ulonglong *)((longlong)param_2 + 0x10) = uVar17;
  if (uVar22 >> 7 != 0) {
    local_78 = local_80;
    pbVar24 = local_80 + 0x80;
    pbVar20 = local_80;
    do {
      do {
        if (*pbVar20 != 0xff) {
          puVar25 = (undefined8 *)((ulonglong)*pbVar20 * 0x30 + *(longlong *)pbVar24);
          uVar6 = puVar25[2];
          local_50 = puVar25[1];
          local_58 = uVar6;
          uVar9 = qHash(&local_58,*(undefined8 *)((longlong)param_2 + 0x18));
          uVar17 = *(ulonglong *)((longlong)param_2 + 0x10);
          lVar12 = *(longlong *)((longlong)param_2 + 0x20);
          uVar9 = uVar17 - 1 & uVar9;
          uVar21 = (ulonglong)((uint)uVar9 & 0x7f);
          lVar19 = (uVar9 >> 7) * 0x90 + lVar12;
          while ((ulonglong)*(byte *)(lVar19 + uVar21) != 0xff) {
            lVar10 = (ulonglong)*(byte *)(lVar19 + uVar21) * 0x30 + *(longlong *)(lVar19 + 0x80);
            if (uVar6 == *(ulonglong *)(lVar10 + 0x10)) {
              local_50 = *(undefined8 *)(lVar10 + 8);
              local_58 = uVar6;
              cVar4 = QtPrivate::equalStrings(&local_58);
              if (cVar4 != '\0') break;
            }
            uVar21 = uVar21 + 1;
            if (uVar21 == 0x80) {
              lVar19 = lVar19 + 0x90;
              uVar21 = 0;
              if ((lVar19 - lVar12 >> 4) * -0x71c71c71c71c71c7 - (uVar17 >> 7) == 0) {
                uVar21 = 0;
                lVar19 = lVar12;
              }
            }
          }
          bVar23 = *(byte *)(lVar19 + 0x89);
          if (bVar23 == *(byte *)(lVar19 + 0x88)) {
            uVar6 = (ulonglong)bVar23;
            if (bVar23 == 0) {
              cVar4 = '0';
              pvVar13 = operator_new__(0x900);
              uVar17 = 0x30;
            }
            else {
              if (bVar23 == 0x30) {
                cVar4 = 'P';
                uVar9 = 0xf00;
                uVar17 = 0x50;
              }
              else {
                uVar17 = uVar6 + 0x10;
                cVar4 = bVar23 + 0x10;
                uVar9 = uVar17 * 0x30;
              }
              pvVar13 = operator_new__(uVar9);
              memcpy(pvVar13,*(void **)(lVar19 + 0x80),uVar6 * 0x30);
            }
            pcVar14 = (char *)(uVar6 * 0x30 + (longlong)pvVar13);
            do {
              cVar3 = (char)uVar6;
              uVar6 = uVar6 + 1;
              *pcVar14 = cVar3 + '\x01';
              pcVar14 = pcVar14 + 0x30;
            } while (uVar6 < uVar17);
            if (*(void **)(lVar19 + 0x80) != (void *)0x0) {
              operator_delete__(*(void **)(lVar19 + 0x80));
            }
            bVar23 = *(byte *)(lVar19 + 0x89);
            *(void **)(lVar19 + 0x80) = pvVar13;
            *(char *)(lVar19 + 0x88) = cVar4;
          }
          else {
            pvVar13 = *(void **)(lVar19 + 0x80);
          }
          puVar11 = (undefined8 *)((ulonglong)bVar23 * 0x30 + (longlong)pvVar13);
          *(undefined1 *)(lVar19 + 0x89) = *(undefined1 *)puVar11;
          *(byte *)(lVar19 + uVar21) = bVar23;
          uVar1 = *puVar25;
          *puVar25 = 0;
          *puVar11 = uVar1;
          uVar1 = puVar25[1];
          puVar25[1] = 0;
          puVar11[1] = uVar1;
          uVar1 = puVar25[2];
          puVar25[2] = 0;
          puVar11[2] = uVar1;
          uVar1 = puVar25[3];
          puVar25[3] = 0;
          puVar11[3] = uVar1;
          uVar1 = puVar25[4];
          puVar25[4] = 0;
          puVar11[4] = uVar1;
          uVar1 = puVar25[5];
          puVar25[5] = 0;
          puVar11[5] = uVar1;
        }
        pbVar20 = pbVar20 + 1;
      } while (pbVar24 != pbVar20);
      pvVar13 = *(void **)pbVar24;
      pbVar20 = local_78;
      if (pvVar13 != (void *)0x0) {
        do {
          if (*pbVar20 != 0xff) {
            puVar25 = (undefined8 *)((longlong)pvVar13 + (ulonglong)*pbVar20 * 0x30);
            piVar2 = (int *)puVar25[3];
            if (piVar2 != (int *)0x0) {
              LOCK();
              *piVar2 = *piVar2 + -1;
              UNLOCK();
              if (*piVar2 == 0) {
                free((void *)puVar25[3]);
              }
            }
            piVar2 = (int *)*puVar25;
            if (piVar2 != (int *)0x0) {
              LOCK();
              *piVar2 = *piVar2 + -1;
              UNLOCK();
              if (*piVar2 == 0) {
                free((void *)*puVar25);
              }
            }
            pvVar13 = *(void **)pbVar24;
          }
          pbVar20 = pbVar20 + 1;
        } while (pbVar24 != pbVar20);
        if (pvVar13 != (void *)0x0) {
          operator_delete__(pvVar13);
        }
        pbVar24[0] = 0;
        pbVar24[1] = 0;
        pbVar24[2] = 0;
        pbVar24[3] = 0;
        pbVar24[4] = 0;
        pbVar24[5] = 0;
        pbVar24[6] = 0;
        pbVar24[7] = 0;
      }
      pbVar20 = local_78 + 0x90;
      pbVar24 = pbVar24 + 0x90;
      local_78 = pbVar20;
    } while (pbVar24 != local_80 + (uVar22 >> 7) * 0x90 + 0x80);
  }
  local_98 = &local_58;
  if (local_80 != (byte *)0x0) {
    lVar12 = *(longlong *)(local_80 + -8) * 0x90;
    pbVar24 = local_80 + lVar12;
    if (pbVar24 != local_80) {
      pbVar20 = pbVar24 + -0x10;
      do {
        pbVar24 = pbVar24 + -0x90;
        pbVar18 = pbVar24;
        if (*(longlong *)pbVar20 != 0) {
          do {
            if (*pbVar18 != 0xff) {
              puVar25 = (undefined8 *)((ulonglong)*pbVar18 * 0x30 + *(longlong *)pbVar20);
              piVar2 = (int *)puVar25[3];
              if (piVar2 != (int *)0x0) {
                LOCK();
                *piVar2 = *piVar2 + -1;
                UNLOCK();
                if (*piVar2 == 0) {
                  free((void *)puVar25[3]);
                }
              }
              piVar2 = (int *)*puVar25;
              if (piVar2 != (int *)0x0) {
                LOCK();
                *piVar2 = *piVar2 + -1;
                UNLOCK();
                if (*piVar2 == 0) {
                  free((void *)*puVar25);
                }
              }
            }
            pbVar18 = pbVar18 + 1;
          } while (pbVar20 != pbVar18);
          if (*(void **)pbVar20 != (void *)0x0) {
            operator_delete__(*(void **)pbVar20);
          }
        }
        pbVar20 = pbVar20 + -0x90;
      } while (pbVar24 != local_80);
      lVar12 = *(longlong *)(local_80 + -8) * 0x90;
    }
    operator_delete__(local_80 + -8,lVar12 + 8);
  }
  uVar22 = *(ulonglong *)(param_3 + 0x10);
  local_50 = *(undefined8 *)(param_3 + 8);
  local_58 = uVar22;
  uVar17 = qHash(local_98,*(undefined8 *)((longlong)param_2 + 0x18));
  uVar6 = *(ulonglong *)((longlong)param_2 + 0x10);
  lVar12 = *(longlong *)((longlong)param_2 + 0x20);
  uVar17 = uVar6 - 1 & uVar17;
  uVar21 = (ulonglong)((uint)uVar17 & 0x7f);
  lVar19 = (uVar17 >> 7) * 0x90 + lVar12;
  while ((ulonglong)*(byte *)(lVar19 + uVar21) != 0xff) {
    lVar10 = (ulonglong)*(byte *)(lVar19 + uVar21) * 0x30 + *(longlong *)(lVar19 + 0x80);
    if (uVar22 == *(ulonglong *)(lVar10 + 0x10)) {
      local_50 = *(undefined8 *)(lVar10 + 8);
      local_58 = uVar22;
      cVar4 = QtPrivate::equalStrings(local_98);
      if (cVar4 != '\0') {
        bVar23 = *(byte *)(lVar19 + 0x89);
        if (bVar23 != *(byte *)(lVar19 + 0x88)) goto LAB_140030efa;
        goto LAB_140030d12;
      }
    }
    uVar21 = uVar21 + 1;
    if (uVar21 == 0x80) {
      lVar19 = lVar19 + 0x90;
      uVar21 = 0;
      if ((lVar19 - lVar12 >> 4) * -0x71c71c71c71c71c7 - (uVar6 >> 7) == 0) {
        lVar19 = lVar12;
      }
    }
  }
LAB_140030ee7:
  bVar23 = *(byte *)(lVar19 + 0x89);
  if (bVar23 == *(byte *)(lVar19 + 0x88)) {
LAB_140030d12:
    uVar22 = (ulonglong)bVar23;
    if (bVar23 == 0) {
      cVar4 = '0';
      uVar6 = 0x30;
      pvVar13 = operator_new__(0x900);
    }
    else {
      if (bVar23 == 0x30) {
        cVar4 = 'P';
        uVar17 = 0xf00;
        uVar6 = 0x50;
      }
      else {
        uVar6 = uVar22 + 0x10;
        cVar4 = bVar23 + 0x10;
        uVar17 = uVar6 * 0x30;
      }
      pvVar13 = operator_new__(uVar17);
      memcpy(pvVar13,*(void **)(lVar19 + 0x80),uVar22 * 0x30);
    }
    pcVar14 = (char *)(uVar22 * 0x30 + (longlong)pvVar13);
    do {
      cVar3 = (char)uVar22;
      uVar22 = uVar22 + 1;
      *pcVar14 = cVar3 + '\x01';
      pcVar14 = pcVar14 + 0x30;
    } while (uVar22 < uVar6);
    if (*(void **)(lVar19 + 0x80) != (void *)0x0) {
      operator_delete__(*(void **)(lVar19 + 0x80));
    }
    bVar23 = *(byte *)(lVar19 + 0x89);
    *(void **)(lVar19 + 0x80) = pvVar13;
    *(char *)(lVar19 + 0x88) = cVar4;
  }
  else {
LAB_140030efa:
    pvVar13 = *(void **)(lVar19 + 0x80);
  }
  *(undefined1 *)(lVar19 + 0x89) = *(undefined1 *)((longlong)pvVar13 + (ulonglong)bVar23 * 0x30);
  *(byte *)(lVar19 + uVar21) = bVar23;
  *(longlong *)((longlong)param_2 + 8) = *(longlong *)((longlong)param_2 + 8) + 1;
  *param_1 = (ulonglong)param_2;
  puVar15 = (ulonglong *)0x0;
  uVar21 = (lVar19 - *(longlong *)((longlong)param_2 + 0x20) >> 4) * 0x1c71c71c71c71c80 | uVar21;
LAB_140030ea6:
  param_1[1] = uVar21;
  *(char *)(param_1 + 2) = (char)puVar15;
  return param_1;
}

