// FUN_14001b100 @ 14001b100

void FUN_14001b100(longlong param_1,longlong param_2)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  char cVar4;
  longlong local_88;
  char *local_80;
  int *local_78 [4];
  int *local_58 [4];
  
  cVar4 = *(char *)(*(longlong *)(param_1 + 0x50) + 0x20);
  if (cVar4 != '\0') {
    lVar3 = 0;
    do {
      local_88 = lVar3 + 1;
      lVar1 = lVar3 + 1;
      lVar3 = local_88;
    } while ("Do you want to save your changes?"[lVar1] != '\0');
    local_80 = "Do you want to save your changes?";
    QString::fromUtf8(local_78,&local_88);
    lVar3 = 0;
    do {
      local_88 = lVar3 + 1;
      lVar1 = lVar3 + 1;
      lVar3 = local_88;
    } while ("Unsaved Changes"[lVar1] != '\0');
    local_80 = "Unsaved Changes";
    QString::fromUtf8(local_58,&local_88);
    iVar2 = QMessageBox::question(param_1,local_58,local_78,0xc00800,0);
    if (local_58[0] != (int *)0x0) {
      LOCK();
      *local_58[0] = *local_58[0] + -1;
      UNLOCK();
      if (*local_58[0] == 0) {
        free(local_58[0]);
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
    if (iVar2 == 0x800) {
      FUN_140011b40(param_1);
      goto LAB_14001b126;
    }
    cVar4 = '\0';
    if (iVar2 != 0x800000) goto LAB_14001b126;
  }
  cVar4 = '\x01';
LAB_14001b126:
  *(char *)(param_2 + 0xc) = cVar4;
  return;
}

