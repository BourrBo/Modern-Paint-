// FUN_140047680 @ 140047680

undefined4 FUN_140047680(undefined8 param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  
  iVar1 = QColor::red();
  iVar2 = QColor::red();
  iVar3 = QColor::green();
  iVar4 = QColor::green();
  iVar5 = QColor::blue();
  iVar6 = QColor::blue();
  iVar7 = QColor::alpha();
  iVar8 = QColor::alpha();
  uVar10 = iVar1 - iVar2 >> 0x1f;
  iVar1 = (iVar1 - iVar2 ^ uVar10) - uVar10;
  uVar10 = iVar3 - iVar4 >> 0x1f;
  iVar2 = (iVar3 - iVar4 ^ uVar10) - uVar10;
  if (iVar1 < iVar2) {
    iVar1 = iVar2;
  }
  uVar9 = 0;
  if (iVar1 <= param_3) {
    uVar10 = iVar7 - iVar8 >> 0x1f;
    iVar2 = (iVar7 - iVar8 ^ uVar10) - uVar10;
    uVar10 = iVar5 - iVar6 >> 0x1f;
    iVar1 = (iVar5 - iVar6 ^ uVar10) - uVar10;
    if (iVar1 < iVar2) {
      iVar1 = iVar2;
    }
    uVar9 = CONCAT31((int3)((uint)iVar1 >> 8),iVar1 <= param_3);
  }
  return uVar9;
}

