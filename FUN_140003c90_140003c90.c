// FUN_140003c90 @ 140003c90

char * FUN_140003c90(char *param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  
  if (param_2 == (char *)0x0) {
    param_1 = (char *)0x0;
  }
  else {
    iVar1 = strcmp(param_2,"PropertiesPanel");
    if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x000140003cd6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      pcVar2 = (char *)QWidget::qt_metacast(param_1);
      return pcVar2;
    }
  }
  return param_1;
}

