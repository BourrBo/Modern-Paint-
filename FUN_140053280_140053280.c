// FUN_140053280 @ 140053280

undefined4 FUN_140053280(int param_1,char **param_2)

{
  longlong lVar1;
  int *_Memory;
  size_t sVar2;
  longlong lVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  void *pvVar7;
  FILE *pFVar8;
  undefined8 *puVar9;
  code *pcVar10;
  code *pcVar11;
  int *piVar12;
  ulonglong uVar13;
  undefined8 uVar14;
  longlong lVar15;
  int local_res8 [8];
  longlong local_210;
  longlong local_1f8;
  longlong local_1f0;
  QApplication local_1e8 [16];
  undefined8 local_1d8;
  undefined8 local_1d0;
  longlong local_1c8;
  undefined8 local_1b8;
  longlong local_1b0;
  longlong local_1a8;
  int *local_198;
  code *local_190;
  size_t local_188;
  int *local_178;
  code *local_170;
  size_t local_168;
  int *local_158;
  undefined8 local_150;
  undefined8 local_148;
  int *local_138;
  longlong local_130;
  longlong local_128;
  int *local_118;
  code *local_110;
  size_t local_108;
  
  local_res8[0] = param_1;
  FUN_14004cb70();
  uVar14 = 0x60703;
  QApplication::QApplication(local_1e8,local_res8,param_2,0x60703);
  FUN_140003740((QString *)&local_118,"Modern Paint");
  QCoreApplication::setApplicationName((QString *)&local_118);
  FUN_140003490((undefined8 *)&local_118);
  FUN_140003740((QString *)&local_118,"1.0.0");
  QCoreApplication::setApplicationVersion((QString *)&local_118);
  FUN_140003490((undefined8 *)&local_118);
  FUN_140003740((QString *)&local_118,"ModernPaint");
  QCoreApplication::setOrganizationName((QString *)&local_118);
  FUN_140003490((undefined8 *)&local_118);
  QCoreApplication::arguments();
  pcVar11 = _empty_exref;
  if (local_128 < 1) {
LAB_1400533af:
    local_210 = -1;
  }
  else {
    lVar1 = local_130 + local_128 * 0x18;
    lVar3 = local_130;
    do {
      lVar15 = lVar3;
      if (lVar1 == lVar15) goto LAB_1400533af;
      uVar14 = 0xffffffffffffffff;
      pcVar10 = *(code **)(lVar15 + 8);
      if (*(code **)(lVar15 + 8) == (code *)0x0) {
        pcVar10 = pcVar11;
      }
      iVar5 = QString::compare_helper
                        (pcVar10,*(undefined8 *)(lVar15 + 0x10),"--selftest",0xffffffffffffffff,1);
      lVar3 = lVar15 + 0x18;
    } while (iVar5 != 0);
    local_210 = (lVar15 - local_130 >> 3) * -0x5555555555555555;
  }
  FUN_1400122c0(&local_138);
  local_1d8 = 0;
  local_1d0 = 0;
  local_1c8 = 0;
  FUN_140003680((longlong)&local_1d8,&DAT_140059310,10);
  FUN_140003680((longlong)&local_1d8,&DAT_140059300,10);
  FUN_140003680((longlong)&local_1d8,&DAT_1400592f0,10);
  pvVar7 = (void *)QRandomGenerator64::global();
  iVar5 = QRandomGenerator::_fillRange(pvVar7,0);
  uVar13 = 0x10;
  QByteArray::number((ulonglong)&local_118,iVar5);
  QByteArray::append((QByteArray *)&local_1d8);
  FUN_140011c70((undefined8 *)&local_118);
  if (local_1c8 < 8) {
    FUN_140011c70(&local_1d8);
    pFVar8 = (FILE *)(*(code *)PTR_FUN_1400544a0)(2);
    uVar6 = 1;
    FUN_140047b50(pFVar8,"Integrity check failed - refusing to start\n",uVar13,uVar14);
  }
  else {
    local_1f8 = local_1c8;
    local_1f0 = local_1d0;
    QCryptographicHash::hash(&local_1b8,&local_1f8,6);
    local_1f8 = local_1a8;
    local_1f0 = local_1b0;
    QCryptographicHash::hash(&local_178,&local_1f8,4);
    local_190 = local_170;
    local_198 = local_178;
    local_188 = local_168;
    if (local_178 != (int *)0x0) {
      LOCK();
      *local_178 = *local_178 + 1;
      UNLOCK();
    }
    iVar5 = 3;
    do {
      local_110 = local_190;
      local_118 = local_198;
      local_108 = local_188;
      if (local_198 != (int *)0x0) {
        LOCK();
        *local_198 = *local_198 + 1;
        UNLOCK();
      }
      puVar9 = (undefined8 *)QByteArray::append((QByteArray *)&local_118);
      local_158 = (int *)*puVar9;
      local_150 = puVar9[1];
      local_148 = puVar9[2];
      if (local_158 != (int *)0x0) {
        LOCK();
        *local_158 = *local_158 + 1;
        UNLOCK();
      }
      if (local_118 != (int *)0x0) {
        LOCK();
        *local_118 = *local_118 + -1;
        UNLOCK();
        if (*local_118 == 0) {
          free(local_118);
        }
      }
      puVar9 = (undefined8 *)QByteArray::append((QByteArray *)&local_158);
      piVar12 = (int *)*puVar9;
      *puVar9 = 0;
      local_1f0 = puVar9[1];
      local_1f8 = puVar9[2];
      puVar9[1] = 0;
      puVar9[2] = 0;
      local_138 = piVar12;
      local_130 = local_1f0;
      local_128 = local_1f8;
      QCryptographicHash::hash((QString *)&local_118,&local_1f8,4);
      sVar2 = local_188;
      pcVar11 = local_190;
      _Memory = local_198;
      local_198 = local_118;
      local_118 = _Memory;
      local_190 = local_110;
      local_110 = pcVar11;
      local_188 = local_108;
      local_108 = sVar2;
      if (_Memory != (int *)0x0) {
        LOCK();
        *_Memory = *_Memory + -1;
        UNLOCK();
        piVar12 = local_138;
        if (*_Memory == 0) {
          free(_Memory);
          piVar12 = local_138;
        }
      }
      if (piVar12 != (int *)0x0) {
        LOCK();
        *piVar12 = *piVar12 + -1;
        UNLOCK();
        if (*piVar12 == 0) {
          free(local_138);
        }
      }
      if (local_158 != (int *)0x0) {
        LOCK();
        *local_158 = *local_158 + -1;
        UNLOCK();
        if (*local_158 == 0) {
          free(local_158);
        }
      }
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    FUN_140011c70(&local_178);
    FUN_140011c70(&local_198);
    FUN_140011c70(&local_1b8);
    FUN_140011c70(&local_1d8);
    if (local_210 == -1) {
      FreeConsole();
      FUN_140003740((QString *)&local_118,":/resources/styles/dark-theme.qss");
      QFile::QFile((QFile *)&local_158,(QString *)&local_118);
      FUN_140003490((undefined8 *)&local_118);
      cVar4 = QFile::open((QByteArray *)&local_158,1);
      if (cVar4 != '\0') {
        QIODevice::readAll();
        pcVar11 = local_110;
        if (local_110 == (code *)0x0) {
          pcVar11 = _empty_exref;
        }
        FUN_1400036e0(&local_138,(char *)pcVar11,local_108);
        FUN_140011c70((undefined8 *)&local_118);
        QApplication::setStyleSheet((QString *)local_1e8);
        QFileDevice::close();
        FUN_140003490(&local_138);
      }
      FUN_14004a500((QString *)&local_118);
      QWidget::show();
      uVar6 = QApplication::exec();
      FUN_140053120((QMainWindow *)&local_118);
      QFile::~QFile((QFile *)&local_158);
    }
    else {
      uVar6 = FUN_140005470();
    }
  }
  QApplication::~QApplication(local_1e8);
  return uVar6;
}

