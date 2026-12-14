// FUN_140003190 @ 140003190

longlong FUN_140003190(void *param_1,size_t param_2)

{
  void *pvVar1;
  
  pvVar1 = memchr(param_1,0,param_2);
  if (pvVar1 == (void *)0x0) {
    pvVar1 = (void *)(param_2 + (longlong)param_1);
  }
  return (longlong)pvVar1 - (longlong)param_1;
}

