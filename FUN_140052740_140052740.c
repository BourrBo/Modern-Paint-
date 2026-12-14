// FUN_140052740 @ 140052740

void FUN_140052740(undefined8 param_1,int *param_2,int *param_3)

{
  uint *puVar1;
  int iVar2;
  longlong lVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  lVar3 = FUN_140051e60(1);
  if (lVar3 != 0) {
    uVar6 = (uint)((ulonglong)param_1 >> 0x20);
    uVar7 = uVar6 & 0xfffff;
    uVar6 = uVar6 >> 0x14 & 0x7ff;
    if (uVar6 != 0) {
      uVar7 = uVar7 | 0x100000;
    }
    uVar8 = (uint)param_1;
    if (uVar8 == 0) {
      iVar5 = 0;
      if (uVar7 != 0) {
        for (; (uVar7 >> iVar5 & 1) == 0; iVar5 = iVar5 + 1) {
        }
      }
      *(undefined4 *)(lVar3 + 0x14) = 1;
      iVar2 = iVar5 + 0x20;
      *(uint *)(lVar3 + 0x18) = uVar7 >> ((byte)iVar5 & 0x1f);
      iVar5 = 1;
    }
    else {
      iVar2 = 0;
      if (uVar8 != 0) {
        for (; (uVar8 >> iVar2 & 1) == 0; iVar2 = iVar2 + 1) {
        }
      }
      bVar4 = (byte)iVar2;
      uVar8 = uVar8 >> (bVar4 & 0x1f);
      if (iVar2 != 0) {
        uVar8 = uVar8 | uVar7 << (0x20 - bVar4 & 0x1f);
        uVar7 = uVar7 >> (bVar4 & 0x1f);
      }
      *(uint *)(lVar3 + 0x18) = uVar8;
      *(uint *)(lVar3 + 0x1c) = uVar7;
      iVar5 = (uVar7 != 0) + 1;
      *(int *)(lVar3 + 0x14) = iVar5;
    }
    if (uVar6 != 0) {
      *param_2 = (uVar6 - 0x433) + iVar2;
      *param_3 = 0x35 - iVar2;
      return;
    }
    puVar1 = (uint *)(lVar3 + 0x14 + (longlong)iVar5 * 4);
    uVar7 = 0x1f;
    if (*puVar1 != 0) {
      for (; *puVar1 >> uVar7 == 0; uVar7 = uVar7 - 1) {
      }
    }
    *param_2 = iVar2 + -0x432;
    *param_3 = iVar5 * 0x20 - (uVar7 ^ 0x1f);
  }
  return;
}

