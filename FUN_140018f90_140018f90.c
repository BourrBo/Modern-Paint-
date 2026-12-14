// FUN_140018f90 @ 140018f90

uint FUN_140018f90(longlong param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = (uint)*(byte *)(param_1 + 0x28);
  if ((*(byte *)(param_1 + 0x28) == 0) &&
     (uVar1 = 1, *(int *)(param_1 + 0x48) == *(int *)(param_1 + 0x40) + -1)) {
    iVar2 = *(int *)(param_1 + 0x44) + -1;
    return CONCAT31((int3)((uint)iVar2 >> 8),iVar2 != *(int *)(param_1 + 0x4c));
  }
  return uVar1;
}

