// FUN_1400451e0 @ 1400451e0

undefined4 FUN_1400451e0(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 1;
  if (param_1 != (int *)0x0) {
    iVar2 = *param_1 + -1;
    uVar1 = CONCAT31((int3)((uint)iVar2 >> 8),iVar2 != 0 && 0 < *param_1);
  }
  return uVar1;
}

