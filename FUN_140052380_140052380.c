// FUN_140052380 @ 140052380

longlong FUN_140052380(undefined8 *param_1,uint param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  sbyte sVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  uint uVar13;
  int iVar14;
  
  iVar7 = *(int *)(param_1 + 1);
  iVar8 = (int)param_2 >> 5;
  iVar14 = *(int *)((longlong)param_1 + 0x14) + iVar8;
  for (iVar2 = *(int *)((longlong)param_1 + 0xc); iVar2 < iVar14 + 1; iVar2 = iVar2 * 2) {
    iVar7 = iVar7 + 1;
  }
  lVar6 = FUN_140051e60(iVar7);
  if (lVar6 != 0) {
    puVar12 = (uint *)(lVar6 + 0x18);
    if (0 < iVar8) {
      do {
        puVar10 = puVar12 + 1;
        *puVar12 = 0;
        puVar12 = puVar10;
      } while (puVar10 != (uint *)(lVar6 + 0x1c + (ulonglong)(iVar8 - 1) * 4));
      puVar12 = (uint *)(lVar6 + 0x1c + (ulonglong)(iVar8 - 1) * 4);
    }
    puVar10 = (uint *)(param_1 + 3);
    puVar1 = puVar10 + *(int *)((longlong)param_1 + 0x14);
    if ((param_2 & 0x1f) == 0) {
      do {
        puVar11 = puVar12 + 1;
        puVar9 = puVar10 + 1;
        *puVar12 = *puVar10;
        if (puVar1 <= puVar9) break;
        puVar12 = puVar12 + 2;
        puVar10 = puVar10 + 2;
        *puVar11 = *puVar9;
      } while (puVar10 < puVar1);
    }
    else {
      uVar13 = 0;
      sVar5 = (sbyte)(param_2 & 0x1f);
      do {
        puVar11 = puVar12 + 1;
        puVar9 = puVar10 + 1;
        *puVar12 = *puVar10 << sVar5 | uVar13;
        uVar3 = *puVar10;
        bVar4 = 0x20U - sVar5 & 0x1f;
        uVar13 = uVar3 >> bVar4;
        puVar10 = puVar9;
        puVar12 = puVar11;
      } while (puVar9 < puVar1);
      *puVar11 = uVar13;
      if (uVar3 >> bVar4 != 0) {
        iVar14 = iVar14 + 1;
      }
    }
    *(int *)(lVar6 + 0x14) = iVar14;
    FUN_140051f60(param_1);
  }
  return lVar6;
}

