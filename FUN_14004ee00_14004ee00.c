// FUN_14004ee00 @ 14004ee00

void FUN_14004ee00(undefined1 (*param_1) [10],undefined8 *param_2)

{
  int iVar1;
  char *_Str;
  size_t sVar2;
  uint uVar3;
  undefined1 local_38 [2] [10];
  uint local_20;
  uint local_1c;
  
  uVar3 = *(uint *)(param_2 + 2);
  local_38[0] = *param_1;
  if ((int)uVar3 < 0) {
    *(undefined4 *)(param_2 + 2) = 6;
    uVar3 = 6;
  }
  else if (uVar3 == 0) {
    *(undefined4 *)(param_2 + 2) = 1;
    uVar3 = 1;
  }
  _Str = (char *)FUN_14004dfb0(2,(ulonglong *)local_38,uVar3,&local_1c,&local_20);
  if (local_1c != 0xffff8000) {
    if ((-4 < (int)local_1c) && ((int)local_1c <= *(int *)(param_2 + 2))) {
      if ((*(uint *)(param_2 + 1) & 0x800) == 0) {
        sVar2 = strlen(_Str);
        iVar1 = (int)sVar2 - local_1c;
        *(int *)(param_2 + 2) = iVar1;
        if ((iVar1 < 0) && (0 < *(int *)((longlong)param_2 + 0xc))) {
          *(int *)((longlong)param_2 + 0xc) = iVar1 + *(int *)((longlong)param_2 + 0xc);
        }
      }
      else {
        *(uint *)(param_2 + 2) = *(int *)(param_2 + 2) - local_1c;
      }
      FUN_14004e4f0(local_20,_Str,local_1c,param_2);
      while (iVar1 = *(int *)((longlong)param_2 + 0xc),
            *(int *)((longlong)param_2 + 0xc) = iVar1 + -1, 0 < iVar1) {
        FUN_14004e0b0(0x20,param_2);
      }
      FUN_1400503e0((longlong)_Str);
      return;
    }
    if ((*(uint *)(param_2 + 1) & 0x800) == 0) {
      sVar2 = strlen(_Str);
      iVar1 = (int)sVar2;
    }
    else {
      iVar1 = *(int *)(param_2 + 2);
    }
    *(int *)(param_2 + 2) = iVar1 + -1;
    FUN_14004ec80(local_20,_Str,local_1c,param_2);
    FUN_1400503e0((longlong)_Str);
    return;
  }
  FUN_14004e350(local_20,(longlong)_Str,param_2);
  FUN_1400503e0((longlong)_Str);
  return;
}

