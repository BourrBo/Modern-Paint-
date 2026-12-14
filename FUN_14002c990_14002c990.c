// FUN_14002c990 @ 14002c990

undefined8 FUN_14002c990(int *param_1,QString *param_2)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong local_b8;
  undefined *local_b0;
  char *local_a8;
  undefined8 local_a0;
  longlong local_98;
  undefined *local_90;
  int *local_88 [4];
  QVariant local_68 [40];
  
  QString::operator=((QString *)(param_1 + 4),param_2);
  lVar5 = 0;
  do {
    local_98 = lVar5 + 1;
    pcVar1 = &DAT_14005a699 + lVar5;
    lVar5 = local_98;
  } while (*pcVar1 != '\0');
  local_90 = &DAT_14005a698;
  cVar2 = QString::startsWith(param_2,&local_98,1);
  if (cVar2 == '\0') {
    lVar5 = 0;
    do {
      local_98 = lVar5 + 1;
      pcVar1 = &DAT_14005a69e + lVar5;
      lVar5 = local_98;
    } while (*pcVar1 != '\0');
    local_90 = &DAT_14005a69d;
    uVar4 = QString::startsWith(param_2,&local_98,1);
    if ((char)uVar4 == '\0') {
      return uVar4;
    }
    lVar5 = 2;
  }
  else {
    lVar5 = 1;
  }
  iVar3 = (*(code *)(&PTR_FUN_14005a900)[lVar5])(param_2);
  *param_1 = iVar3;
  QVariant::QVariant(local_68,(QString *)(param_1 + 4));
  local_a0 = 0xb;
  local_a8 = "license/key";
  QSettings::setValue(param_1 + 10,&local_a8,local_68);
  QVariant::~QVariant(local_68);
  lVar5 = 0;
  do {
    local_b8 = lVar5 + 1;
    pcVar1 = &DAT_14005a6af + lVar5;
    lVar5 = local_b8;
  } while (*pcVar1 != '\0');
  local_b0 = &DAT_14005a6ae;
  QString::fromUtf8((QString *)local_88,&local_b8);
  if (*param_1 == 1) {
    local_a0 = 3;
    local_a8 = "Pro";
    QString::assign((QString *)local_88,&local_a8);
  }
  else if (*param_1 == 2) {
    local_a0 = 10;
    local_a8 = "Enterprise";
    QString::assign((QString *)local_88,&local_a8);
  }
  QVariant::QVariant(local_68,(QString *)local_88);
  local_a8 = "license/type";
  local_a0 = 0xc;
  QSettings::setValue(param_1 + 10,&local_a8,local_68);
  QVariant::~QVariant(local_68);
  if (local_88[0] != (int *)0x0) {
    LOCK();
    *local_88[0] = *local_88[0] + -1;
    UNLOCK();
    if (*local_88[0] == 0) {
      free(local_88[0]);
    }
  }
  return 1;
}

