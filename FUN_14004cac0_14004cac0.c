// FUN_14004cac0 @ 14004cac0

void FUN_14004cac0(void)

{
  code *pcVar1;
  
  pcVar1 = *(code **)PTR_DAT_140054430;
  while (pcVar1 != (code *)0x0) {
    (*pcVar1)();
    pcVar1 = *(code **)(PTR_DAT_140054430 + 8);
    PTR_DAT_140054430 = PTR_DAT_140054430 + 8;
  }
  return;
}

