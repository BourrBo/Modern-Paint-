// FUN_1400301a0 @ 1400301a0

void FUN_1400301a0(undefined8 *param_1)

{
  byte bVar1;
  byte bVar2;
  uint *puVar3;
  longlong lVar4;
  int *piVar5;
  char cVar6;
  ulonglong *puVar7;
  ulonglong *puVar8;
  ulonglong *puVar9;
  undefined8 *puVar10;
  void *_Dst;
  char *pcVar11;
  longlong lVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  longlong lVar16;
  byte *pbVar17;
  ulonglong uVar18;
  undefined8 *puVar19;
  byte *pbVar20;
  byte *pbVar21;
  longlong lVar22;
  byte *pbVar23;
  undefined4 *local_68;
  
  puVar3 = (uint *)*param_1;
  if (puVar3 == (uint *)0x0) {
    local_68 = operator_new(0x28);
    *local_68 = 1;
    *(undefined8 *)(local_68 + 2) = 0;
    *(undefined8 *)(local_68 + 6) = 0;
    *(undefined8 *)(local_68 + 8) = 0;
    *(undefined8 *)(local_68 + 4) = 0x80;
    puVar19 = operator_new__(0x98);
    *puVar19 = 1;
    puVar19[0x11] = 0;
    *(undefined2 *)(puVar19 + 0x12) = 0;
    puVar19[1] = 0xffffffffffffffff;
    puVar19[2] = 0xffffffffffffffff;
    puVar19[3] = 0xffffffffffffffff;
    puVar19[4] = 0xffffffffffffffff;
    puVar19[5] = 0xffffffffffffffff;
    puVar19[6] = 0xffffffffffffffff;
    puVar19[7] = 0xffffffffffffffff;
    puVar19[8] = 0xffffffffffffffff;
    puVar19[9] = 0xffffffffffffffff;
    puVar19[10] = 0xffffffffffffffff;
    puVar19[0xb] = 0xffffffffffffffff;
    puVar19[0xc] = 0xffffffffffffffff;
    puVar19[0xd] = 0xffffffffffffffff;
    puVar19[0xe] = 0xffffffffffffffff;
    puVar19[0xf] = 0xffffffffffffffff;
    puVar19[0x10] = 0xffffffffffffffff;
    *(undefined8 **)(local_68 + 8) = puVar19 + 1;
    uVar13 = QHashSeed::globalSeed();
    *(undefined8 *)(local_68 + 6) = uVar13;
  }
  else {
    if (*puVar3 < 2) {
      return;
    }
    local_68 = operator_new(0x28);
    uVar15 = *(ulonglong *)(puVar3 + 4);
    *local_68 = 1;
    uVar13 = *(undefined8 *)(puVar3 + 2);
    *(undefined8 *)(local_68 + 8) = 0;
    *(ulonglong *)(local_68 + 4) = uVar15;
    *(undefined8 *)(local_68 + 2) = uVar13;
    *(undefined8 *)(local_68 + 6) = *(undefined8 *)(puVar3 + 6);
    if (0x71c71c71c71c7180 < uVar15) {
      uVar13 = qBadAlloc();
      operator_delete(local_68,0x28);
                    /* WARNING: Subroutine does not return */
      _Unwind_Resume(uVar13);
    }
    uVar15 = uVar15 >> 7;
    puVar7 = operator_new__(uVar15 * 0x90 + 8);
    *puVar7 = uVar15;
    puVar8 = puVar7 + 1;
    if (uVar15 != 0) {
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
      } while (puVar9 != puVar7 + uVar15 * 0x12 + 1);
    }
    lVar12 = 0;
    *(ulonglong **)(local_68 + 8) = puVar7 + 1;
    if (uVar15 != 0) {
      do {
        lVar22 = 0;
        lVar4 = *(longlong *)(puVar3 + 8);
        do {
          bVar1 = *(byte *)(lVar4 + lVar12 + lVar22);
          if (bVar1 != 0xff) {
            puVar19 = (undefined8 *)((ulonglong)bVar1 * 0x30 + *(longlong *)(lVar4 + lVar12 + 0x80))
            ;
            lVar16 = *(longlong *)(local_68 + 8) + lVar12;
            bVar1 = *(byte *)(lVar16 + 0x89);
            bVar2 = *(byte *)(lVar16 + 0x88);
            if (bVar1 == bVar2) {
              if (bVar2 == 0) {
                uVar14 = 0x900;
                uVar18 = 0x30;
              }
              else if (bVar2 == 0x30) {
                uVar14 = 0xf00;
                uVar18 = 0x50;
              }
              else {
                uVar18 = (ulonglong)bVar2 + 0x10;
                uVar14 = uVar18 * 0x30;
              }
              _Dst = operator_new__(uVar14);
              uVar14 = (ulonglong)bVar2;
              if ((bVar2 == 0) ||
                 (memcpy(_Dst,*(void **)(lVar16 + 0x80),uVar14 * 0x30), uVar14 < uVar18)) {
                pcVar11 = (char *)(uVar14 * 0x30 + (longlong)_Dst);
                do {
                  cVar6 = (char)uVar14;
                  uVar14 = uVar14 + 1;
                  *pcVar11 = cVar6 + '\x01';
                  pcVar11 = pcVar11 + 0x30;
                } while (uVar14 < uVar18);
              }
              if (*(void **)(lVar16 + 0x80) != (void *)0x0) {
                operator_delete__(*(void **)(lVar16 + 0x80));
              }
              bVar1 = *(byte *)(lVar16 + 0x89);
              *(void **)(lVar16 + 0x80) = _Dst;
              *(char *)(lVar16 + 0x88) = (char)uVar18;
            }
            else {
              _Dst = *(void **)(lVar16 + 0x80);
            }
            puVar10 = (undefined8 *)((ulonglong)bVar1 * 0x30 + (longlong)_Dst);
            *(undefined1 *)(lVar16 + 0x89) = *(undefined1 *)puVar10;
            *(byte *)(lVar16 + lVar22) = bVar1;
            piVar5 = (int *)*puVar19;
            puVar10[1] = puVar19[1];
            uVar13 = puVar19[2];
            *puVar10 = piVar5;
            puVar10[2] = uVar13;
            if (piVar5 != (int *)0x0) {
              LOCK();
              *piVar5 = *piVar5 + 1;
              UNLOCK();
            }
            piVar5 = (int *)puVar19[3];
            puVar10[4] = puVar19[4];
            uVar13 = puVar19[5];
            puVar10[3] = piVar5;
            puVar10[5] = uVar13;
            if (piVar5 != (int *)0x0) {
              LOCK();
              *piVar5 = *piVar5 + 1;
              UNLOCK();
            }
          }
          lVar22 = lVar22 + 1;
        } while (lVar22 != 0x80);
        lVar12 = lVar12 + 0x90;
      } while (lVar12 != uVar15 * 0x90);
    }
    if (*puVar3 != 0xffffffff) {
      LOCK();
      *puVar3 = *puVar3 - 1;
      UNLOCK();
      if (*puVar3 == 0) {
        pbVar23 = *(byte **)(puVar3 + 8);
        if (pbVar23 != (byte *)0x0) {
          lVar12 = *(longlong *)(pbVar23 + -8) * 0x90;
          pbVar21 = pbVar23 + lVar12;
          if (pbVar23 != pbVar21) {
            pbVar23 = pbVar21 + -0x10;
            do {
              pbVar20 = pbVar21;
              pbVar21 = pbVar20 + -0x90;
              pbVar17 = pbVar21;
              if (*(longlong *)pbVar23 != 0) {
                do {
                  if (*pbVar17 != 0xff) {
                    puVar19 = (undefined8 *)((ulonglong)*pbVar17 * 0x30 + *(longlong *)pbVar23);
                    piVar5 = (int *)puVar19[3];
                    if (piVar5 != (int *)0x0) {
                      LOCK();
                      *piVar5 = *piVar5 + -1;
                      UNLOCK();
                      if (*piVar5 == 0) {
                        free((void *)puVar19[3]);
                      }
                    }
                    piVar5 = (int *)*puVar19;
                    if (piVar5 != (int *)0x0) {
                      LOCK();
                      *piVar5 = *piVar5 + -1;
                      UNLOCK();
                      if (*piVar5 == 0) {
                        free((void *)*puVar19);
                      }
                    }
                  }
                  pbVar17 = pbVar17 + 1;
                } while (pbVar23 != pbVar17);
                if (*(void **)pbVar23 != (void *)0x0) {
                  operator_delete__(*(void **)pbVar23);
                }
              }
              pbVar23 = pbVar23 + -0x90;
            } while (*(byte **)(puVar3 + 8) != pbVar21);
            lVar12 = *(longlong *)(pbVar20 + -0x98) * 0x90;
          }
          operator_delete__(pbVar21 + -8,lVar12 + 8);
        }
        operator_delete(puVar3,0x28);
        *param_1 = local_68;
        return;
      }
    }
  }
  *param_1 = local_68;
  return;
}

