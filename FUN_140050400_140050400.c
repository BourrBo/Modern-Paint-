// FUN_140050400 @ 140050400

ulonglong FUN_140050400(longlong param_1,longlong param_2)

{
  uint *puVar1;
  uint uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint *puVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  uint *puVar8;
  int iVar9;
  longlong lVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  uint *puVar14;
  
  uVar3 = 0;
  if (*(int *)(param_2 + 0x14) <= *(int *)(param_1 + 0x14)) {
    puVar8 = (uint *)(param_2 + 0x18);
    iVar9 = *(int *)(param_2 + 0x14) + -1;
    puVar1 = (uint *)(param_1 + 0x18);
    puVar5 = puVar8 + iVar9;
    puVar11 = puVar1 + iVar9;
    uVar3 = (ulonglong)*puVar11 / (ulonglong)(*puVar5 + 1);
    if (*puVar5 + 1 <= *puVar11) {
      uVar4 = 0;
      uVar6 = 0;
      puVar12 = puVar1;
      puVar13 = puVar8;
      do {
        puVar14 = puVar13 + 1;
        uVar7 = *puVar13 * uVar3 + uVar4;
        uVar4 = uVar7 >> 0x20;
        lVar10 = (ulonglong)*puVar12 - ((uVar7 & 0xffffffff) + uVar6);
        *puVar12 = (uint)lVar10;
        uVar6 = (ulonglong)((uint)((ulonglong)lVar10 >> 0x20) & 1);
        puVar12 = puVar12 + 1;
        puVar13 = puVar14;
      } while (puVar14 <= puVar5);
      if (*puVar11 == 0) {
        puVar12 = puVar11 + -1;
        if (puVar1 < puVar12) {
          uVar2 = puVar11[-1];
          while (uVar2 == 0) {
            puVar12 = puVar12 + -1;
            iVar9 = iVar9 + -1;
            if (puVar12 <= puVar1) break;
            uVar2 = *puVar12;
          }
        }
        *(int *)(param_1 + 0x14) = iVar9;
      }
    }
    uVar2 = FUN_140052470(param_1,param_2);
    if (-1 < (int)uVar2) {
      uVar2 = 0;
      uVar3 = (ulonglong)((int)uVar3 + 1);
      puVar11 = puVar1;
      do {
        puVar12 = puVar8 + 1;
        lVar10 = (ulonglong)*puVar11 - ((ulonglong)uVar2 + (ulonglong)*puVar8);
        *puVar11 = (uint)lVar10;
        uVar2 = (uint)((ulonglong)lVar10 >> 0x20) & 1;
        puVar8 = puVar12;
        puVar11 = puVar11 + 1;
      } while (puVar12 <= puVar5);
      puVar8 = puVar1 + iVar9;
      if (*puVar8 == 0) {
        puVar5 = puVar8 + -1;
        if (puVar1 < puVar5) {
          uVar2 = puVar8[-1];
          while (uVar2 == 0) {
            puVar5 = puVar5 + -1;
            iVar9 = iVar9 + -1;
            if (puVar5 <= puVar1) break;
            uVar2 = *puVar5;
          }
        }
        *(int *)(param_1 + 0x14) = iVar9;
      }
    }
  }
  return uVar3;
}

