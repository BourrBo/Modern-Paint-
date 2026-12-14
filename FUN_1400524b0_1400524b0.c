// FUN_1400524b0 @ 1400524b0

void FUN_1400524b0(longlong param_1,longlong param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint *puVar4;
  longlong lVar5;
  uint *puVar6;
  int iVar7;
  ulonglong uVar8;
  longlong lVar9;
  undefined4 uVar10;
  ulonglong uVar11;
  uint *puVar12;
  int *piVar13;
  uint *puVar14;
  int *piVar15;
  uint uVar16;
  
  iVar1 = *(int *)(param_2 + 0x14);
  lVar9 = param_1;
  if (*(int *)(param_1 + 0x14) == iVar1) {
    puVar4 = (uint *)(param_1 + 0x18U) + iVar1;
    puVar6 = (uint *)(param_2 + 0x18 + (longlong)iVar1 * 4);
    do {
      puVar6 = puVar6 + -1;
      puVar4 = puVar4 + -1;
      if (*puVar4 != *puVar6) {
        uVar10 = 0;
        if (*puVar4 < *puVar6) goto LAB_1400525eb;
        goto LAB_140052501;
      }
    } while ((uint *)(param_1 + 0x18U) < puVar4);
    lVar9 = FUN_140051e60(0);
    if (lVar9 != 0) {
      *(undefined8 *)(lVar9 + 0x14) = 1;
      return;
    }
  }
  else {
    uVar10 = 0;
    if (*(int *)(param_1 + 0x14) - iVar1 < 0) {
LAB_1400525eb:
      uVar10 = 1;
      lVar9 = param_2;
      param_2 = param_1;
    }
LAB_140052501:
    lVar5 = FUN_140051e60(*(int *)(lVar9 + 8));
    if (lVar5 != 0) {
      uVar16 = *(uint *)(lVar9 + 0x14);
      uVar8 = (ulonglong)(int)uVar16;
      puVar4 = (uint *)(lVar9 + 0x18);
      *(undefined4 *)(lVar5 + 0x10) = uVar10;
      uVar11 = 0;
      puVar6 = puVar4 + uVar8;
      iVar1 = *(int *)(param_2 + 0x14);
      piVar3 = (int *)(lVar5 + 0x18);
      puVar12 = (uint *)(param_2 + 0x18);
      do {
        piVar13 = piVar3;
        uVar2 = *puVar4;
        piVar3 = piVar13 + 1;
        puVar4 = puVar4 + 1;
        puVar14 = puVar12 + 1;
        lVar9 = (uVar2 - uVar11) - (ulonglong)*puVar12;
        iVar7 = (int)lVar9;
        *piVar13 = iVar7;
        uVar11 = (ulonglong)((uint)((ulonglong)lVar9 >> 0x20) & 1);
        puVar12 = puVar14;
      } while (puVar14 < (uint *)(param_2 + 0x18) + iVar1);
      puVar12 = puVar4;
      piVar15 = piVar3;
      if (puVar4 < puVar6) {
        do {
          puVar14 = puVar12 + 1;
          uVar2 = *puVar12;
          iVar7 = (int)(uVar2 - uVar11);
          *piVar15 = iVar7;
          uVar11 = (ulonglong)((uint)(uVar2 - uVar11 >> 0x20) & 1);
          puVar12 = puVar14;
          piVar15 = piVar15 + 1;
        } while (puVar14 < puVar6);
        piVar13 = (int *)(((longlong)puVar6 + (-1 - (longlong)puVar4) & 0xfffffffffffffffcU) +
                         (longlong)piVar3);
      }
      while (iVar7 == 0) {
        piVar13 = piVar13 + -1;
        uVar16 = (int)uVar8 - 1;
        uVar8 = (ulonglong)uVar16;
        iVar7 = *piVar13;
      }
      *(uint *)(lVar5 + 0x14) = uVar16;
    }
  }
  return;
}

