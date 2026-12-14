// FUN_14004ec80 @ 14004ec80

void FUN_14004ec80(int param_1,char *param_2,int param_3,undefined8 *param_4)

{
  uint uVar1;
  ulonglong uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = param_3 + -1;
  uVar2 = (ulonglong)iVar3;
  iVar4 = 1;
  while (iVar3 = iVar3 / 10, iVar3 != 0) {
    iVar4 = iVar4 + 1;
  }
  iVar3 = *(int *)((longlong)param_4 + 0x2c);
  if (iVar3 == -1) {
    *(undefined4 *)((longlong)param_4 + 0x2c) = 2;
    iVar3 = 2;
  }
  if (iVar4 <= iVar3) {
    iVar4 = iVar3;
  }
  iVar3 = *(int *)((longlong)param_4 + 0xc) - (iVar4 + 2);
  if (*(int *)((longlong)param_4 + 0xc) <= iVar4 + 2) {
    iVar3 = -1;
  }
  *(int *)((longlong)param_4 + 0xc) = iVar3;
  FUN_14004e4f0(param_1,param_2,1,param_4);
  uVar1 = *(uint *)(param_4 + 1);
  *(undefined4 *)(param_4 + 2) = *(undefined4 *)((longlong)param_4 + 0x2c);
  *(uint *)(param_4 + 1) = uVar1 | 0x1c0;
  FUN_14004e0b0(uVar1 & 0x20 | 0x45,param_4);
  *(int *)((longlong)param_4 + 0xc) = *(int *)((longlong)param_4 + 0xc) + iVar4 + 1;
  FUN_14004e980(uVar2,param_4);
  return;
}

