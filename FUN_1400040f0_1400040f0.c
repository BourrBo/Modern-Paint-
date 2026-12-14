// FUN_1400040f0 @ 1400040f0

char * FUN_1400040f0(char *param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  
  if (param_2 == (char *)0x0) {
    param_1 = (char *)0x0;
  }
  else {
    iVar1 = strcmp(param_2,"ShopServer");
    if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x000140004136. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      pcVar2 = (char *)QTcpServer::qt_metacast(param_1);
      return pcVar2;
    }
  }
  return param_1;
}

