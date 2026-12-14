// FUN_14004ed60 @ 14004ed60

void FUN_14004ed60(undefined1 (*param_1) [10],undefined8 *param_2)

{
  char *pcVar1;
  uint uVar2;
  undefined1 local_38 [2] [10];
  uint local_20;
  uint local_1c [3];
  
  local_38[0] = *param_1;
  if (*(int *)(param_2 + 2) < 0) {
    *(undefined4 *)(param_2 + 2) = 6;
    uVar2 = 7;
  }
  else {
    uVar2 = *(int *)(param_2 + 2) + 1;
  }
  pcVar1 = (char *)FUN_14004dfb0(2,(ulonglong *)local_38,uVar2,local_1c,&local_20);
  if (local_1c[0] != 0xffff8000) {
    FUN_14004ec80(local_20,pcVar1,local_1c[0],param_2);
    FUN_1400503e0((longlong)pcVar1);
    return;
  }
  FUN_14004e350(local_20,(longlong)pcVar1,param_2);
  FUN_1400503e0((longlong)pcVar1);
  return;
}

