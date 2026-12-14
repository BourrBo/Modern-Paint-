// FUN_1400520c0 @ 1400520c0

void FUN_1400520c0(longlong param_1,longlong param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  uint *puVar10;
  ulonglong uVar11;
  uint *puVar12;
  uint *puVar13;
  ulonglong uVar15;
  longlong lVar16;
  uint *puVar14;
  
  iVar2 = *(int *)(param_1 + 0x14);
  iVar9 = *(int *)(param_2 + 0x14);
  lVar16 = param_2;
  iVar3 = iVar9;
  if (iVar9 <= iVar2) {
    lVar16 = param_1;
    param_1 = param_2;
    iVar3 = iVar2;
    iVar2 = iVar9;
  }
  iVar9 = iVar3 + iVar2;
  lVar5 = FUN_140051e60((uint)(*(int *)(lVar16 + 0xc) < iVar9) + *(int *)(lVar16 + 8));
  if (lVar5 != 0) {
    puVar10 = (uint *)(lVar5 + 0x18);
    puVar8 = puVar10 + iVar9;
    for (puVar6 = puVar10; puVar6 < puVar8; puVar6 = puVar6 + 1) {
      *puVar6 = 0;
    }
    puVar6 = (uint *)(param_1 + 0x18);
    puVar1 = puVar6 + iVar2;
    while (puVar7 = puVar6, puVar6 < puVar1) {
      while( true ) {
        puVar6 = puVar7 + 1;
        uVar4 = *puVar7;
        if (uVar4 == 0) break;
        uVar15 = 0;
        puVar7 = puVar10;
        puVar13 = (uint *)(lVar16 + 0x18);
        do {
          puVar14 = puVar13 + 1;
          puVar12 = puVar7 + 1;
          uVar11 = (ulonglong)*puVar13 * (ulonglong)uVar4 + (ulonglong)*puVar7 + uVar15;
          *puVar7 = (uint)uVar11;
          uVar15 = uVar11 >> 0x20;
          puVar7 = puVar12;
          puVar13 = puVar14;
        } while (puVar14 < (uint *)(lVar16 + 0x18) + iVar3);
        puVar10 = puVar10 + 1;
        *puVar12 = (uint)(uVar11 >> 0x20);
        puVar7 = puVar6;
        if (puVar1 <= puVar6) goto LAB_1400521a6;
      }
      puVar10 = puVar10 + 1;
    }
LAB_1400521a6:
    if (0 < iVar9) {
      uVar4 = puVar8[-1];
      puVar8 = puVar8 + -1;
      while ((uVar4 == 0 && (iVar9 = iVar9 + -1, iVar9 != 0))) {
        puVar8 = puVar8 + -1;
        uVar4 = *puVar8;
      }
    }
    *(int *)(lVar5 + 0x14) = iVar9;
  }
  return;
}

