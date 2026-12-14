// FUN_140050580 @ 140050580

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_140050580(int *param_1,int param_2,uint *param_3,uint *param_4,uint param_5,uint param_6,
                   uint *param_7,undefined8 *param_8)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  undefined8 *puVar11;
  uint *puVar12;
  uint *puVar13;
  ulonglong uVar14;
  longlong lVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  int *piVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  int iVar21;
  int *piVar22;
  char cVar23;
  uint *puVar24;
  ulonglong uVar25;
  bool bVar26;
  uint uVar27;
  uint uVar28;
  int iVar29;
  bool bVar30;
  int iVar31;
  uint uVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  uint local_ac;
  int *local_a8;
  uint local_a0;
  int *local_98;
  uint local_84;
  uint local_80;
  uint local_6c;
  uint local_5c [7];
  
  uVar8 = *param_4;
  *param_4 = uVar8 & 0xffffffcf;
  switch(uVar8 & 7) {
  case 0:
    goto switchD_1400505d9_caseD_0;
  case 1:
  case 2:
    iVar9 = *param_1;
    iVar21 = 0;
    if (0x20 < iVar9) {
      iVar31 = 0x20;
      do {
        iVar31 = iVar31 * 2;
        iVar21 = iVar21 + 1;
      } while (iVar31 < iVar9);
    }
    puVar11 = (undefined8 *)FUN_140051e60(iVar21);
    puVar12 = (uint *)(puVar11 + 3);
    puVar24 = param_3;
    do {
      uVar32 = *puVar24;
      puVar24 = puVar24 + 1;
      puVar13 = puVar12 + 1;
      *puVar12 = uVar32;
      puVar12 = puVar13;
    } while (puVar24 <= param_3 + (iVar9 + -1 >> 5));
    uVar14 = (longlong)puVar13 - (longlong)(puVar11 + 3) >> 2;
    uVar25 = uVar14 & 0xffffffff;
    lVar15 = (longlong)puVar11 + (longlong)(int)uVar14 * 4;
LAB_140050703:
    iVar21 = (int)uVar25;
    uVar32 = iVar21 - 1;
    uVar25 = (ulonglong)uVar32;
    if (*(int *)(lVar15 + 0x14) == 0) break;
    *(int *)((longlong)puVar11 + 0x14) = iVar21;
    puVar12 = (uint *)((longlong)puVar11 + (longlong)(int)uVar32 * 4 + 0x18);
    uVar32 = 0x1f;
    if (*puVar12 != 0) {
      for (; *puVar12 >> uVar32 == 0; uVar32 = uVar32 - 1) {
      }
    }
    iVar21 = iVar21 * 0x20 - (uVar32 ^ 0x1f);
    goto LAB_140050727;
  case 3:
    *param_7 = 0xffff8000;
    piVar10 = (int *)FUN_140050350("Infinity",param_8,8);
    return piVar10;
  case 4:
    *param_7 = 0xffff8000;
    piVar10 = (int *)FUN_140050350("NaN",param_8,3);
    return piVar10;
  default:
    return (int *)0x0;
  }
  lVar15 = lVar15 + -4;
  if (uVar32 == 0) goto LAB_140050861;
  goto LAB_140050703;
LAB_14005183a:
  while (uVar8 = FUN_140052470((longlong)puVar17,(longlong)puVar16), 0 < (int)uVar8) {
    *(char *)((longlong)piVar10 + -1) = (char)uVar32;
    puVar20 = FUN_140051fd0(puVar16,10,0);
    if (puVar19 == puVar16) {
      puVar19 = puVar20;
    }
    puVar11 = FUN_140051fd0(puVar11,10,0);
    uVar14 = FUN_140050400((longlong)puVar11,(longlong)puVar17);
    uVar32 = (int)uVar14 + 0x30;
    local_a8 = piVar10;
    puVar16 = puVar20;
    piVar10 = (int *)((longlong)piVar10 + 1);
  }
  if (uVar32 == 0x39) {
LAB_140051a1c:
    cVar23 = '9';
    *(undefined1 *)local_a8 = 0x39;
    goto LAB_140051590;
  }
  uVar32 = uVar32 + 1;
  local_a0 = 0x20;
LAB_140051869:
  *(char *)local_a8 = (char)uVar32;
LAB_140051290:
  FUN_140051f60(puVar17);
  piVar18 = local_98;
  if (puVar16 == (undefined8 *)0x0) goto LAB_140050e4f;
  if ((puVar19 != (undefined8 *)0x0) && (puVar19 != puVar16)) {
    FUN_140051f60(puVar19);
  }
  goto LAB_140050e33;
code_r0x000140051a85:
  cVar23 = (char)uVar5 + '\x01';
LAB_140051a8d:
  *(char *)piVar10 = cVar23;
  local_a0 = 0x20;
  piVar18 = local_98;
  piVar10 = piVar22;
  goto LAB_140050e4f;
LAB_140050861:
  *(undefined4 *)((longlong)puVar11 + 0x14) = 0;
  iVar21 = 0;
LAB_140050727:
  local_5c[0] = FUN_140051d00((longlong)puVar11);
  iVar31 = param_2;
  if (local_5c[0] != 0) {
    FUN_140051c20((longlong)puVar11,local_5c[0]);
    iVar21 = iVar21 - local_5c[0];
    iVar31 = param_2 + local_5c[0];
  }
  if (*(int *)((longlong)puVar11 + 0x14) == 0) {
    FUN_140051f60(puVar11);
switchD_1400505d9_caseD_0:
    *param_7 = 1;
    piVar10 = (int *)FUN_140050350("0",param_8,1);
    return piVar10;
  }
  uVar14 = FUN_140052620((longlong)puVar11,(int *)local_5c);
  iVar3 = iVar31 + iVar21;
  iVar29 = iVar3 + -1;
  uVar32 = (uint)(uVar14 >> 0x20) & 0xfffff | 0x3ff00000;
  iVar4 = 1 - iVar3;
  if (-1 < iVar29) {
    iVar4 = iVar29;
  }
  dVar34 = ((double)(uVar14 & 0xffffffff | (ulonglong)uVar32 << 0x20) - _DAT_140062538) *
           _DAT_140062540 + _DAT_140062548 + (double)iVar29 * _DAT_140062550;
  if (0 < iVar4 + -0x435) {
    dVar34 = dVar34 + (double)(iVar4 + -0x435) * _DAT_140062558;
  }
  local_ac = (uint)dVar34;
  if ((dVar34 < 0.0) && ((double)(int)local_ac != dVar34)) {
    local_ac = local_ac - 1;
  }
  dVar34 = (double)(uVar14 & 0xffffffff | (ulonglong)(iVar29 * 0x100000 + uVar32) << 0x20);
  uVar32 = (iVar21 - iVar29) - 1;
  if (local_ac < 0x17) {
    if (dVar34 < *(double *)(PTR_DAT_140062df0 + (longlong)(int)local_ac * 8)) {
      local_ac = local_ac - 1;
      bVar1 = false;
      goto LAB_140050899;
    }
    bVar1 = false;
    uVar7 = 0;
    if ((int)uVar32 < 0) goto LAB_140050ea0;
LAB_140050b59:
    local_84 = local_ac;
    local_80 = 0;
    uVar32 = uVar32 + local_ac;
  }
  else {
    bVar1 = true;
LAB_140050899:
    uVar7 = 0;
    if ((int)uVar32 < 0) {
LAB_140050ea0:
      uVar32 = 0;
      uVar7 = 1 - (iVar21 - iVar29);
    }
    local_84 = local_ac;
    if (-1 < (int)local_ac) goto LAB_140050b59;
    local_ac = 0;
    uVar7 = uVar7 - local_84;
    local_80 = -local_84;
  }
  uVar28 = local_80;
  uVar27 = uVar7;
  if (param_5 < 10) {
    bVar26 = 5 < (int)param_5;
    if (bVar26) {
      param_5 = param_5 - 4;
    }
    uVar5 = param_6;
    if (param_5 == 3) {
      bVar30 = false;
LAB_140051016:
      local_6c = local_84 + param_6;
      uVar6 = local_6c + 1;
      local_5c[0] = uVar6;
      if ((int)uVar6 < 1) {
        local_5c[0] = 1;
      }
    }
    else {
      if ((int)param_5 < 4) {
        if (param_5 != 2) goto LAB_140050b7c;
        bVar30 = false;
      }
      else {
        if (param_5 != 4) {
          if (param_5 != 5) goto LAB_140050b7c;
          bVar30 = true;
          goto LAB_140051016;
        }
        bVar30 = true;
      }
      local_6c = 1;
      uVar5 = local_6c;
      local_5c[0] = local_6c;
      uVar6 = local_6c;
      if (0 < (int)param_6) {
        uVar5 = param_6;
        local_6c = param_6;
        local_5c[0] = param_6;
        uVar6 = param_6;
      }
    }
    param_6 = uVar5;
    local_98 = FUN_140050320(local_5c[0]);
    bVar26 = (!bVar26 && iVar3 + 0x3fdU < 0x7f8) && uVar6 < 0xf;
    local_a0 = param_1[3] - 1;
    if (local_a0 != 0) {
LAB_14005097f:
      uVar5 = 2;
      if (-1 < (int)local_a0) {
        uVar5 = local_a0;
      }
      local_a0 = uVar5;
      if ((uVar8 & 8) != 0) {
        local_a0 = 3 - uVar5;
        goto LAB_1400509a8;
      }
LAB_140050f65:
      if ((iVar31 < 0) || (param_1[5] < (int)local_84)) {
        if (bVar30) {
LAB_140050bf0:
          iVar29 = param_1[1];
          local_5c[0] = (iVar9 - iVar21) + 1;
          if (iVar31 - (iVar9 - iVar21) < iVar29) goto LAB_140050c0a;
LAB_1400512f0:
          if ((int)param_5 < 2) goto LAB_1400515e0;
LAB_1400512fe:
          uVar8 = uVar6 - 1;
          if ((int)local_80 < (int)uVar8) {
            uVar28 = 0;
            local_ac = local_ac + (uVar8 - local_80);
            local_80 = uVar8;
          }
          else {
            uVar28 = local_80 - uVar8;
          }
          if ((int)uVar6 < 0) {
            local_5c[0] = 0;
            uVar27 = uVar7 - uVar6;
          }
          else {
            uVar32 = uVar32 + uVar6;
            local_5c[0] = uVar6;
            uVar7 = uVar6 + uVar7;
          }
          goto LAB_140050c5c;
        }
        puVar16 = (undefined8 *)0x0;
        bVar26 = false;
        goto LAB_140050c7b;
      }
      dVar37 = *(double *)(PTR_DAT_140062df0 + (longlong)(int)local_84 * 8);
      if ((-1 < (int)param_6) || (0 < (int)uVar6)) goto LAB_140051480;
      if ((uVar6 == 0) && (dVar37 * _DAT_140062588 < dVar34)) {
        local_ac = local_84 + 2;
        puVar17 = (undefined8 *)0x0;
        puVar16 = (undefined8 *)0x0;
        goto LAB_140050e03;
      }
LAB_140051060:
      puVar17 = (undefined8 *)0x0;
      puVar16 = (undefined8 *)0x0;
      goto LAB_140051065;
    }
LAB_1400509a8:
    dVar37 = DAT_140062570;
    if ((!bVar26) || (local_a0 != 0 || local_84 != 0)) goto LAB_140050f65;
    local_5c[0] = 0;
    if ((!bVar1) || (DAT_140062568 <= dVar34)) {
      dVar35 = dVar34 + dVar34 + _DAT_140062580;
      dVar35 = (double)((ulonglong)dVar35 & 0xffffffff |
                       (ulonglong)((int)((ulonglong)dVar35 >> 0x20) + 0xfcc00000) << 0x20);
      if (uVar6 == 0) goto LAB_140050f34;
      iVar29 = 0;
      uVar8 = uVar6;
      dVar33 = dVar34;
LAB_140050a2c:
      if (bVar30) {
        dVar36 = DAT_1400625a0 / *(double *)(PTR_DAT_140062df0 + (longlong)(int)(uVar8 - 1) * 8);
        uVar5 = (int)dVar33 + 0x30;
        piVar22 = (int *)((longlong)local_98 + 1);
        *(char *)local_98 = (char)uVar5;
        dVar38 = DAT_140062570;
        dVar37 = DAT_140062568;
        dVar36 = dVar36 - dVar35;
        dVar33 = dVar33 - (double)(int)dVar33;
        if (dVar36 <= dVar33) {
          if (DAT_140062568 - dVar33 < dVar36) {
            local_ac = iVar29 + 1;
            goto LAB_140051a7c;
          }
          local_5c[0] = 1;
          piVar10 = piVar22;
          if (1 < (int)uVar8) {
            do {
              dVar33 = dVar33 * dVar38;
              piVar22 = (int *)((longlong)piVar10 + 1);
              dVar36 = dVar36 * dVar38;
              iVar4 = (int)dVar33;
              uVar5 = iVar4 + 0x30;
              *(char *)piVar10 = (char)uVar5;
              dVar33 = dVar33 - (double)iVar4;
              if (dVar33 < dVar36) goto LAB_140050b10;
              if (dVar37 - dVar33 < dVar36) {
                local_ac = iVar29 + 1;
                goto LAB_140051a7c;
              }
              local_5c[0] = local_5c[0] + 1;
              piVar10 = piVar22;
            } while ((int)local_5c[0] < (int)uVar8);
          }
          goto LAB_140050f5d;
        }
LAB_140050b10:
        local_ac = iVar29 + 1;
        local_a0 = 0;
        piVar18 = local_98;
        piVar10 = piVar22;
        if (dVar33 == 0.0) goto LAB_140050e4f;
        goto LAB_140050b2e;
      }
      dVar35 = *(double *)(PTR_DAT_140062df0 + (longlong)(int)(uVar8 - 1) * 8) * dVar35;
      local_5c[0] = 1;
      piVar10 = local_98;
      dVar38 = dVar33;
      bVar2 = false;
      while( true ) {
        iVar4 = (int)dVar38;
        if (iVar4 != 0) {
          dVar38 = dVar38 - (double)iVar4;
          bVar2 = bVar26;
        }
        piVar22 = (int *)((longlong)piVar10 + 1);
        uVar5 = iVar4 + 0x30;
        *(char *)piVar10 = (char)uVar5;
        if (local_5c[0] == uVar8) break;
        dVar38 = dVar38 * dVar37;
        local_5c[0] = local_5c[0] + 1;
        piVar10 = piVar22;
        bVar2 = bVar26;
      }
      if (bVar2) {
        dVar33 = dVar38;
      }
      if (dVar35 + DAT_1400625a0 < dVar33) {
        local_ac = iVar29 + 1;
        goto LAB_140051a7c;
      }
      if (DAT_1400625a0 - dVar35 <= dVar33) goto LAB_140050f5d;
      if (dVar33 == 0.0) {
        local_ac = iVar29 + 1;
        local_a0 = 0;
      }
      else {
        local_ac = iVar29 + 1;
        local_a0 = 0x10;
      }
      goto LAB_140051793;
    }
    if (uVar6 != 0) {
      if (0 < (int)local_6c) {
        iVar29 = -1;
        dVar33 = dVar34 * DAT_140062570;
        dVar35 = DAT_140062578 * dVar33 + _DAT_140062580;
        dVar35 = (double)((ulonglong)dVar35 & 0xffffffff |
                         (ulonglong)((int)((ulonglong)dVar35 >> 0x20) + 0xfcc00000) << 0x20);
        uVar8 = local_6c;
        goto LAB_140050a2c;
      }
      goto LAB_140050f5d;
    }
    dVar37 = dVar34 + dVar34 + _DAT_140062580;
    dVar35 = (double)((ulonglong)dVar37 & 0xffffffff |
                     (ulonglong)((int)((ulonglong)dVar37 >> 0x20) + 0xfcc00000) << 0x20);
LAB_140050f34:
    if (dVar34 - _DAT_140062588 <= dVar35) {
      if ((double)((ulonglong)dVar35 ^ _DAT_140062590) <= dVar34 - _DAT_140062588) {
LAB_140050f5d:
        local_a0 = 0;
        goto LAB_140050f65;
      }
      goto LAB_140051060;
    }
    local_ac = 2;
    puVar17 = (undefined8 *)0x0;
    puVar16 = (undefined8 *)0x0;
LAB_140050e03:
    *(undefined1 *)local_98 = 0x31;
    local_a0 = 0x20;
    piVar18 = local_98;
    local_98 = (int *)((longlong)local_98 + 1);
  }
  else {
    param_5 = 0;
LAB_140050b7c:
    local_5c[0] = (int)((double)iVar9 * _DAT_140062560) + 3;
    local_98 = FUN_140050320(local_5c[0]);
    local_a0 = param_1[3] - 1;
    if (local_a0 != 0) {
      bVar26 = false;
      bVar30 = true;
      local_6c = 0xffffffff;
      uVar6 = 0xffffffff;
      param_6 = 0;
      goto LAB_14005097f;
    }
    if (-1 < iVar31) {
      if (param_1[5] < (int)local_84) {
        param_6 = 0;
        uVar6 = 0xffffffff;
        local_6c = 0xffffffff;
        goto LAB_140050bf0;
      }
      uVar6 = 0xffffffff;
      dVar37 = *(double *)(PTR_DAT_140062df0 + (longlong)(int)local_84 * 8);
LAB_140051480:
      local_5c[0] = 1;
      local_ac = local_84 + 1;
      piVar22 = (int *)((longlong)local_98 + 1);
      uVar8 = (uint)(dVar34 / dVar37);
      *(char *)local_98 = (char)uVar8 + '0';
      dVar35 = DAT_140062570;
      dVar34 = dVar34 - (double)(int)uVar8 * dVar37;
      piVar18 = local_98;
      if (dVar34 == 0.0) {
LAB_140051537:
        local_a0 = 0;
        piVar10 = piVar22;
        goto LAB_140050e4f;
      }
      uVar32 = 1;
      piVar10 = piVar22;
      if (uVar6 != 1) {
        do {
          uVar32 = uVar32 + 1;
          piVar22 = (int *)((longlong)piVar10 + 1);
          uVar8 = (uint)((dVar34 * dVar35) / dVar37);
          *(char *)piVar10 = (char)uVar8 + '0';
          dVar34 = dVar34 * dVar35 - (double)(int)uVar8 * dVar37;
          local_5c[0] = uVar32;
          if (dVar34 == 0.0) goto LAB_140051537;
          piVar10 = piVar22;
        } while (uVar32 != uVar6);
      }
      if (local_a0 != 0) {
        if (local_a0 == 1) {
          uVar5 = (uint)*(byte *)((longlong)piVar22 + -1);
          goto LAB_140051a7c;
        }
LAB_140050b2e:
        local_98 = piVar22;
        local_a0 = 0x10;
        piVar10 = local_98;
        goto LAB_140050e4f;
      }
      uVar5 = (uint)*(byte *)((longlong)piVar22 + -1);
      if (dVar37 < dVar34 + dVar34) {
LAB_140051a7c:
        do {
          piVar10 = (int *)((longlong)piVar22 + -1);
          if ((char)uVar5 != '9') goto code_r0x000140051a85;
          if (piVar10 == local_98) {
            local_ac = local_ac + 1;
            *(undefined1 *)local_98 = 0x30;
            cVar23 = '1';
            piVar10 = local_98;
            goto LAB_140051a8d;
          }
          uVar5 = (uint)*(byte *)((longlong)piVar22 + -2);
          piVar22 = piVar10;
        } while( true );
      }
      if (dVar34 + dVar34 == dVar37) {
        if ((uVar8 & 1) != 0) goto LAB_140051a7c;
        local_a0 = 0x10;
      }
      else {
        local_a0 = 0x10;
      }
LAB_140051793:
      do {
        piVar10 = piVar22;
        piVar18 = local_98;
        piVar22 = (int *)((longlong)piVar10 + -1);
      } while (*(char *)((longlong)piVar10 + -1) == '0');
      goto LAB_140050e4f;
    }
    iVar29 = param_1[1];
    param_6 = 0;
    local_5c[0] = (iVar9 - iVar21) + 1;
    local_6c = 0xffffffff;
    uVar6 = 0xffffffff;
    if (iVar31 - (iVar9 - iVar21) < iVar29) {
LAB_140050c0a:
      if ((param_5 - 3 & 0xfffffffd) == 0) goto LAB_1400512f0;
      local_5c[0] = (iVar31 - iVar29) + 1;
      if ((1 < (int)param_5 && 0 < (int)uVar6) && ((int)uVar6 < (int)local_5c[0]))
      goto LAB_1400512fe;
      uVar32 = uVar32 + local_5c[0];
      uVar7 = local_5c[0] + uVar7;
    }
    else {
LAB_1400515e0:
      uVar32 = uVar32 + local_5c[0];
      uVar7 = uVar7 + local_5c[0];
    }
LAB_140050c5c:
    puVar16 = (undefined8 *)FUN_140052090(1);
    bVar26 = true;
LAB_140050c7b:
    if ((0 < (int)uVar27) && (0 < (int)uVar32)) {
      local_5c[0] = uVar32;
      if ((int)uVar27 <= (int)uVar32) {
        local_5c[0] = uVar27;
      }
      uVar7 = uVar7 - local_5c[0];
      uVar27 = uVar27 - local_5c[0];
      uVar32 = uVar32 - local_5c[0];
    }
    if (local_80 != 0) {
      if (bVar26) {
        if (0 < (int)uVar28) {
          puVar16 = FUN_1400521f0(puVar16,uVar28);
          puVar17 = (undefined8 *)FUN_1400520c0((longlong)puVar16,(longlong)puVar11);
          FUN_140051f60(puVar11);
          puVar11 = puVar17;
        }
        if (local_80 - uVar28 != 0) {
          puVar11 = FUN_1400521f0(puVar11,local_80 - uVar28);
        }
      }
      else {
        puVar11 = FUN_1400521f0(puVar11,local_80);
      }
    }
    puVar17 = (undefined8 *)FUN_140052090(1);
    bVar30 = iVar21 == 1 && (int)param_5 < 2;
    if ((int)local_ac < 1) {
      bVar2 = false;
      if ((bVar30) && (param_1[1] + 1 < param_2)) {
LAB_14005193a:
        uVar7 = uVar7 + 1;
        uVar32 = uVar32 + 1;
        bVar2 = true;
      }
      uVar8 = 0x1f;
      if (local_ac != 0) goto LAB_1400510a3;
    }
    else {
      puVar17 = FUN_1400521f0(puVar17,local_ac);
      if ((bVar30) && (param_1[1] + 1 < param_2)) goto LAB_14005193a;
      bVar2 = false;
LAB_1400510a3:
      puVar12 = (uint *)((longlong)puVar17 +
                        (longlong)(*(int *)((longlong)puVar17 + 0x14) + -1) * 4 + 0x18);
      uVar8 = 0x1f;
      if (*puVar12 != 0) {
        for (; *puVar12 >> uVar8 == 0; uVar8 = uVar8 - 1) {
        }
      }
      uVar8 = uVar8 ^ 0x1f;
    }
    uVar8 = (uVar8 - uVar32) - 4 & 0x1f;
    local_5c[0] = uVar8;
    if (0 < (int)(uVar7 + uVar8)) {
      puVar11 = (undefined8 *)FUN_140052380(puVar11,uVar7 + uVar8);
    }
    if (0 < (int)(uVar32 + local_5c[0])) {
      puVar17 = (undefined8 *)FUN_140052380(puVar17,uVar32 + local_5c[0]);
    }
    if ((bVar1) && (uVar32 = FUN_140052470((longlong)puVar11,(longlong)puVar17), (int)uVar32 < 0)) {
      puVar11 = FUN_140051fd0(puVar11,10,0);
      uVar32 = local_84 - 1;
      if (bVar26) {
        puVar16 = FUN_140051fd0(puVar16,10,0);
        if ((int)param_5 < 3 || 0 < (int)local_6c) {
          local_ac = local_84;
LAB_1400510d7:
          puVar19 = puVar16;
          if (0 < (int)(uVar8 + uVar27)) {
            puVar19 = (undefined8 *)FUN_140052380(puVar16,uVar8 + uVar27);
          }
          puVar16 = puVar19;
          if (bVar2) {
            puVar16 = (undefined8 *)FUN_140051e60(*(int *)(puVar19 + 1));
            memcpy(puVar16 + 2,puVar19 + 2,(longlong)*(int *)((longlong)puVar19 + 0x14) * 4 + 8);
            puVar16 = (undefined8 *)FUN_140052380(puVar16,1);
          }
          local_5c[0] = 1;
          local_a8 = local_98;
          while( true ) {
            uVar14 = FUN_140050400((longlong)puVar11,(longlong)puVar17);
            iVar9 = (int)uVar14;
            uVar32 = iVar9 + 0x30;
            uVar8 = FUN_140052470((longlong)puVar11,(longlong)puVar19);
            puVar20 = (undefined8 *)FUN_1400524b0((longlong)puVar17,(longlong)puVar16);
            if (*(int *)(puVar20 + 2) == 0) {
              uVar7 = FUN_140052470((longlong)puVar11,(longlong)puVar20);
              FUN_140051f60(puVar20);
              if ((uVar7 == 0 && param_5 == 0) && (uVar7 = 0, (*param_3 & 1) == 0 && local_a0 == 0))
              {
                piVar10 = (int *)((longlong)local_a8 + 1);
                if (uVar32 == 0x39) goto LAB_140051a1c;
                if ((int)uVar8 < 1) {
                  if (*(int *)((longlong)puVar11 + 0x14) < 2) {
                    local_a0 = 0;
                    if (*(int *)(puVar11 + 3) != 0) {
                      local_a0 = 0x10;
                    }
                  }
                  else {
                    local_a0 = 0x10;
                  }
                }
                else {
                  uVar32 = iVar9 + 0x31;
                  local_a0 = 0x20;
                }
                *(char *)local_a8 = (char)uVar32;
                goto LAB_140051290;
              }
            }
            else {
              FUN_140051f60(puVar20);
              uVar7 = 1;
            }
            if (((int)uVar8 < 0) || ((uVar8 == 0 && param_5 == 0 && ((*param_3 & 1) == 0)))) break;
            piVar10 = (int *)((longlong)local_a8 + 1);
            if ((0 < (int)uVar7) && (local_a0 != 2)) {
              if (uVar32 == 0x39) goto LAB_140051a1c;
              local_a0 = 0x20;
              *(char *)local_a8 = (char)uVar32 + '\x01';
              goto LAB_140051290;
            }
            *(char *)local_a8 = (char)uVar32;
            if (local_5c[0] == local_6c) goto LAB_1400513ec;
            puVar11 = FUN_140051fd0(puVar11,10,0);
            if (puVar19 == puVar16) {
              puVar16 = FUN_140051fd0(puVar19,10,0);
              puVar19 = puVar16;
            }
            else {
              puVar19 = FUN_140051fd0(puVar19,10,0);
              puVar16 = FUN_140051fd0(puVar16,10,0);
            }
            local_5c[0] = local_5c[0] + 1;
            local_a8 = piVar10;
          }
          piVar10 = (int *)((longlong)local_a8 + 1);
          if (local_a0 == 0) {
            if (0 < (int)uVar7) goto LAB_1400519c9;
          }
          else {
            if ((1 < *(int *)((longlong)puVar11 + 0x14)) || (*(int *)(puVar11 + 3) != 0)) {
              if (local_a0 != 2) goto LAB_14005183a;
              goto LAB_140051a0b;
            }
            if ((int)uVar7 < 1) {
              local_a0 = 0;
              goto LAB_140051869;
            }
LAB_1400519c9:
            puVar11 = (undefined8 *)FUN_140052380(puVar11,1);
            uVar8 = FUN_140052470((longlong)puVar11,(longlong)puVar17);
            if (((int)uVar8 < 1) && ((uVar8 != 0 || ((uVar32 & 1) == 0)))) {
              local_a0 = 0x20;
              goto LAB_140051a00;
            }
            if (uVar32 == 0x39) goto LAB_140051a1c;
            local_a0 = 0x20;
            uVar32 = iVar9 + 0x31;
          }
LAB_140051a00:
          if (*(int *)((longlong)puVar11 + 0x14) < 2) {
            if (*(int *)(puVar11 + 3) != 0) {
              local_a0 = 0x10;
            }
            goto LAB_140051869;
          }
LAB_140051a0b:
          local_a0 = 0x10;
          goto LAB_140051869;
        }
      }
      else if ((int)param_5 < 3 || 0 < (int)local_6c) {
        local_ac = local_84;
        goto LAB_1400513a0;
      }
    }
    else {
      local_6c = uVar6;
      if ((0 < (int)uVar6) || (uVar32 = local_84, (int)param_5 < 3)) {
        local_ac = local_84 + 1;
        if (bVar26) goto LAB_1400510d7;
LAB_1400513a0:
        local_5c[0] = 1;
        piVar22 = local_98;
        while( true ) {
          uVar14 = FUN_140050400((longlong)puVar11,(longlong)puVar17);
          piVar10 = (int *)((longlong)piVar22 + 1);
          uVar32 = (int)uVar14 + 0x30;
          *(char *)piVar22 = (char)uVar32;
          if ((int)local_6c <= (int)local_5c[0]) break;
          puVar11 = FUN_140051fd0(puVar11,10,0);
          local_5c[0] = local_5c[0] + 1;
          piVar22 = piVar10;
        }
        puVar19 = (undefined8 *)0x0;
LAB_1400513ec:
        if (local_a0 == 0) {
          puVar11 = (undefined8 *)FUN_140052380(puVar11,1);
          uVar8 = FUN_140052470((longlong)puVar11,(longlong)puVar17);
          cVar23 = *(char *)((longlong)piVar10 + -1);
          if ((0 < (int)uVar8) || ((uVar8 == 0 && ((uVar32 & 1) != 0)))) {
LAB_140051590:
            while (piVar22 = (int *)((longlong)piVar10 + -1), cVar23 == '9') {
              if (piVar22 == local_98) {
                local_a0 = 0x20;
                local_ac = local_ac + 1;
                *(undefined1 *)local_98 = 0x31;
                goto LAB_140051290;
              }
              cVar23 = *(char *)((longlong)piVar10 + -2);
              piVar10 = piVar22;
            }
            local_a0 = 0x20;
            *(char *)piVar22 = cVar23 + '\x01';
            goto LAB_140051290;
          }
          iVar9 = *(int *)((longlong)puVar11 + 0x14);
LAB_14005168d:
          local_a0 = 0x10;
          if (iVar9 < 2) {
            local_a0 = ~-(uint)(*(int *)(puVar11 + 3) == 0) & 0x10;
          }
        }
        else {
          iVar9 = *(int *)((longlong)puVar11 + 0x14);
          cVar23 = *(char *)((longlong)piVar10 + -1);
          if (local_a0 == 2) goto LAB_14005168d;
          if ((1 < iVar9) || (*(int *)(puVar11 + 3) != 0)) goto LAB_140051590;
          local_a0 = 0;
        }
        while (cVar23 == '0') {
          cVar23 = *(char *)((longlong)piVar10 + -2);
          piVar10 = (int *)((longlong)piVar10 + -1);
        }
        goto LAB_140051290;
      }
    }
    local_84 = uVar32;
    if (local_6c == 0) {
      puVar17 = FUN_140051fd0(puVar17,5,0);
      uVar8 = FUN_140052470((longlong)puVar11,(longlong)puVar17);
      if (0 < (int)uVar8) {
        local_ac = local_84 + 2;
        goto LAB_140050e03;
      }
    }
LAB_140051065:
    local_a0 = 0x10;
    local_ac = -param_6;
    piVar18 = local_98;
  }
  FUN_140051f60(puVar17);
  piVar10 = local_98;
  if (puVar16 == (undefined8 *)0x0) goto LAB_140050e4f;
LAB_140050e33:
  local_98 = piVar10;
  FUN_140051f60(puVar16);
  piVar10 = local_98;
LAB_140050e4f:
  local_98 = piVar10;
  FUN_140051f60(puVar11);
  *(undefined1 *)local_98 = 0;
  *param_7 = local_ac;
  if (param_8 != (undefined8 *)0x0) {
    *param_8 = local_98;
  }
  *param_4 = *param_4 | local_a0;
  return piVar18;
}

