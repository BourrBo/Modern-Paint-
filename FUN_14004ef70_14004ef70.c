// FUN_14004ef70 @ 14004ef70

void FUN_14004ef70(int param_1,ulonglong param_2,undefined8 *param_3)

{
  uint uVar1;
  bool bVar2;
  longlong lVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  ulonglong uVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte bVar10;
  byte bVar11;
  int iVar12;
  byte *pbVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  byte *pbVar17;
  int iVar18;
  int iVar19;
  byte bVar20;
  undefined1 auStack_68 [32];
  byte abStack_48 [8];
  
  if (param_1 == 0x6f) {
    iVar19 = *(int *)(param_3 + 2);
    uVar5 = *(uint *)(param_3 + 1);
    if ((uVar5 & 0x1000) != 0) {
      if (*(short *)(param_3 + 4) != 0) {
        bVar10 = 3;
        goto LAB_14004f2d5;
      }
      iVar18 = *(int *)((longlong)param_3 + 0xc);
      uVar7 = FUN_14004dc00();
      bVar10 = 3;
      puVar16 = auStack_68 + -uVar7;
      pbVar13 = abStack_48 + -uVar7;
LAB_14004f314:
      bVar11 = 7;
      puVar14 = puVar16;
      goto LAB_14004efeb;
    }
    iVar18 = *(int *)((longlong)param_3 + 0xc);
    uVar7 = FUN_14004dc00();
    bVar10 = 3;
    bVar11 = 7;
    lVar3 = -uVar7;
    puVar15 = auStack_68 + lVar3;
    puVar14 = auStack_68 + lVar3;
    pbVar13 = abStack_48 + lVar3;
    pbVar17 = pbVar13;
    if (param_2 != 0) goto LAB_14004eff7;
LAB_14004f210:
    *(uint *)(param_3 + 1) = uVar5 & 0xfffff7ff;
  }
  else {
    iVar19 = *(int *)(param_3 + 2);
    uVar5 = *(uint *)(param_3 + 1);
    if ((uVar5 & 0x1000) == 0) {
      iVar18 = *(int *)((longlong)param_3 + 0xc);
    }
    else {
      if (*(short *)(param_3 + 4) != 0) {
        bVar10 = 4;
LAB_14004f2d5:
        iVar18 = *(int *)((longlong)param_3 + 0xc);
        uVar7 = FUN_14004dc00();
        bVar11 = 0xf;
        lVar3 = -uVar7;
        puVar16 = auStack_68 + lVar3;
        pbVar13 = abStack_48 + lVar3;
        puVar14 = auStack_68 + lVar3;
        if (param_1 == 0x6f) goto LAB_14004f314;
        goto LAB_14004efeb;
      }
      iVar18 = *(int *)((longlong)param_3 + 0xc);
    }
    uVar7 = FUN_14004dc00();
    bVar10 = 4;
    bVar11 = 0xf;
    pbVar13 = abStack_48 + -uVar7;
    puVar14 = auStack_68 + -uVar7;
LAB_14004efeb:
    puVar15 = puVar14;
    pbVar17 = pbVar13;
    if (param_2 == 0) goto LAB_14004f210;
LAB_14004eff7:
    pbVar9 = pbVar17;
    do {
      pbVar13 = pbVar9 + 1;
      bVar4 = bVar11 & (byte)param_2;
      bVar20 = bVar4 + 0x30;
      bVar4 = bVar4 + 0x37 | (byte)param_1 & 0x20;
      if (bVar20 < 0x3a) {
        bVar4 = bVar20;
      }
      param_2 = param_2 >> (bVar10 & 0x3f);
      *pbVar9 = bVar4;
      pbVar9 = pbVar13;
    } while (param_2 != 0);
    puVar15 = puVar14;
    if (pbVar13 == pbVar17) goto LAB_14004f210;
  }
  iVar6 = (int)pbVar17;
  if ((iVar19 < 1) || (iVar12 = iVar19 - ((int)pbVar13 - iVar6), iVar12 < 1)) {
    if ((param_1 == 0x6f) && ((*(byte *)((longlong)param_3 + 9) & 8) != 0)) {
      *pbVar13 = 0x30;
      pbVar13 = pbVar13 + 1;
    }
    if ((iVar19 == 0) || (pbVar13 != pbVar17)) goto LAB_14004f07e;
LAB_14004f14c:
    *pbVar13 = 0x30;
    pbVar13 = pbVar13 + 1;
    iVar6 = (int)pbVar13 - iVar6;
    pbVar9 = pbVar13;
    if (iVar18 <= iVar6) goto LAB_14004f08d;
LAB_14004f162:
    iVar18 = iVar18 - iVar6;
    uVar5 = *(uint *)(param_3 + 1);
    *(int *)((longlong)param_3 + 0xc) = iVar18;
    if (param_1 == 0x6f) {
      if ((-1 < *(int *)(param_3 + 2)) || ((uVar5 & 0x600) != 0x200)) {
        iVar19 = iVar18 + -1;
        if ((uVar5 & 0x400) == 0) goto LAB_14004f293;
        goto joined_r0x00014004f27b;
      }
LAB_14004f355:
      uVar1 = iVar18 - 1;
      pbVar9 = pbVar13;
      do {
        pbVar8 = pbVar9 + 1;
        *pbVar9 = 0x30;
        pbVar9 = pbVar8;
      } while (pbVar8 != pbVar13 + (ulonglong)uVar1 + 1);
      iVar18 = uVar1 - iVar18;
      pbVar13 = pbVar13 + (longlong)(int)uVar1 + 1;
      if ((param_1 != 0x6f) && (pbVar9 = pbVar13, (uVar5 & 0x800) != 0)) goto LAB_14004f196;
LAB_14004f1a1:
      if (0 < iVar18) goto LAB_14004f26f;
      goto LAB_14004f0ae;
    }
    pbVar9 = pbVar13;
    if ((uVar5 & 0x800) != 0) {
      iVar18 = iVar18 + -2;
      if ((0 < iVar18) && (*(int *)(param_3 + 2) < 0)) {
LAB_14004f3a0:
        if ((uVar5 & 0x600) == 0x200) goto LAB_14004f355;
        if ((uVar5 & 0x800) == 0) goto LAB_14004f26f;
      }
LAB_14004f196:
      *pbVar9 = (byte)param_1;
      pbVar13 = pbVar9 + 2;
      pbVar9[1] = 0x30;
      goto LAB_14004f1a1;
    }
    if (*(int *)(param_3 + 2) < 0) goto LAB_14004f3a0;
LAB_14004f26f:
    iVar19 = iVar18 + -1;
    if ((uVar5 & 0x400) == 0) {
LAB_14004f293:
      do {
        *(undefined8 *)(puVar15 + -8) = 0x14004f2a0;
        FUN_14004e0b0(0x20,param_3);
        bVar2 = 0 < iVar19;
        iVar19 = iVar19 + -1;
      } while (bVar2);
      if (pbVar13 <= pbVar17) {
        return;
      }
      iVar19 = -2;
      iVar18 = -1;
    }
    else {
joined_r0x00014004f27b:
      if (pbVar13 <= pbVar17) goto LAB_14004f0e3;
    }
  }
  else {
    uVar5 = iVar12 - 1;
    pbVar9 = pbVar13;
    do {
      pbVar8 = pbVar9 + 1;
      *pbVar9 = 0x30;
      pbVar9 = pbVar8;
    } while (pbVar8 != pbVar13 + (ulonglong)uVar5 + 1);
    pbVar13 = pbVar13 + (longlong)(int)uVar5 + 1;
    if (pbVar13 == pbVar17) goto LAB_14004f14c;
LAB_14004f07e:
    iVar6 = (int)pbVar13 - iVar6;
    pbVar9 = pbVar13;
    if (iVar6 < iVar18) goto LAB_14004f162;
LAB_14004f08d:
    *(undefined4 *)((longlong)param_3 + 0xc) = 0xffffffff;
    pbVar13 = pbVar9;
    if (param_1 == 0x6f) {
      iVar19 = -2;
      iVar18 = -1;
      if (pbVar9 <= pbVar17) {
        return;
      }
    }
    else {
      if ((*(byte *)((longlong)param_3 + 9) & 8) != 0) {
        *pbVar9 = (byte)param_1;
        pbVar13 = pbVar9 + 2;
        pbVar9[1] = 0x30;
      }
      iVar18 = -1;
LAB_14004f0ae:
      if (pbVar13 <= pbVar17) {
        return;
      }
      iVar19 = iVar18 + -1;
    }
  }
  do {
    pbVar13 = pbVar13 + -1;
    bVar10 = *pbVar13;
    *(undefined8 *)(puVar15 + -8) = 0x14004f0cf;
    FUN_14004e0b0((int)(char)bVar10,param_3);
  } while (pbVar17 < pbVar13);
  if (iVar18 < 1) {
    return;
  }
LAB_14004f0e3:
  do {
    *(undefined8 *)(puVar15 + -8) = 0x14004f0f0;
    FUN_14004e0b0(0x20,param_3);
    bVar2 = 0 < iVar19;
    iVar19 = iVar19 + -1;
  } while (bVar2);
  return;
}

