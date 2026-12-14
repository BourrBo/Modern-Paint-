// FUN_140037b00 @ 140037b00

byte * FUN_140037b00(byte *param_1,longlong param_2,int *param_3)

{
  undefined8 uVar1;
  byte bVar2;
  uint uVar3;
  ulonglong uVar4;
  ulonglong *puVar5;
  ulonglong *puVar6;
  ulonglong *puVar7;
  int *piVar8;
  longlong lVar9;
  void *pvVar10;
  byte *extraout_RAX;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  longlong lVar14;
  byte bVar15;
  byte *pbVar16;
  ulonglong uVar17;
  byte *pbVar18;
  char cVar19;
  byte *pbVar20;
  int *piVar21;
  byte *local_68;
  byte *local_58;
  
  uVar12 = *(ulonglong *)(param_2 + 0x10);
  if (uVar12 == 0) {
    uVar4 = *(ulonglong *)(param_2 + 8);
    pbVar20 = param_1;
  }
  else {
    uVar11 = (longlong)*param_3 ^ *(ulonglong *)(param_2 + 0x18);
    uVar11 = (uVar11 >> 0x20 ^ uVar11) * -0x2917014799a6026d;
    uVar11 = (uVar11 ^ uVar11 >> 0x20) * -0x2917014799a6026d;
    uVar4 = (uVar11 ^ uVar11 >> 0x20) & uVar12 - 1;
    pbVar20 = *(byte **)(param_2 + 0x20);
    uVar11 = (ulonglong)((uint)uVar4 & 0x7f);
    pbVar16 = pbVar20 + (uVar4 >> 7) * 0x90;
    while (uVar4 = (ulonglong)pbVar16[uVar11], uVar4 != 0xff) {
      while( true ) {
        if (*param_3 == *(int *)(uVar4 * 0x20 + *(longlong *)(pbVar16 + 0x80))) {
          *(longlong *)param_1 = param_2;
          bVar2 = 1;
          uVar11 = ((longlong)pbVar16 - (longlong)pbVar20 >> 4) * 0x1c71c71c71c71c80 | uVar11;
          goto LAB_140037f14;
        }
        uVar11 = uVar11 + 1;
        if (uVar11 != 0x80) break;
        pbVar16 = pbVar16 + 0x90;
        uVar11 = 0;
        if (((longlong)pbVar16 - (longlong)pbVar20 >> 4) * -0x71c71c71c71c71c7 - (uVar12 >> 7) == 0)
        {
          pbVar16 = pbVar20;
        }
        uVar4 = (ulonglong)*pbVar16;
        if (uVar4 == 0xff) goto LAB_140037e89;
      }
    }
LAB_140037e89:
    uVar4 = *(ulonglong *)(param_2 + 8);
    if (uVar4 < uVar12 >> 1) goto LAB_140037ea4;
  }
  uVar4 = uVar4 + 1;
  if (uVar4 == 0) goto LAB_140038397;
  if (uVar4 < 0x41) {
    lVar9 = 0;
    uVar11 = 0x98;
    uVar17 = 1;
    uVar4 = 0x80;
    local_68 = *(byte **)(param_2 + 0x20);
  }
  else {
    lVar9 = 0x3f;
    if (uVar4 != 0) {
      for (; uVar4 >> lVar9 == 0; lVar9 = lVar9 + -1) {
      }
    }
    uVar3 = (uint)lVar9 ^ 0x3f;
    if ((int)uVar3 < 2) {
LAB_140038397:
      qBadAlloc();
      pbVar16 = *(byte **)pbVar20;
      if (pbVar16 != (byte *)0x0) {
        LOCK();
        *(int *)pbVar16 = *(int *)pbVar16 + -1;
        UNLOCK();
        if ((*(int *)pbVar16 == 0) && (pvVar10 = *(void **)pbVar20, pvVar10 != (void *)0x0)) {
          FUN_140049dd0(*(void **)((longlong)pvVar10 + 0x18));
          operator_delete(pvVar10,0x38);
          return extraout_RAX;
        }
      }
      return pbVar16;
    }
    uVar3 = 0x41 - uVar3;
    pbVar20 = (byte *)(ulonglong)uVar3;
    uVar4 = 1L << ((byte)uVar3 & 0x3f);
    local_68 = *(byte **)(param_2 + 0x20);
    if (0x71c71c71c71c7180 < uVar4) goto LAB_140038397;
    uVar17 = uVar4 >> 7;
    lVar9 = uVar17 - 1;
    uVar11 = uVar17 * 0x90 + 8;
  }
  puVar5 = operator_new__(uVar11);
  *puVar5 = uVar17;
  puVar6 = puVar5 + 1;
  do {
    *(undefined1 *)(puVar6 + 0x11) = 0;
    puVar7 = puVar6 + 0x12;
    puVar6[0x10] = 0;
    *(undefined1 *)((longlong)puVar6 + 0x89) = 0;
    *puVar6 = 0xffffffffffffffff;
    puVar6[1] = 0xffffffffffffffff;
    puVar6[2] = 0xffffffffffffffff;
    puVar6[3] = 0xffffffffffffffff;
    puVar6[4] = 0xffffffffffffffff;
    puVar6[5] = 0xffffffffffffffff;
    puVar6[6] = 0xffffffffffffffff;
    puVar6[7] = 0xffffffffffffffff;
    puVar6[8] = 0xffffffffffffffff;
    puVar6[9] = 0xffffffffffffffff;
    puVar6[10] = 0xffffffffffffffff;
    puVar6[0xb] = 0xffffffffffffffff;
    puVar6[0xc] = 0xffffffffffffffff;
    puVar6[0xd] = 0xffffffffffffffff;
    puVar6[0xe] = 0xffffffffffffffff;
    puVar6[0xf] = 0xffffffffffffffff;
    puVar6 = puVar7;
  } while (puVar5 + lVar9 * 0x12 + 0x13 != puVar7);
  *(ulonglong **)(param_2 + 0x20) = puVar5 + 1;
  *(ulonglong *)(param_2 + 0x10) = uVar4;
  if (uVar12 >> 7 != 0) {
    local_58 = local_68;
    pbVar20 = local_68 + 0x80;
    pbVar16 = local_68;
    do {
      do {
        if (*pbVar16 != 0xff) {
          piVar21 = (int *)((ulonglong)*pbVar16 * 0x20 + *(longlong *)pbVar20);
          uVar11 = (longlong)*piVar21 ^ *(ulonglong *)(param_2 + 0x18);
          uVar11 = (uVar11 >> 0x20 ^ uVar11) * -0x2917014799a6026d;
          lVar9 = *(longlong *)(param_2 + 0x20);
          uVar11 = (uVar11 ^ uVar11 >> 0x20) * -0x2917014799a6026d;
          uVar11 = (uVar11 ^ uVar11 >> 0x20) & *(ulonglong *)(param_2 + 0x10) - 1;
          lVar14 = (uVar11 >> 7) * 0x90 + lVar9;
          uVar11 = (ulonglong)((uint)uVar11 & 0x7f);
          while (((ulonglong)*(byte *)(lVar14 + uVar11) != 0xff &&
                 (*piVar21 !=
                  *(int *)((ulonglong)*(byte *)(lVar14 + uVar11) * 0x20 +
                          *(longlong *)(lVar14 + 0x80))))) {
            uVar11 = uVar11 + 1;
            if (uVar11 == 0x80) {
              lVar14 = lVar14 + 0x90;
              uVar11 = 0;
              if ((lVar14 - lVar9 >> 4) * -0x71c71c71c71c71c7 -
                  (*(ulonglong *)(param_2 + 0x10) >> 7) == 0) {
                lVar14 = lVar9;
                uVar11 = 0;
              }
            }
          }
          bVar2 = *(byte *)(lVar14 + 0x89);
          if (bVar2 == *(byte *)(lVar14 + 0x88)) {
            uVar4 = (ulonglong)bVar2;
            if (bVar2 == 0) {
              pvVar10 = operator_new__(0x600);
              cVar19 = '0';
              uVar17 = 0x30;
            }
            else {
              if (bVar2 == 0x30) {
                cVar19 = 'P';
                uVar13 = 0xa00;
                uVar17 = 0x50;
              }
              else {
                uVar17 = uVar4 + 0x10;
                cVar19 = bVar2 + 0x10;
                uVar13 = uVar17 * 0x20;
              }
              pvVar10 = operator_new__(uVar13);
              memcpy(pvVar10,*(void **)(lVar14 + 0x80),uVar4 << 5);
            }
            do {
              uVar13 = uVar4 + 1;
              *(char *)((longlong)pvVar10 + uVar4 * 0x20) = (char)uVar4 + '\x01';
              uVar4 = uVar13;
            } while (uVar13 < uVar17);
            if (*(void **)(lVar14 + 0x80) != (void *)0x0) {
              operator_delete__(*(void **)(lVar14 + 0x80));
            }
            *(char *)(lVar14 + 0x88) = cVar19;
            bVar2 = *(byte *)(lVar14 + 0x89);
            *(void **)(lVar14 + 0x80) = pvVar10;
          }
          else {
            pvVar10 = *(void **)(lVar14 + 0x80);
          }
          piVar8 = (int *)((ulonglong)bVar2 * 0x20 + (longlong)pvVar10);
          *(char *)(lVar14 + 0x89) = (char)*piVar8;
          *(byte *)(lVar14 + uVar11) = bVar2;
          *piVar8 = *piVar21;
          uVar1 = *(undefined8 *)(piVar21 + 2);
          piVar21[2] = 0;
          piVar21[3] = 0;
          *(undefined8 *)(piVar8 + 2) = uVar1;
          uVar1 = *(undefined8 *)(piVar21 + 4);
          piVar21[4] = 0;
          piVar21[5] = 0;
          *(undefined8 *)(piVar8 + 4) = uVar1;
          uVar1 = *(undefined8 *)(piVar21 + 6);
          piVar21[6] = 0;
          piVar21[7] = 0;
          *(undefined8 *)(piVar8 + 6) = uVar1;
        }
        pbVar16 = pbVar16 + 1;
      } while (pbVar20 != pbVar16);
      pvVar10 = *(void **)pbVar20;
      pbVar16 = local_58;
      if (pvVar10 != (void *)0x0) {
        do {
          bVar2 = *pbVar16;
          if (bVar2 != 0xff) {
            piVar21 = *(int **)((longlong)pvVar10 + (ulonglong)bVar2 * 0x20 + 8);
            if (piVar21 != (int *)0x0) {
              LOCK();
              *piVar21 = *piVar21 + -1;
              UNLOCK();
              if (*piVar21 == 0) {
                free(*(void **)((longlong)pvVar10 + (ulonglong)bVar2 * 0x20 + 8));
              }
              pvVar10 = *(void **)pbVar20;
            }
          }
          pbVar16 = pbVar16 + 1;
        } while (pbVar20 != pbVar16);
        if (pvVar10 != (void *)0x0) {
          operator_delete__(pvVar10);
        }
        pbVar20[0] = 0;
        pbVar20[1] = 0;
        pbVar20[2] = 0;
        pbVar20[3] = 0;
        pbVar20[4] = 0;
        pbVar20[5] = 0;
        pbVar20[6] = 0;
        pbVar20[7] = 0;
      }
      pbVar16 = local_58 + 0x90;
      pbVar20 = pbVar20 + 0x90;
      local_58 = pbVar16;
    } while (local_68 + (uVar12 >> 7) * 0x90 + 0x80 != pbVar20);
  }
  if (local_68 != (byte *)0x0) {
    lVar9 = *(longlong *)(local_68 + -8) * 0x90;
    pbVar20 = local_68 + lVar9;
    if (local_68 != pbVar20) {
      pbVar16 = pbVar20 + -0x10;
      do {
        pbVar20 = pbVar20 + -0x90;
        if (*(longlong *)pbVar16 != 0) {
          pvVar10 = *(void **)pbVar16;
          pbVar18 = pbVar20;
          do {
            bVar2 = *pbVar18;
            if (bVar2 != 0xff) {
              piVar21 = *(int **)((longlong)pvVar10 + (ulonglong)bVar2 * 0x20 + 8);
              if (piVar21 != (int *)0x0) {
                LOCK();
                *piVar21 = *piVar21 + -1;
                UNLOCK();
                if (*piVar21 == 0) {
                  free(*(void **)((longlong)pvVar10 + (ulonglong)bVar2 * 0x20 + 8));
                }
                pvVar10 = *(void **)pbVar16;
              }
            }
            pbVar18 = pbVar18 + 1;
          } while (pbVar16 != pbVar18);
          if (pvVar10 != (void *)0x0) {
            operator_delete__(pvVar10);
          }
        }
        pbVar16 = pbVar16 + -0x90;
      } while (local_68 != pbVar20);
      lVar9 = *(longlong *)(local_68 + -8) * 0x90;
    }
    operator_delete__(local_68 + -8,lVar9 + 8);
  }
  uVar12 = (longlong)*param_3 ^ *(ulonglong *)(param_2 + 0x18);
  uVar12 = (uVar12 >> 0x20 ^ uVar12) * -0x2917014799a6026d;
  uVar12 = (uVar12 ^ uVar12 >> 0x20) * -0x2917014799a6026d;
  pbVar20 = *(byte **)(param_2 + 0x20);
  uVar12 = (uVar12 ^ uVar12 >> 0x20) & *(ulonglong *)(param_2 + 0x10) - 1;
  uVar11 = (ulonglong)((uint)uVar12 & 0x7f);
  pbVar16 = pbVar20 + (uVar12 >> 7) * 0x90;
  while (((ulonglong)pbVar16[uVar11] != 0xff &&
         (*param_3 != *(int *)((ulonglong)pbVar16[uVar11] * 0x20 + *(longlong *)(pbVar16 + 0x80)))))
  {
    uVar11 = uVar11 + 1;
    if (uVar11 == 0x80) {
      pbVar16 = pbVar16 + 0x90;
      uVar11 = 0;
      if (((longlong)pbVar16 - (longlong)pbVar20 >> 4) * -0x71c71c71c71c71c7 -
          (*(ulonglong *)(param_2 + 0x10) >> 7) == 0) {
        pbVar16 = pbVar20;
      }
    }
  }
LAB_140037ea4:
  bVar2 = pbVar16[0x89];
  if (bVar2 == pbVar16[0x88]) {
    uVar12 = (ulonglong)bVar2;
    if (bVar2 == 0) {
      bVar15 = 0x30;
      uVar4 = 0x30;
      pvVar10 = operator_new__(0x600);
    }
    else {
      if (bVar2 == 0x30) {
        bVar15 = 0x50;
        uVar17 = 0xa00;
        uVar4 = 0x50;
      }
      else {
        uVar4 = uVar12 + 0x10;
        bVar15 = bVar2 + 0x10;
        uVar17 = uVar4 * 0x20;
      }
      pvVar10 = operator_new__(uVar17);
      memcpy(pvVar10,*(void **)(pbVar16 + 0x80),uVar12 << 5);
    }
    do {
      uVar17 = uVar12 + 1;
      *(char *)((longlong)pvVar10 + uVar12 * 0x20) = (char)uVar12 + '\x01';
      uVar12 = uVar17;
    } while (uVar17 < uVar4);
    if (*(void **)(pbVar16 + 0x80) != (void *)0x0) {
      operator_delete__(*(void **)(pbVar16 + 0x80));
    }
    bVar2 = pbVar16[0x89];
    *(void **)(pbVar16 + 0x80) = pvVar10;
    pbVar16[0x88] = bVar15;
  }
  else {
    pvVar10 = *(void **)(pbVar16 + 0x80);
  }
  pbVar16[0x89] = *(byte *)((longlong)pvVar10 + (ulonglong)bVar2 * 0x20);
  pbVar16[uVar11] = bVar2;
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 1;
  *(longlong *)param_1 = param_2;
  bVar2 = 0;
  uVar11 = ((longlong)pbVar16 - *(longlong *)(param_2 + 0x20) >> 4) * 0x1c71c71c71c71c80 | uVar11;
LAB_140037f14:
  *(ulonglong *)(param_1 + 8) = uVar11;
  param_1[0x10] = bVar2;
  return param_1;
}

