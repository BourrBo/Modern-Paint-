// FUN_140052470 @ 140052470

uint FUN_140052470(longlong param_1,longlong param_2)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  
  iVar1 = *(int *)(param_2 + 0x14);
  uVar2 = *(int *)(param_1 + 0x14) - iVar1;
  if (uVar2 == 0) {
    puVar4 = (uint *)(param_1 + 0x18) + iVar1;
    puVar3 = (uint *)(param_2 + 0x18 + (longlong)iVar1 * 4);
    do {
      puVar3 = puVar3 + -1;
      puVar4 = puVar4 + -1;
      if (*puVar4 != *puVar3) {
        return -(uint)(*puVar4 < *puVar3) | 1;
      }
    } while ((uint *)(param_1 + 0x18) < puVar4);
  }
  return uVar2;
}

