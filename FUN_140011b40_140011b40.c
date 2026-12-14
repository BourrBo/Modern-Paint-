// FUN_140011b40 @ 140011b40

void FUN_140011b40(longlong param_1)

{
  int *_Memory;
  QString *pQVar1;
  longlong lVar2;
  longlong lVar3;
  longlong local_48;
  char *local_40;
  int *local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  _Memory = *(int **)(*(longlong *)(param_1 + 0x50) + 8);
  lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x50) + 0x18);
  if (_Memory != (int *)0x0) {
    LOCK();
    *_Memory = *_Memory + 1;
    UNLOCK();
    LOCK();
    *_Memory = *_Memory + -1;
    UNLOCK();
    if (*_Memory == 0) {
      free(_Memory);
    }
  }
  if (lVar3 == 0) {
    FUN_1400117e0(param_1);
    return;
  }
  local_38 = (int *)0x0;
  local_30 = 0;
  local_28 = 0;
  FUN_14002b4d0(*(longlong *)(param_1 + 0x50),&local_38);
  if (local_38 != (int *)0x0) {
    LOCK();
    *local_38 = *local_38 + -1;
    UNLOCK();
    if (*local_38 == 0) {
      free(local_38);
    }
  }
  pQVar1 = *(QString **)(param_1 + 0x70);
  lVar3 = 0;
  do {
    local_48 = lVar3 + 1;
    lVar2 = lVar3 + 1;
    lVar3 = local_48;
  } while ("Saved"[lVar2] != '\0');
  local_40 = "Saved";
  QString::fromUtf8(&local_38,&local_48);
  QLabel::setText(pQVar1);
  if (local_38 != (int *)0x0) {
    LOCK();
    *local_38 = *local_38 + -1;
    UNLOCK();
    if (*local_38 == 0) {
      free(local_38);
      return;
    }
  }
  return;
}

