// FUN_14002cda0 @ 14002cda0

void FUN_14002cda0(void)

{
  int *piVar1;
  
  QSettings::~QSettings((QSettings *)&DAT_14006d088);
  piVar1 = DAT_14006d070;
  if (DAT_14006d070 != (int *)0x0) {
    LOCK();
    *DAT_14006d070 = *DAT_14006d070 + -1;
    UNLOCK();
    if (*piVar1 == 0) {
      free(DAT_14006d070);
      return;
    }
  }
  return;
}

