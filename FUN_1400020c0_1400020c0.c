// FUN_1400020c0 @ 1400020c0

void FUN_1400020c0(undefined8 param_1,undefined8 *param_2,char *param_3)

{
  char *pcVar1;
  
  pcVar1 = "true";
  if (*param_3 == '\0') {
    pcVar1 = "false";
  }
  QTextStream::operator<<((QTextStream *)*param_2,pcVar1);
  if (((QTextStream *)*param_2)[0x30] == (QTextStream)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00014000210a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  QTextStream::operator<<((QTextStream *)*param_2,' ');
  return;
}

