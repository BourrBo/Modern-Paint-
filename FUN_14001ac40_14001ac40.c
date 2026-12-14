// FUN_14001ac40 @ 14001ac40

void FUN_14001ac40(longlong param_1)

{
  longlong *plVar1;
  QString *this;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong local_58;
  char *local_50;
  int *local_48 [5];
  
  plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x50) + 0x28);
  uVar4 = plVar1[1] - *plVar1;
  if (8 < uVar4) {
    do {
      FUN_140049a90(plVar1,(int)((longlong)uVar4 >> 3) + -1);
      uVar4 = plVar1[1] - *plVar1;
    } while (8 < uVar4);
    this = *(QString **)*plVar1;
    lVar3 = 0;
    do {
      local_58 = lVar3 + 1;
      lVar2 = lVar3 + 1;
      lVar3 = local_58;
    } while ("Background"[lVar2] != '\0');
    local_50 = "Background";
    QString::fromUtf8((QString *)local_48,&local_58);
    QString::operator=(this,(QString *)local_48);
    if (local_48[0] != (int *)0x0) {
      LOCK();
      *local_48[0] = *local_48[0] + -1;
      UNLOCK();
      if (*local_48[0] == 0) {
        free(local_48[0]);
      }
    }
  }
  FUN_140028630(*(longlong *)(param_1 + 0x40));
  if (*(longlong *)(param_1 + 0x68) != 0) {
    *(undefined8 *)(*(longlong *)(param_1 + 0x68) + 0x20) =
         *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 0x50) + 0x28) + 0x18);
  }
  *(undefined1 *)(*(longlong *)(param_1 + 0x28) + 0x98) = 1;
                    /* WARNING: Could not recover jumptable at 0x00014001ad1a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  QWidget::update();
  return;
}

