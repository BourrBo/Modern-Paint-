// FUN_140051c20 @ 140051c20

void FUN_140051c20(longlong param_1,uint param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  sbyte sVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  longlong lVar8;
  uint *puVar9;
  uint *puVar10;
  longlong lVar11;
  
  lVar11 = (longlong)*(int *)(param_1 + 0x14);
  if ((int)param_2 >> 5 < *(int *)(param_1 + 0x14)) {
    puVar1 = (uint *)(param_1 + 0x18);
    lVar8 = (longlong)((int)param_2 >> 5);
    puVar2 = puVar1 + lVar11;
    puVar7 = puVar1 + lVar8;
    if ((param_2 & 0x1f) == 0) {
      puVar9 = puVar1;
      if (puVar2 <= puVar7) goto LAB_140051cb0;
      do {
        puVar10 = puVar7 + 1;
        *puVar9 = *puVar7;
        puVar7 = puVar10;
        puVar9 = puVar9 + 1;
      } while (puVar10 < puVar2);
      puVar7 = puVar1 + (lVar11 - lVar8);
    }
    else {
      uVar3 = *puVar7;
      puVar7 = puVar7 + 1;
      sVar4 = (sbyte)(param_2 & 0x1f);
      uVar5 = uVar3 >> sVar4;
      puVar9 = puVar1;
      if (puVar7 < puVar2) {
        do {
          puVar10 = puVar7 + 1;
          *puVar9 = *puVar7 << (0x20U - sVar4 & 0x1f) | uVar5;
          uVar3 = *puVar7;
          uVar5 = uVar3 >> sVar4;
          puVar9 = puVar9 + 1;
          puVar7 = puVar10;
        } while (puVar10 < puVar2);
        puVar7 = (uint *)(param_1 + 0x14 + (lVar11 - lVar8) * 4);
        *puVar7 = uVar5;
        if (uVar3 >> sVar4 == 0) goto LAB_140051cdd;
      }
      else {
        *(uint *)(param_1 + 0x18) = uVar5;
        puVar7 = puVar1;
        if (uVar3 >> sVar4 == 0) goto LAB_140051cb0;
      }
      puVar7 = puVar7 + 1;
    }
LAB_140051cdd:
    iVar6 = (int)((longlong)puVar7 - (longlong)puVar1 >> 2);
    *(int *)(param_1 + 0x14) = iVar6;
    if (iVar6 != 0) {
      return;
    }
  }
  else {
LAB_140051cb0:
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  return;
}

