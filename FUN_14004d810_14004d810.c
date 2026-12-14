// FUN_14004d810 @ 14004d810

bool FUN_14004d810(longlong param_1)

{
  int *piVar1;
  bool bVar2;
  
  piVar1 = (int *)(param_1 + *(int *)(param_1 + 0x3c));
  bVar2 = false;
  if (*piVar1 == 0x4550) {
    bVar2 = (short)piVar1[6] == 0x20b;
  }
  return bVar2;
}

