// FUN_140020a20 @ 140020a20

void FUN_140020a20(longlong param_1,int *param_2)

{
  QString *pQVar1;
  longlong lVar2;
  longlong lVar3;
  longlong local_a8;
  char *local_a0;
  int *local_98 [4];
  int *local_78 [4];
  int *local_58 [4];
  
  pQVar1 = *(QString **)(param_1 + 0x78);
  lVar3 = 0;
  do {
    local_a8 = lVar3 + 1;
    lVar2 = lVar3 + 1;
    lVar3 = local_a8;
  } while ("Position: %1, %2"[lVar2] != '\0');
  local_a0 = "Position: %1, %2";
  QString::fromUtf8(local_58,&local_a8);
  QString::arg(local_78,local_58,(longlong)*param_2,0,10,0x20);
  QString::arg(local_98,local_78,(longlong)param_2[1],0,10,0x20);
  QLabel::setText(pQVar1);
  if (local_98[0] != (int *)0x0) {
    LOCK();
    *local_98[0] = *local_98[0] + -1;
    UNLOCK();
    if (*local_98[0] == 0) {
      free(local_98[0]);
    }
  }
  if (local_78[0] != (int *)0x0) {
    LOCK();
    *local_78[0] = *local_78[0] + -1;
    UNLOCK();
    if (*local_78[0] == 0) {
      free(local_78[0]);
    }
  }
  if (local_58[0] != (int *)0x0) {
    LOCK();
    *local_58[0] = *local_58[0] + -1;
    UNLOCK();
    if (*local_58[0] == 0) {
      free(local_58[0]);
    }
  }
  FUN_1400207e0(param_1);
  return;
}

