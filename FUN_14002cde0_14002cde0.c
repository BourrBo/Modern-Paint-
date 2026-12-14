// FUN_14002cde0 @ 14002cde0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_14002cde0(void)

{
  char *pcVar1;
  longlong lVar2;
  int *_Memory;
  char cVar3;
  bool bVar4;
  int iVar5;
  longlong lVar6;
  code *pcVar7;
  char *local_c8;
  undefined8 local_c0;
  longlong local_b8;
  char *local_b0;
  int *local_a8;
  code *local_a0;
  longlong local_98;
  int *local_88 [4];
  int *local_68 [5];
  
  if (DAT_14006d058 == '\0') {
    iVar5 = __cxa_guard_acquire(&DAT_14006d058);
    if (iVar5 != 0) {
      _DAT_14006d060 = 0;
      _DAT_14006d068 = 0x8000000000000000;
      DAT_14006d070 = (int *)0x0;
      DAT_14006d078 = (code *)0x0;
      DAT_14006d080 = 0;
      lVar6 = 0;
      do {
        local_b8 = lVar6 + 1;
        lVar2 = lVar6 + 1;
        lVar6 = local_b8;
      } while ("ModernPaint"[lVar2] != '\0');
      local_b0 = "ModernPaint";
      QString::fromUtf8((QVariant *)local_88,&local_b8);
      lVar6 = 0;
      do {
        local_b8 = lVar6 + 1;
        lVar2 = lVar6 + 1;
        lVar6 = local_b8;
      } while ("ModernPaint"[lVar2] != '\0');
      local_b0 = "ModernPaint";
      QString::fromUtf8((QVariant *)local_68,&local_b8);
      QSettings::QSettings
                ((QSettings *)&DAT_14006d088,(QString *)local_68,(QString *)local_88,(QObject *)0x0)
      ;
      if (local_68[0] != (int *)0x0) {
        LOCK();
        *local_68[0] = *local_68[0] + -1;
        UNLOCK();
        if (*local_68[0] == 0) {
          free(local_68[0]);
        }
      }
      if (local_88[0] != (int *)0x0) {
        LOCK();
        *local_88[0] = *local_88[0] + -1;
        UNLOCK();
        if (*local_88[0] == 0) {
          free(local_88[0]);
        }
      }
      local_b8 = 0;
      local_b0 = "";
      QString::fromUtf8((QString *)&local_a8,&local_b8);
      QVariant::QVariant((QVariant *)local_68,(QString *)&local_a8);
      if (local_a8 != (int *)0x0) {
        LOCK();
        *local_a8 = *local_a8 + -1;
        UNLOCK();
        if (*local_a8 == 0) {
          free(local_a8);
        }
      }
      local_c0 = 0xb;
      local_c8 = "license/key";
      QSettings::value((QVariant *)local_88,&DAT_14006d088,&local_c8,(QVariant *)local_68);
      QVariant::toString();
      lVar6 = DAT_14006d080;
      pcVar7 = DAT_14006d078;
      _Memory = DAT_14006d070;
      DAT_14006d070 = local_a8;
      local_a8 = _Memory;
      DAT_14006d078 = local_a0;
      local_a0 = pcVar7;
      DAT_14006d080 = local_98;
      local_98 = lVar6;
      if (_Memory != (int *)0x0) {
        LOCK();
        *_Memory = *_Memory + -1;
        UNLOCK();
        if (*_Memory == 0) {
          free(_Memory);
        }
      }
      QVariant::~QVariant((QVariant *)local_88);
      QVariant::~QVariant((QVariant *)local_68);
      local_c8 = "license/firstLaunch";
      local_c0 = 0x13;
      cVar3 = QSettings::contains(&DAT_14006d088,&local_c8);
      if (cVar3 == '\0') {
        _DAT_14006d068 = QDate::currentDate();
        QVariant::QVariant((QVariant *)local_68,_DAT_14006d068);
        local_c0 = 0x13;
        local_c8 = "license/firstLaunch";
        QSettings::setValue(&DAT_14006d088,&local_c8,(QVariant *)local_68);
      }
      else {
        local_c0 = 0x13;
        local_c8 = "license/firstLaunch";
        QSettings::value((QVariant *)local_68,&DAT_14006d088,&local_c8);
        _DAT_14006d068 = QVariant::toDate();
      }
      QVariant::~QVariant((QVariant *)local_68);
      if (DAT_14006d080 != 0) {
        bVar4 = FUN_1400487d0(0x14006d070);
        if (bVar4) {
          lVar6 = 0;
          do {
            local_b8 = lVar6 + 1;
            pcVar1 = &DAT_14005a6af + lVar6;
            lVar6 = local_b8;
          } while (*pcVar1 != '\0');
          local_b0 = "Free";
          QString::fromUtf8((QVariant *)local_88,&local_b8);
          QVariant::QVariant((QVariant *)local_68,(QString *)local_88);
          if (local_88[0] != (int *)0x0) {
            LOCK();
            *local_88[0] = *local_88[0] + -1;
            UNLOCK();
            if (*local_88[0] == 0) {
              free(local_88[0]);
            }
          }
          local_c0 = 0xc;
          local_c8 = "license/type";
          QSettings::value((QVariant *)local_88,&DAT_14006d088,&local_c8,(QVariant *)local_68);
          QVariant::toString();
          QVariant::~QVariant((QVariant *)local_88);
          QVariant::~QVariant((QVariant *)local_68);
          pcVar7 = local_a0;
          if (local_a0 == (code *)0x0) {
            pcVar7 = _empty_exref;
          }
          iVar5 = QString::compare_helper(pcVar7,local_98,&DAT_14005a6b3,0xffffffffffffffff,1);
          if (iVar5 == 0) {
            _DAT_14006d060 = 1;
          }
          else {
            pcVar7 = local_a0;
            if (local_a0 == (code *)0x0) {
              pcVar7 = _empty_exref;
            }
            iVar5 = QString::compare_helper(pcVar7,local_98,"Enterprise",0xffffffffffffffff,1);
            if (iVar5 == 0) {
              _DAT_14006d060 = 2;
            }
          }
          if (local_a8 != (int *)0x0) {
            LOCK();
            *local_a8 = *local_a8 + -1;
            UNLOCK();
            if (*local_a8 == 0) {
              free(local_a8);
            }
          }
        }
      }
      FUN_1400014f0(FUN_14002cda0);
      __cxa_guard_release(&DAT_14006d058);
    }
  }
  return &DAT_14006d060;
}

