// FUN_14004cb00 @ 14004cb00

void FUN_14004cb00(void)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  uint uVar3;
  undefined8 *puVar4;
  
  uVar3 = (uint)*(undefined8 *)PTR_DAT_140062cc0;
  if (uVar3 == 0xffffffff) {
    uVar2 = 0;
    do {
      uVar3 = (uint)uVar2;
      uVar2 = (ulonglong)(uVar3 + 1);
    } while (*(longlong *)(PTR_DAT_140062cc0 + uVar2 * 8) != 0);
  }
  if (uVar3 != 0) {
    puVar4 = (undefined8 *)(PTR_DAT_140062cc0 + (ulonglong)uVar3 * 8);
    puVar1 = (undefined8 *)
             (PTR_DAT_140062cc0 + ((ulonglong)uVar3 - (ulonglong)(uVar3 - 1)) * 8 + -8);
    do {
      (*(code *)*puVar4)();
      puVar4 = puVar4 + -1;
    } while (puVar4 != puVar1);
  }
  FUN_1400014f0(FUN_14004cac0);
  return;
}

