// FUN_14001e130 @ 14001e130

void FUN_14001e130(longlong param_1,undefined8 param_2,int param_3)

{
  longlong *plVar1;
  
  if ((param_3 == 1) && (*(char *)(param_1 + 0x28) != '\0')) {
    if (*(longlong *)(param_1 + 0x50) != 0) {
      plVar1 = (longlong *)(param_1 + 0x40);
      if ((*(int **)(param_1 + 0x40) == (int *)0x0) || (1 < **(int **)(param_1 + 0x40))) {
        FUN_140047310(plVar1,0,0);
      }
      FUN_14001dd80(plVar1,*(longlong *)(param_1 + 0x50),*(undefined8 **)(param_1 + 0x48));
      if ((*(int **)(param_1 + 0x40) == (int *)0x0) || (1 < **(int **)(param_1 + 0x40))) {
        FUN_140047310(plVar1,0,0);
      }
    }
    *(undefined1 *)(param_1 + 0x28) = 0;
    return;
  }
  return;
}

