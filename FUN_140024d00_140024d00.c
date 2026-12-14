// FUN_140024d00 @ 140024d00

void FUN_140024d00(longlong *param_1)

{
  if ((*param_1 != 0) && (*(char *)((longlong)param_1 + 9) == '\0')) {
                    /* WARNING: Could not recover jumptable at 0x000140024d17. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    QObject::blockSignals(SUB81(*param_1,0));
    return;
  }
  return;
}

