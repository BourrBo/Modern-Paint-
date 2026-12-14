// FUN_14002b4d0 @ 14002b4d0

undefined4 FUN_14002b4d0(longlong param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  QPaintDevice local_68 [32];
  int *local_48;
  undefined8 local_40;
  longlong local_38;
  
  local_38 = param_2[2];
  if (local_38 == 0) {
    local_48 = *(int **)(param_1 + 8);
    local_38 = *(longlong *)(param_1 + 0x18);
    local_40 = *(undefined8 *)(param_1 + 0x10);
    if (local_48 == (int *)0x0) {
      if (local_38 == 0) {
        return 0;
      }
    }
    else {
LAB_14002b50b:
      LOCK();
      *local_48 = *local_48 + 1;
      UNLOCK();
      uVar1 = 0;
      if (local_38 == 0) goto LAB_14002b51a;
    }
  }
  else {
    local_48 = (int *)*param_2;
    local_40 = param_2[1];
    if (local_48 != (int *)0x0) goto LAB_14002b50b;
  }
  FUN_14002b390(local_68,param_1);
  uVar1 = QImage::save((QString *)local_68,(char *)&local_48,0);
  if ((char)uVar1 != '\0') {
    QString::operator=((QString *)(param_1 + 8),(QString *)&local_48);
    *(undefined1 *)(param_1 + 0x20) = 0;
  }
  QImage::~QImage((QImage *)local_68);
LAB_14002b51a:
  if (local_48 != (int *)0x0) {
    LOCK();
    *local_48 = *local_48 + -1;
    UNLOCK();
    if (*local_48 == 0) {
      free(local_48);
      return uVar1;
    }
  }
  return uVar1;
}

