// FUN_14004e8d0 @ 14004e8d0

void FUN_14004e8d0(undefined1 (*param_1) [10],undefined8 *param_2)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  undefined1 local_38 [2] [10];
  uint local_20;
  uint local_1c [3];
  
  uVar3 = *(uint *)(param_2 + 2);
  local_38[0] = *param_1;
  if ((int)uVar3 < 0) {
    *(undefined4 *)(param_2 + 2) = 6;
    uVar3 = 6;
  }
  pcVar2 = (char *)FUN_14004dfb0(3,(ulonglong *)local_38,uVar3,local_1c,&local_20);
  if (local_1c[0] != 0xffff8000) {
    FUN_14004e4f0(local_20,pcVar2,local_1c[0],param_2);
    while (iVar1 = *(int *)((longlong)param_2 + 0xc), *(int *)((longlong)param_2 + 0xc) = iVar1 + -1
          , 0 < iVar1) {
      FUN_14004e0b0(0x20,param_2);
    }
    FUN_1400503e0((longlong)pcVar2);
    return;
  }
  FUN_14004e350(local_20,(longlong)pcVar2,param_2);
  FUN_1400503e0((longlong)pcVar2);
  return;
}

