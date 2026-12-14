// FUN_140051f60 @ 140051f60

void FUN_140051f60(undefined8 *param_1)

{
  undefined8 uVar1;
  bool bVar2;
  
  if (param_1 != (undefined8 *)0x0) {
    if (9 < *(int *)(param_1 + 1)) {
      free(param_1);
      return;
    }
    FUN_140051d40(0);
    bVar2 = DAT_14006db30 == 2;
    uVar1 = *(undefined8 *)(&DAT_14006dae0 + (longlong)*(int *)(param_1 + 1) * 8);
    *(undefined8 **)(&DAT_14006dae0 + (longlong)*(int *)(param_1 + 1) * 8) = param_1;
    *param_1 = uVar1;
    if (bVar2) {
                    /* WARNING: Could not recover jumptable at 0x000140051fbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_14006db40);
      return;
    }
  }
  return;
}

