// FUN_140048d00 @ 140048d00

longlong * FUN_140048d00(longlong *param_1,undefined8 *param_2,int *param_3)

{
  byte bVar1;
  byte bVar2;
  uint *puVar3;
  longlong lVar4;
  byte bVar5;
  ulonglong *puVar6;
  ulonglong *puVar7;
  ulonglong *puVar8;
  void *_Dst;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  longlong lVar13;
  longlong lVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  longlong lVar17;
  uint *local_78;
  uint *local_50 [2];
  
  local_50[0] = (uint *)*param_2;
  if (local_50[0] == (uint *)0x0) {
    local_50[0] = (uint *)0x0;
LAB_140049192:
    local_78 = operator_new(0x28);
    *local_78 = 1;
    local_78[2] = 0;
    local_78[3] = 0;
    local_78[6] = 0;
    local_78[7] = 0;
    local_78[8] = 0;
    local_78[9] = 0;
    local_78[4] = 0x80;
    local_78[5] = 0;
    puVar10 = operator_new__(0x98);
    *puVar10 = 1;
    puVar10[0x11] = 0;
    *(undefined2 *)(puVar10 + 0x12) = 0;
    puVar10[1] = 0xffffffffffffffff;
    puVar10[2] = 0xffffffffffffffff;
    puVar10[3] = 0xffffffffffffffff;
    puVar10[4] = 0xffffffffffffffff;
    puVar10[5] = 0xffffffffffffffff;
    puVar10[6] = 0xffffffffffffffff;
    puVar10[7] = 0xffffffffffffffff;
    puVar10[8] = 0xffffffffffffffff;
    puVar10[9] = 0xffffffffffffffff;
    puVar10[10] = 0xffffffffffffffff;
    puVar10[0xb] = 0xffffffffffffffff;
    puVar10[0xc] = 0xffffffffffffffff;
    puVar10[0xd] = 0xffffffffffffffff;
    puVar10[0xe] = 0xffffffffffffffff;
    puVar10[0xf] = 0xffffffffffffffff;
    puVar10[0x10] = 0xffffffffffffffff;
    *(undefined8 **)(local_78 + 8) = puVar10 + 1;
    uVar11 = QHashSeed::globalSeed();
    *(undefined8 *)(local_78 + 6) = uVar11;
  }
  else {
    if (*local_50[0] < 2) {
      FUN_140045200(param_1,(longlong)local_50[0],param_3);
      return param_1;
    }
    if (*local_50[0] != 0xffffffff) {
      LOCK();
      *local_50[0] = *local_50[0] + 1;
      UNLOCK();
    }
    puVar3 = (uint *)*param_2;
    if (puVar3 == (uint *)0x0) goto LAB_140049192;
    local_78 = puVar3;
    if (*puVar3 < 2) goto LAB_1400490d2;
    local_78 = operator_new(0x28);
    *local_78 = 1;
    local_78[8] = 0;
    local_78[9] = 0;
    uVar12 = *(ulonglong *)(puVar3 + 4);
    *(undefined8 *)(local_78 + 2) = *(undefined8 *)(puVar3 + 2);
    uVar11 = *(undefined8 *)(puVar3 + 6);
    *(ulonglong *)(local_78 + 4) = uVar12;
    *(undefined8 *)(local_78 + 6) = uVar11;
    if (0x71c71c71c71c7180 < uVar12) {
      uVar11 = qBadAlloc();
      operator_delete(local_78,0x28);
      FUN_1400234b0(local_50);
                    /* WARNING: Subroutine does not return */
      _Unwind_Resume(uVar11);
    }
    uVar12 = uVar12 >> 7;
    puVar6 = operator_new__(uVar12 * 0x90 + 8);
    *puVar6 = uVar12;
    puVar7 = puVar6 + 1;
    if (uVar12 != 0) {
      do {
        *(undefined1 *)(puVar7 + 0x11) = 0;
        puVar8 = puVar7 + 0x12;
        puVar7[0x10] = 0;
        *(undefined1 *)((longlong)puVar7 + 0x89) = 0;
        *puVar7 = 0xffffffffffffffff;
        puVar7[1] = 0xffffffffffffffff;
        puVar7[2] = 0xffffffffffffffff;
        puVar7[3] = 0xffffffffffffffff;
        puVar7[4] = 0xffffffffffffffff;
        puVar7[5] = 0xffffffffffffffff;
        puVar7[6] = 0xffffffffffffffff;
        puVar7[7] = 0xffffffffffffffff;
        puVar7[8] = 0xffffffffffffffff;
        puVar7[9] = 0xffffffffffffffff;
        puVar7[10] = 0xffffffffffffffff;
        puVar7[0xb] = 0xffffffffffffffff;
        puVar7[0xc] = 0xffffffffffffffff;
        puVar7[0xd] = 0xffffffffffffffff;
        puVar7[0xe] = 0xffffffffffffffff;
        puVar7[0xf] = 0xffffffffffffffff;
        puVar7 = puVar8;
      } while (puVar6 + uVar12 * 0x12 + 1 != puVar8);
    }
    lVar17 = 0;
    *(ulonglong **)(local_78 + 8) = puVar6 + 1;
    if (uVar12 != 0) {
      do {
        lVar9 = 0;
        lVar14 = *(longlong *)(puVar3 + 8);
        do {
          bVar1 = *(byte *)(lVar14 + lVar17 + lVar9);
          if (bVar1 != 0xff) {
            lVar4 = *(longlong *)(lVar14 + lVar17 + 0x80);
            lVar13 = *(longlong *)(local_78 + 8) + lVar17;
            bVar5 = *(byte *)(lVar13 + 0x89);
            bVar2 = *(byte *)(lVar13 + 0x88);
            if (bVar5 == bVar2) {
              if (bVar2 == 0) {
                uVar16 = 0x180;
                uVar15 = 0x30;
              }
              else if (bVar2 == 0x30) {
                uVar16 = 0x280;
                uVar15 = 0x50;
              }
              else {
                uVar15 = (ulonglong)bVar2 + 0x10;
                uVar16 = uVar15 * 8;
              }
              _Dst = operator_new__(uVar16);
              uVar16 = (ulonglong)bVar2;
              if (bVar2 == 0) goto LAB_140048f80;
              memcpy(_Dst,*(void **)(lVar13 + 0x80),uVar16 * 8);
              for (; uVar16 < uVar15; uVar16 = uVar16 + 1) {
LAB_140048f80:
                *(char *)((longlong)_Dst + uVar16 * 8) = (char)uVar16 + '\x01';
              }
              if (*(void **)(lVar13 + 0x80) != (void *)0x0) {
                operator_delete__(*(void **)(lVar13 + 0x80));
              }
              bVar5 = *(byte *)(lVar13 + 0x89);
              *(void **)(lVar13 + 0x80) = _Dst;
              *(char *)(lVar13 + 0x88) = (char)uVar15;
            }
            else {
              _Dst = *(void **)(lVar13 + 0x80);
            }
            puVar10 = (undefined8 *)((longlong)_Dst + (ulonglong)bVar5 * 8);
            *(undefined1 *)(lVar13 + 0x89) = *(undefined1 *)puVar10;
            *(byte *)(lVar13 + lVar9) = bVar5;
            *puVar10 = *(undefined8 *)(lVar4 + (ulonglong)bVar1 * 8);
          }
          lVar9 = lVar9 + 1;
        } while (lVar9 != 0x80);
        lVar17 = lVar17 + 0x90;
      } while (uVar12 * 0x90 != lVar17);
    }
    if (*puVar3 != 0xffffffff) {
      LOCK();
      *puVar3 = *puVar3 - 1;
      UNLOCK();
      if (*puVar3 == 0) {
        lVar17 = *(longlong *)(puVar3 + 8);
        if (lVar17 != 0) {
          lVar9 = *(longlong *)(lVar17 + -8) * 0x90;
          lVar14 = lVar17 + lVar9;
          if (lVar17 != lVar14) {
            do {
              lVar17 = lVar14;
              lVar14 = lVar17 + -0x90;
              if (*(void **)(lVar17 + -0x10) != (void *)0x0) {
                operator_delete__(*(void **)(lVar17 + -0x10));
              }
            } while (*(longlong *)(puVar3 + 8) != lVar14);
            lVar9 = *(longlong *)(lVar17 + -0x98) * 0x90;
          }
          operator_delete__((void *)(lVar14 + -8),lVar9 + 8);
        }
        operator_delete(puVar3,0x28);
      }
    }
  }
  *param_2 = local_78;
LAB_1400490d2:
  FUN_140045200(param_1,(longlong)local_78,param_3);
  puVar3 = local_50[0];
  if ((local_50[0] != (uint *)0x0) && (*local_50[0] != 0xffffffff)) {
    LOCK();
    *local_50[0] = *local_50[0] - 1;
    UNLOCK();
    if ((*local_50[0] == 0) && (local_50[0] != (uint *)0x0)) {
      lVar17 = *(longlong *)(local_50[0] + 8);
      if (lVar17 != 0) {
        lVar9 = *(longlong *)(lVar17 + -8) * 0x90;
        lVar14 = lVar17 + lVar9;
        if (lVar17 != lVar14) {
          do {
            lVar17 = lVar14;
            lVar14 = lVar17 + -0x90;
            if (*(void **)(lVar17 + -0x10) != (void *)0x0) {
              operator_delete__(*(void **)(lVar17 + -0x10));
            }
          } while (*(longlong *)(puVar3 + 8) != lVar14);
          lVar9 = *(longlong *)(lVar17 + -0x98) * 0x90;
        }
        operator_delete__((void *)(lVar14 + -8),lVar9 + 8);
      }
      operator_delete(puVar3,0x28);
    }
  }
  return param_1;
}

