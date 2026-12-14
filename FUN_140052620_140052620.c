// FUN_140052620 @ 140052620

ulonglong FUN_140052620(longlong param_1,int *param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  ulonglong uVar4;
  byte bVar5;
  uint uVar6;
  uint uVar8;
  int iVar9;
  ulonglong uVar7;
  
  uVar1 = param_1 + 0x18;
  lVar2 = uVar1 + (longlong)*(int *)(param_1 + 0x14) * 4;
  uVar3 = *(uint *)(lVar2 + -4);
  uVar8 = 0x1f;
  if (uVar3 != 0) {
    for (; uVar3 >> uVar8 == 0; uVar8 = uVar8 - 1) {
    }
  }
  uVar8 = uVar8 ^ 0x1f;
  *param_2 = 0x20 - uVar8;
  if ((int)uVar8 < 0xb) {
    uVar6 = 0;
    bVar5 = 0xb - (char)uVar8;
    if (uVar1 < lVar2 - 4U) {
      uVar6 = *(uint *)(lVar2 + -8) >> (bVar5 & 0x1f);
    }
    return CONCAT44(uVar3 >> (bVar5 & 0x1f),uVar3 << ((char)uVar8 + 0x15U & 0x1f) | uVar6) |
           0x3ff0000000000000;
  }
  iVar9 = uVar8 - 0xb;
  bVar5 = (byte)iVar9;
  if (uVar1 < lVar2 - 4U) {
    uVar8 = *(uint *)(lVar2 + -8);
    uVar4 = (ulonglong)uVar8;
    if (iVar9 == 0) {
LAB_1400526c7:
      return (ulonglong)(uVar3 | 0x3ff00000) << 0x20 | uVar4;
    }
    uVar6 = uVar8 << (bVar5 & 0x1f);
    uVar7 = (ulonglong)uVar6;
    uVar4 = (ulonglong)(uVar3 << (bVar5 & 0x1f) | uVar8 >> (-bVar5 & 0x1f) | 0x3ff00000) << 0x20;
    if (uVar1 < lVar2 - 8U) {
      uVar7 = (ulonglong)(uVar6 | *(uint *)(lVar2 + -0xc) >> (-bVar5 & 0x1f));
    }
  }
  else {
    uVar4 = 0;
    if (iVar9 == 0) goto LAB_1400526c7;
    uVar7 = 0;
    uVar4 = (ulonglong)(uVar3 << (bVar5 & 0x1f) | 0x3ff00000) << 0x20;
  }
  return uVar4 | uVar7;
}

