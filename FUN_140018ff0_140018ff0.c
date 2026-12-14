// FUN_140018ff0 @ 140018ff0

char FUN_140018ff0(longlong param_1)

{
  char cVar1;
  
  cVar1 = *(char *)(param_1 + 0x28);
  if (cVar1 == '\0') {
    cVar1 = 0 < *(longlong *)(param_1 + 0x50);
  }
  return cVar1;
}

