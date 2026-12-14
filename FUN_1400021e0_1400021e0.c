// FUN_1400021e0 @ 1400021e0

void FUN_1400021e0(undefined8 param_1,QChar *param_2,longlong param_3)

{
  code *pcVar1;
  
  pcVar1 = *(code **)(param_3 + 8);
  if (*(code **)(param_3 + 8) == (code *)0x0) {
    pcVar1 = _empty_exref;
  }
  QDebug::putString(param_2,(ulonglong)pcVar1);
  if ((*(QTextStream **)param_2)[0x30] == (QTextStream)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000140002222. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  QTextStream::operator<<(*(QTextStream **)param_2,' ');
  return;
}

