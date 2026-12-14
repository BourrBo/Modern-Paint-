// FUN_14003a630 @ 14003a630

undefined8 * FUN_14003a630(undefined8 *param_1)

{
  int *piVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  longlong local_a8;
  char *local_a0;
  undefined8 local_90;
  undefined8 local_88 [3];
  undefined1 local_70 [24];
  undefined1 local_58 [24];
  undefined1 local_40 [24];
  undefined8 local_28;
  
  lVar4 = 0;
  do {
    local_a8 = lVar4 + 1;
    lVar3 = lVar4 + 1;
    lVar4 = local_a8;
  } while ("texture"[lVar3] != '\0');
  local_a0 = "texture";
  QString::fromUtf8(local_88,&local_a8);
  lVar4 = 0;
  do {
    local_a8 = lVar4 + 1;
    lVar3 = lVar4 + 1;
    lVar4 = local_a8;
  } while ("brush"[lVar3] != '\0');
  local_a0 = "brush";
  QString::fromUtf8(local_70,&local_a8);
  lVar4 = 0;
  do {
    local_a8 = lVar4 + 1;
    lVar3 = lVar4 + 1;
    lVar4 = local_a8;
  } while ("model"[lVar3] != '\0');
  local_a0 = "model";
  QString::fromUtf8(local_58,&local_a8);
  lVar4 = 0;
  do {
    local_a8 = lVar4 + 1;
    lVar3 = lVar4 + 1;
    lVar4 = local_a8;
  } while ("artwork"[lVar3] != '\0');
  local_a0 = "artwork";
  QString::fromUtf8(local_40,&local_a8);
  lVar3 = QArrayData::allocate(&local_90,0x18,0x10,4,1);
  lVar4 = 0;
  param_1[2] = 0;
  param_1[1] = lVar3;
  *param_1 = local_90;
  puVar5 = local_88;
  do {
    puVar6 = (undefined8 *)(lVar3 + lVar4 * 0x18);
    piVar1 = (int *)*puVar5;
    puVar6[1] = puVar5[1];
    uVar2 = puVar5[2];
    *puVar6 = piVar1;
    puVar6[2] = uVar2;
    if (piVar1 != (int *)0x0) {
      LOCK();
      *piVar1 = *piVar1 + 1;
      UNLOCK();
      lVar4 = param_1[2];
    }
    puVar6 = &local_28;
    puVar5 = puVar5 + 3;
    lVar4 = lVar4 + 1;
    param_1[2] = lVar4;
  } while (puVar5 != puVar6);
  do {
    piVar1 = (int *)puVar6[-3];
    puVar6 = puVar6 + -3;
    if (piVar1 != (int *)0x0) {
      LOCK();
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (*piVar1 == 0) {
        free((void *)*puVar6);
      }
    }
  } while (puVar6 != local_88);
  return param_1;
}

