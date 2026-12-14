// FUN_140031170 @ 140031170

void FUN_140031170(longlong param_1,QByteArray *param_2,longlong param_3,longlong param_4,
                  QString *param_5,QJsonParseError *param_6)

{
  char *pcVar1;
  QString *pQVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  longlong lVar9;
  longlong lVar10;
  ulonglong uVar11;
  code *pcVar12;
  code *pcVar13;
  undefined8 *puVar14;
  longlong lVar15;
  void *pvVar16;
  undefined8 *puVar17;
  int *piVar18;
  undefined8 uVar19;
  code *pcVar20;
  undefined1 uVar21;
  longlong lVar22;
  char *pcVar23;
  uint uVar24;
  int **ppiVar25;
  QJsonArray *pQVar26;
  longlong lVar27;
  ulonglong uVar28;
  uint *puVar29;
  undefined *puVar30;
  bool bVar31;
  double dVar32;
  undefined8 in_stack_fffffffffffffcb8;
  QString *local_308;
  ulonglong local_2f8;
  uint **local_2e8;
  longlong local_268;
  undefined *local_260;
  longlong local_258;
  undefined8 local_250;
  longlong local_248;
  code *local_240;
  longlong local_238;
  ulonglong local_230;
  longlong local_228;
  code *local_220;
  QJsonObject local_210 [8];
  undefined8 local_208;
  undefined8 local_200;
  undefined8 local_1f8;
  int local_1e8 [8];
  QJsonArray *local_1c8;
  code *local_1c0;
  longlong local_1b8;
  QJsonArray local_1a8 [32];
  undefined8 local_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 local_168 [4];
  int *local_148;
  wchar_t *local_140;
  longlong local_138;
  uint *local_128;
  undefined8 local_120;
  undefined8 local_118;
  int *local_108;
  wchar_t *local_100;
  longlong local_f8;
  int *local_e8;
  undefined8 local_e0;
  longlong local_d8;
  QJsonArray *local_c8;
  code *local_c0;
  longlong local_b8;
  QJsonArray *local_a8;
  code *local_a0;
  longlong local_98;
  QJsonArray *local_88;
  code *local_80;
  longlong local_78;
  int *local_68;
  code *local_60;
  longlong local_58;
  
  uVar8 = (undefined4)((ulonglong)in_stack_fffffffffffffcb8 >> 0x20);
  QJsonDocument::fromJson((QByteArray *)&local_68,param_6);
  QJsonDocument::object();
  QJsonDocument::~QJsonDocument((QJsonDocument *)&local_68);
  pcVar12 = _empty_exref;
  uVar19 = CONCAT44(uVar8,1);
  pcVar13 = *(code **)(param_3 + 8);
  if (*(code **)(param_3 + 8) == (code *)0x0) {
    pcVar13 = _empty_exref;
  }
  iVar5 = QString::compare_helper
                    (pcVar13,*(undefined8 *)(param_3 + 0x10),&DAT_14005a954,0xffffffffffffffff,
                     uVar19);
  uVar8 = (undefined4)((ulonglong)uVar19 >> 0x20);
  if (iVar5 != 0) {
LAB_140031223:
    pcVar12 = _empty_exref;
    uVar19 = CONCAT44(uVar8,1);
    pcVar13 = *(code **)(param_3 + 8);
    if (*(code **)(param_3 + 8) == (code *)0x0) {
      pcVar13 = _empty_exref;
    }
    iVar6 = QString::compare_helper
                      (pcVar13,*(undefined8 *)(param_3 + 0x10),&DAT_14005a9a5,0xffffffffffffffff,
                       uVar19);
    uVar8 = (undefined4)((ulonglong)uVar19 >> 0x20);
    if (iVar6 == 0) {
      uVar19 = CONCAT44(uVar8,1);
      pcVar13 = *(code **)(param_4 + 8);
      if (*(code **)(param_4 + 8) == (code *)0x0) {
        pcVar13 = pcVar12;
      }
      iVar6 = QString::compare_helper
                        (pcVar13,*(undefined8 *)(param_4 + 0x10),"/api/items",0xffffffffffffffff,
                         uVar19);
      uVar8 = (undefined4)((ulonglong)uVar19 >> 0x20);
      if (iVar6 == 0) {
        QJsonArray::QJsonArray(local_1a8);
        QJsonArray::QJsonArray
                  ((QJsonArray *)local_168,(QJsonArray *)(*(longlong *)(param_1 + 0x10) + 0x60));
        QJsonArray::detach((longlong)local_168);
        QJsonArray::detach((longlong)local_168);
        uVar11 = QJsonArray::size();
        pcVar12 = ~QJsonObject_exref;
        if ((uVar11 & 0x7fffffffffffffff) != 0) {
          local_2f8 = 0;
          do {
            local_80 = (code *)(local_2f8 * 2);
            local_88 = (QJsonArray *)local_168;
            QJsonValueRef::toValue();
            QJsonValue::toObject();
            lVar15 = 0;
            do {
              local_228 = lVar15 + 1;
              pcVar23 = &DAT_14005a9b5 + lVar15;
              lVar15 = local_228;
            } while (*pcVar23 != '\0');
            local_220 = (code *)&DAT_14005a9b4;
            QString::fromUtf8((QJsonValue *)&local_88,&local_228);
            QJsonObject::value((QString *)&local_a8);
            QJsonValue::toString();
            QJsonValue::~QJsonValue((QJsonValue *)&local_a8);
            pQVar26 = local_88;
            if (local_88 != (QJsonArray *)0x0) {
              LOCK();
              *(int *)local_88 = *(int *)local_88 + -1;
              UNLOCK();
              if (*(int *)pQVar26 == 0) {
                free(local_88);
              }
            }
            lVar15 = 0;
            do {
              local_228 = lVar15 + 1;
              lVar22 = lVar15 + 1;
              lVar15 = local_228;
            } while ("image"[lVar22] != '\0');
            local_220 = (code *)0x14005a9b7;
            QString::fromUtf8((QJsonValue *)&local_88,&local_228);
            QJsonObject::remove((QString *)&local_188);
            pQVar26 = local_88;
            if (local_88 != (QJsonArray *)0x0) {
              LOCK();
              *(int *)local_88 = *(int *)local_88 + -1;
              UNLOCK();
              if (*(int *)pQVar26 == 0) {
                free(local_88);
              }
            }
            lVar15 = 0;
            do {
              local_228 = lVar15 + 1;
              lVar22 = lVar15 + 1;
              lVar15 = local_228;
            } while ("/api/image?id="[lVar22] != '\0');
            local_220 = (code *)0x14005a9bd;
            QString::fromUtf8((QString *)&local_a8,&local_228);
            QString::append((QString *)&local_a8);
            QJsonValue::QJsonValue((QJsonValue *)&local_c8,(QString *)&local_a8);
            lVar15 = 0;
            do {
              local_228 = lVar15 + 1;
              lVar22 = lVar15 + 1;
              lVar15 = local_228;
            } while ("imageUrl"[lVar22] != '\0');
            local_220 = (code *)0x14005a9cc;
            QString::fromUtf8((QJsonValue *)&local_88,&local_228);
            QJsonObject::operator[]((QString *)&local_e8);
            QJsonValueRef::operator=((QJsonValueRef *)&local_e8,(QJsonValue *)&local_c8);
            pQVar26 = local_88;
            if (local_88 != (QJsonArray *)0x0) {
              LOCK();
              *(int *)local_88 = *(int *)local_88 + -1;
              UNLOCK();
              if (*(int *)pQVar26 == 0) {
                free(local_88);
              }
            }
            QJsonValue::~QJsonValue((QJsonValue *)&local_c8);
            if (local_a8 != (QJsonArray *)0x0) {
              LOCK();
              *(int *)local_a8 = *(int *)local_a8 + -1;
              UNLOCK();
              if (*(int *)local_a8 == 0) {
                free(local_a8);
              }
            }
            if (*(longlong *)(param_5 + 0x10) == 0) {
              uVar21 = false;
            }
            else {
              uVar8 = FUN_14003f7b0(*(longlong *)(param_1 + 0x10),param_5,(longlong)&local_128);
              uVar21 = (undefined1)uVar8;
            }
            QJsonValue::QJsonValue((QJsonValue *)&local_a8,(bool)uVar21);
            lVar15 = 0;
            do {
              local_228 = lVar15 + 1;
              lVar22 = lVar15 + 1;
              lVar15 = local_228;
            } while ("owned"[lVar22] != '\0');
            local_220 = (code *)0x14005a9d5;
            QString::fromUtf8((QJsonValue *)&local_88,&local_228);
            QJsonObject::operator[]((QString *)&local_c8);
            QJsonValueRef::operator=((QJsonValueRef *)&local_c8,(QJsonValue *)&local_a8);
            pQVar26 = local_88;
            if (local_88 != (QJsonArray *)0x0) {
              LOCK();
              *(int *)local_88 = *(int *)local_88 + -1;
              UNLOCK();
              if (*(int *)pQVar26 == 0) {
                free(local_88);
              }
            }
            QJsonValue::~QJsonValue((QJsonValue *)&local_a8);
            if (*(longlong *)(param_5 + 0x10) == 0) {
              bVar31 = false;
              bVar3 = false;
            }
            else {
              lVar15 = 0;
              do {
                local_228 = lVar15 + 1;
                lVar22 = lVar15 + 1;
                lVar15 = local_228;
              } while ("seller"[lVar22] != '\0');
              local_220 = (code *)0x14005a9db;
              QString::fromUtf8((QString *)&local_a8,&local_228);
              QJsonObject::value((QString *)&local_c8);
              QJsonValue::toString();
              bVar3 = true;
              iVar5 = QString::compare((QString *)&local_e8,param_5,0);
              bVar31 = iVar5 == 0;
            }
            QJsonValue::QJsonValue((QJsonValue *)&local_108,bVar31);
            lVar15 = 0;
            do {
              local_228 = lVar15 + 1;
              pcVar23 = &DAT_14005a9e3 + lVar15;
              lVar15 = local_228;
            } while (*pcVar23 != '\0');
            local_220 = (code *)&DAT_14005a9e2;
            QString::fromUtf8((QJsonValue *)&local_88,&local_228);
            QJsonObject::operator[]((QString *)&local_148);
            QJsonValueRef::operator=((QJsonValueRef *)&local_148,(QJsonValue *)&local_108);
            pQVar26 = local_88;
            if (local_88 != (QJsonArray *)0x0) {
              LOCK();
              *(int *)local_88 = *(int *)local_88 + -1;
              UNLOCK();
              if (*(int *)pQVar26 == 0) {
                free(local_88);
              }
            }
            QJsonValue::~QJsonValue((QJsonValue *)&local_108);
            if (bVar3) {
              FUN_140003490((undefined8 *)&local_e8);
              QJsonValue::~QJsonValue((QJsonValue *)&local_c8);
              FUN_140003490((undefined8 *)&local_a8);
            }
            QJsonValue::QJsonValue((QJsonValue *)&local_88,(QJsonObject *)&local_188);
            QJsonArray::append((QJsonValue *)local_1a8);
            QJsonValue::~QJsonValue((QJsonValue *)&local_88);
            if (local_128 != (uint *)0x0) {
              LOCK();
              *local_128 = *local_128 - 1;
              UNLOCK();
              if (*local_128 == 0) {
                free(local_128);
              }
            }
            QJsonObject::~QJsonObject((QJsonObject *)&local_188);
            QJsonValue::~QJsonValue((QJsonValue *)&local_68);
            uVar28 = local_2f8 + 1;
            local_2f8 = uVar28 & 0x7fffffffffffffff;
          } while (uVar28 * 2 != uVar11 * 2);
        }
        QJsonArray::~QJsonArray((QJsonArray *)local_168);
        QJsonObject::QJsonObject((QJsonObject *)&local_c8);
        QJsonValue::QJsonValue((QJsonValue *)&local_88,true);
        FUN_140003740((QByteArray *)&local_68,"ok");
        QJsonObject::operator[]((QString *)&local_a8);
        QJsonValueRef::operator=((QJsonValueRef *)&local_a8,(QJsonValue *)&local_88);
        FUN_140003490((undefined8 *)&local_68);
        QJsonValue::~QJsonValue((QJsonValue *)&local_88);
        QJsonValue::QJsonValue((QJsonValue *)&local_88,local_1a8);
        FUN_140003740((QByteArray *)&local_68,"items");
        QJsonObject::operator[]((QString *)&local_a8);
        QJsonValueRef::operator=((QJsonValueRef *)&local_a8,(QJsonValue *)&local_88);
        FUN_140003490((undefined8 *)&local_68);
        QJsonValue::~QJsonValue((QJsonValue *)&local_88);
        QJsonDocument::QJsonDocument((QJsonDocument *)&local_88,(QJsonObject *)&local_c8);
        QJsonDocument::toJson((QByteArray *)&local_68,(QJsonValue *)&local_88,1);
        FUN_140048910(param_2,200,(longlong)&local_68);
        FUN_140011c70((undefined8 *)&local_68);
        QJsonDocument::~QJsonDocument((QJsonDocument *)&local_88);
        QJsonObject::~QJsonObject((QJsonObject *)&local_c8);
        QJsonArray::~QJsonArray(local_1a8);
        goto LAB_1400314c3;
      }
    }
    uVar19 = CONCAT44(uVar8,1);
    pcVar12 = *(code **)(param_3 + 8);
    if (*(code **)(param_3 + 8) == (code *)0x0) {
      pcVar12 = _empty_exref;
    }
    iVar6 = QString::compare_helper
                      (pcVar12,*(undefined8 *)(param_3 + 0x10),&DAT_14005a9a5,0xffffffffffffffff,
                       uVar19);
    uVar8 = (undefined4)((ulonglong)uVar19 >> 0x20);
    if (iVar6 == 0) {
      uVar19 = CONCAT44(uVar8,1);
      pcVar12 = *(code **)(param_4 + 8);
      if (*(code **)(param_4 + 8) == (code *)0x0) {
        pcVar12 = _empty_exref;
      }
      iVar6 = QString::compare_helper
                        (pcVar12,*(undefined8 *)(param_4 + 0x10),"/api/license",0xffffffffffffffff,
                         uVar19);
      uVar8 = (undefined4)((ulonglong)uVar19 >> 0x20);
      if (iVar6 == 0) {
        piVar18 = (int *)FUN_14002cde0();
        QJsonObject::QJsonObject((QJsonObject *)&local_e8);
        QJsonValue::QJsonValue((QJsonValue *)&local_88,true);
        FUN_140003740((QByteArray *)&local_68,"ok");
        QJsonObject::operator[]((QString *)&local_a8);
        QJsonValueRef::operator=((QJsonValueRef *)&local_a8,(QJsonValue *)&local_88);
        FUN_140003490((undefined8 *)&local_68);
        QJsonValue::~QJsonValue((QJsonValue *)&local_88);
        pcVar23 = "Pro";
        if ((*piVar18 != 1) && (pcVar23 = "Enterprise", *piVar18 != 2)) {
          pcVar23 = "Free";
        }
        FUN_140003900((QJsonValue *)&local_88,pcVar23);
        FUN_140003740((QByteArray *)&local_68,"type");
        QJsonObject::operator[]((QString *)&local_a8);
        QJsonValueRef::operator=((QJsonValueRef *)&local_a8,(QJsonValue *)&local_88);
        FUN_140003490((undefined8 *)&local_68);
        QJsonValue::~QJsonValue((QJsonValue *)&local_88);
        FUN_14002c7d0((QJsonValue *)&local_88,piVar18);
        QJsonValue::QJsonValue((QJsonValue *)&local_a8,(QString *)&local_88);
        FUN_140003740((QByteArray *)&local_68,"status");
        QJsonObject::operator[]((QString *)&local_c8);
        QJsonValueRef::operator=((QJsonValueRef *)&local_c8,(QJsonValue *)&local_a8);
        FUN_140003490((undefined8 *)&local_68);
        QJsonValue::~QJsonValue((QJsonValue *)&local_a8);
        FUN_140003490((undefined8 *)&local_88);
        QJsonValue::QJsonValue((QJsonValue *)&local_88,*piVar18 == 0);
        FUN_140003740((QByteArray *)&local_68,"hasWatermark");
        QJsonObject::operator[]((QString *)&local_a8);
        QJsonValueRef::operator=((QJsonValueRef *)&local_a8,(QJsonValue *)&local_88);
        FUN_140003490((undefined8 *)&local_68);
        QJsonValue::~QJsonValue((QJsonValue *)&local_88);
        bVar3 = false;
        if (*piVar18 == 0) {
          bVar3 = FUN_14002c7a0((longlong)piVar18);
        }
        QJsonValue::QJsonValue((QJsonValue *)&local_88,bVar3);
        FUN_140003740((QByteArray *)&local_68,"trialActive");
        QJsonObject::operator[]((QString *)&local_a8);
        QJsonValueRef::operator=((QJsonValueRef *)&local_a8,(QJsonValue *)&local_88);
        FUN_140003490((undefined8 *)&local_68);
        QJsonValue::~QJsonValue((QJsonValue *)&local_88);
        iVar5 = 0;
        if (*piVar18 == 0) {
          uVar19 = QDate::currentDate();
          iVar5 = QDate::daysTo(piVar18 + 2,uVar19);
          iVar5 = 0x1e - iVar5;
          if (iVar5 < 0) {
            iVar5 = 0;
          }
        }
        QJsonValue::QJsonValue((QJsonValue *)&local_88,iVar5);
        FUN_140003740((QByteArray *)&local_68,"trialDays");
        QJsonObject::operator[]((QString *)&local_a8);
        QJsonValueRef::operator=((QJsonValueRef *)&local_a8,(QJsonValue *)&local_88);
        FUN_140003490((undefined8 *)&local_68);
        QJsonValue::~QJsonValue((QJsonValue *)&local_88);
        QJsonDocument::QJsonDocument((QJsonDocument *)&local_88,(QJsonObject *)&local_e8);
        QJsonDocument::toJson((QByteArray *)&local_68,(QJsonValue *)&local_88,1);
        FUN_140048910(param_2,200,(longlong)&local_68);
        FUN_140011c70((undefined8 *)&local_68);
        QJsonDocument::~QJsonDocument((QJsonDocument *)&local_88);
        pcVar12 = ~QJsonObject_exref;
        QJsonObject::~QJsonObject((QJsonObject *)&local_e8);
        goto LAB_1400314c3;
      }
    }
    if (iVar5 == 0) {
      uVar19 = CONCAT44(uVar8,1);
      pcVar12 = *(code **)(param_4 + 8);
      if (*(code **)(param_4 + 8) == (code *)0x0) {
        pcVar12 = _empty_exref;
      }
      iVar6 = QString::compare_helper
                        (pcVar12,*(undefined8 *)(param_4 + 0x10),"/api/license/activate",
                         0xffffffffffffffff,uVar19);
      uVar8 = (undefined4)((ulonglong)uVar19 >> 0x20);
      if (iVar6 != 0) {
        lVar15 = *(longlong *)(param_5 + 0x10);
        lVar22 = 0;
        do {
          lVar10 = lVar22 + 1;
          pcVar23 = &DAT_14005aa58 + lVar22;
          lVar22 = lVar10;
        } while (*pcVar23 != '\0');
        lVar22 = *(longlong *)(param_4 + 0x10);
        pcVar12 = *(code **)(param_4 + 8);
        if (lVar22 == lVar10) {
          local_260 = &DAT_14005aa57;
          local_268 = lVar10;
          local_248 = lVar10;
          local_240 = pcVar12;
          cVar4 = QtPrivate::equalStrings(&local_248,&local_268);
          if ((cVar4 != '\0') && (lVar15 == 0)) {
            lVar15 = *(longlong *)(param_1 + 0x10);
            FUN_140003740(&local_128,"itemId");
            QJsonObject::value((QString *)&local_148);
            QJsonValue::toString();
            FUN_14003af10((QJsonObject *)local_1e8,lVar15,(longlong)local_168);
            cVar4 = QJsonObject::isEmpty();
            iVar5 = 0;
            if (cVar4 == '\0') {
              local_108 = (int *)0x0;
              pcVar23 = (char *)(lVar15 + 0x38);
              local_100 = L"guest";
              local_f8 = 5;
              FUN_14003ea50((QJsonObject *)&local_1c8,pcVar23);
              QJsonObject::QJsonObject((QJsonObject *)local_1a8);
              local_228 = 1;
              local_220 = (code *)&DAT_14005aa82;
              QString::fromUtf8((QString *)&local_a8,&local_228);
              FUN_14003a4e0((undefined8 *)&local_88,(undefined8 *)&local_a8);
              QJsonValue::QJsonValue((QJsonValue *)&local_68,(QString *)&local_88);
              lVar15 = 0;
              do {
                local_228 = lVar15 + 1;
                pcVar1 = &DAT_14005a9b5 + lVar15;
                lVar15 = local_228;
              } while (*pcVar1 != '\0');
              local_220 = (code *)&DAT_14005a9b4;
              QString::fromUtf8((QString *)&local_c8,&local_228);
              QJsonObject::operator[]((QString *)&local_e8);
              QJsonValueRef::operator=((QJsonValueRef *)&local_e8,(QJsonValue *)&local_68);
              if (local_c8 != (QJsonArray *)0x0) {
                LOCK();
                *(int *)local_c8 = *(int *)local_c8 + -1;
                UNLOCK();
                if (*(int *)local_c8 == 0) {
                  free(local_c8);
                }
              }
              pcVar13 = ~QJsonValue_exref;
              QJsonValue::~QJsonValue((QJsonValue *)&local_68);
              if (local_88 != (QJsonArray *)0x0) {
                LOCK();
                *(int *)local_88 = *(int *)local_88 + -1;
                UNLOCK();
                if (*(int *)local_88 == 0) {
                  free(local_88);
                }
              }
              if (local_a8 != (QJsonArray *)0x0) {
                LOCK();
                *(int *)local_a8 = *(int *)local_a8 + -1;
                UNLOCK();
                if (*(int *)local_a8 == 0) {
                  free(local_a8);
                }
              }
              QJsonValue::QJsonValue((QJsonValue *)&local_68,(QString *)&local_108);
              lVar15 = 0;
              do {
                local_228 = lVar15 + 1;
                pcVar1 = &DAT_14005aa85 + lVar15;
                lVar15 = local_228;
              } while (*pcVar1 != '\0');
              local_220 = (code *)&DAT_14005aa84;
              QString::fromUtf8((QString *)&local_88,&local_228);
              QJsonObject::operator[]((QString *)&local_a8);
              QJsonValueRef::operator=((QJsonValueRef *)&local_a8,(QJsonValue *)&local_68);
              if (local_88 != (QJsonArray *)0x0) {
                LOCK();
                *(int *)local_88 = *(int *)local_88 + -1;
                UNLOCK();
                if (*(int *)local_88 == 0) {
                  free(local_88);
                }
              }
              QJsonValue::~QJsonValue((QJsonValue *)&local_68);
              lVar15 = 0;
              do {
                local_228 = lVar15 + 1;
                lVar22 = lVar15 + 1;
                lVar15 = local_228;
              } while ("seller"[lVar22] != '\0');
              local_220 = (code *)0x14005a9db;
              QString::fromUtf8((QString *)&local_c8,&local_228);
              QJsonObject::value((QString *)&local_a8);
              QJsonValue::toString();
              QJsonValue::QJsonValue((QJsonValue *)&local_68,(QString *)&local_88);
              lVar15 = 0;
              do {
                local_228 = lVar15 + 1;
                lVar22 = lVar15 + 1;
                lVar15 = local_228;
              } while ("seller"[lVar22] != '\0');
              local_220 = (code *)0x14005a9db;
              QString::fromUtf8((QString *)&local_e8,&local_228);
              QJsonObject::operator[]((QString *)&local_188);
              QJsonValueRef::operator=((QJsonValueRef *)&local_188,(QJsonValue *)&local_68);
              if (local_e8 != (int *)0x0) {
                LOCK();
                *local_e8 = *local_e8 + -1;
                UNLOCK();
                if (*local_e8 == 0) {
                  free(local_e8);
                }
              }
              QJsonValue::~QJsonValue((QJsonValue *)&local_68);
              if (local_88 != (QJsonArray *)0x0) {
                LOCK();
                *(int *)local_88 = *(int *)local_88 + -1;
                UNLOCK();
                if (*(int *)local_88 == 0) {
                  free(local_88);
                }
              }
              QJsonValue::~QJsonValue((QJsonValue *)&local_a8);
              if (local_c8 != (QJsonArray *)0x0) {
                LOCK();
                *(int *)local_c8 = *(int *)local_c8 + -1;
                UNLOCK();
                if (*(int *)local_c8 == 0) {
                  free(local_c8);
                }
              }
              QJsonValue::QJsonValue((QJsonValue *)&local_68,(QString *)local_168);
              lVar15 = 0;
              do {
                local_228 = lVar15 + 1;
                lVar22 = lVar15 + 1;
                lVar15 = local_228;
              } while ("itemId"[lVar22] != '\0');
              local_220 = (code *)0x14005aa60;
              QString::fromUtf8((QString *)&local_88,&local_228);
              QJsonObject::operator[]((QString *)&local_a8);
              QJsonValueRef::operator=((QJsonValueRef *)&local_a8,(QJsonValue *)&local_68);
              if (local_88 != (QJsonArray *)0x0) {
                LOCK();
                *(int *)local_88 = *(int *)local_88 + -1;
                UNLOCK();
                if (*(int *)local_88 == 0) {
                  free(local_88);
                }
              }
              QJsonValue::~QJsonValue((QJsonValue *)&local_68);
              lVar15 = 0;
              do {
                local_228 = lVar15 + 1;
                lVar22 = lVar15 + 1;
                lVar15 = local_228;
              } while ("title"[lVar22] != '\0');
              local_220 = (code *)0x14005aa8a;
              QString::fromUtf8((QString *)&local_c8,&local_228);
              QJsonObject::value((QString *)&local_a8);
              QJsonValue::toString();
              QJsonValue::QJsonValue((QJsonValue *)&local_68,(QString *)&local_88);
              lVar15 = 0;
              do {
                local_228 = lVar15 + 1;
                lVar22 = lVar15 + 1;
                lVar15 = local_228;
              } while ("title"[lVar22] != '\0');
              local_220 = (code *)0x14005aa8a;
              QString::fromUtf8((QString *)&local_e8,&local_228);
              QJsonObject::operator[]((QString *)&local_188);
              QJsonValueRef::operator=((QJsonValueRef *)&local_188,(QJsonValue *)&local_68);
              if (local_e8 != (int *)0x0) {
                LOCK();
                *local_e8 = *local_e8 + -1;
                UNLOCK();
                if (*local_e8 == 0) {
                  free(local_e8);
                }
              }
              QJsonValue::~QJsonValue((QJsonValue *)&local_68);
              if (local_88 != (QJsonArray *)0x0) {
                LOCK();
                *(int *)local_88 = *(int *)local_88 + -1;
                UNLOCK();
                if (*(int *)local_88 == 0) {
                  free(local_88);
                }
              }
              QJsonValue::~QJsonValue((QJsonValue *)&local_a8);
              if (local_c8 != (QJsonArray *)0x0) {
                LOCK();
                *(int *)local_c8 = *(int *)local_c8 + -1;
                UNLOCK();
                if (*(int *)local_c8 == 0) {
                  free(local_c8);
                }
              }
              lVar15 = 0;
              do {
                local_228 = lVar15 + 1;
                lVar22 = lVar15 + 1;
                lVar15 = local_228;
              } while ("price"[lVar22] != '\0');
              local_220 = (code *)0x14005aa90;
              QString::fromUtf8((QString *)&local_a8,&local_228);
              dVar32 = (double)QJsonObject::value((QString *)&local_88);
              dVar32 = (double)QJsonValue::toDouble(dVar32);
              QJsonValue::QJsonValue((QJsonValue *)&local_68,(int)dVar32);
              lVar15 = 0;
              do {
                local_228 = lVar15 + 1;
                lVar22 = lVar15 + 1;
                lVar15 = local_228;
              } while ("price"[lVar22] != '\0');
              local_220 = (code *)0x14005aa90;
              QString::fromUtf8((QString *)&local_c8,&local_228);
              QJsonObject::operator[]((QString *)&local_e8);
              QJsonValueRef::operator=((QJsonValueRef *)&local_e8,(QJsonValue *)&local_68);
              if (local_c8 != (QJsonArray *)0x0) {
                LOCK();
                *(int *)local_c8 = *(int *)local_c8 + -1;
                UNLOCK();
                if (*(int *)local_c8 == 0) {
                  free(local_c8);
                }
              }
              QJsonValue::~QJsonValue((QJsonValue *)&local_68);
              QJsonValue::~QJsonValue((QJsonValue *)&local_88);
              if (local_a8 != (QJsonArray *)0x0) {
                LOCK();
                *(int *)local_a8 = *(int *)local_a8 + -1;
                UNLOCK();
                if (*(int *)local_a8 == 0) {
                  free(local_a8);
                }
              }
              QDateTime::currentDateTime();
              QDateTime::toString((QString *)&local_88,(QString *)&local_e8,1);
              QJsonValue::QJsonValue((QJsonValue *)&local_68,(QString *)&local_88);
              lVar15 = 0;
              do {
                local_228 = lVar15 + 1;
                pcVar1 = &DAT_14005aa97 + lVar15;
                lVar15 = local_228;
              } while (*pcVar1 != '\0');
              local_220 = (code *)&DAT_14005aa96;
              QString::fromUtf8((QString *)&local_a8,&local_228);
              QJsonObject::operator[]((QString *)&local_c8);
              QJsonValueRef::operator=((QJsonValueRef *)&local_c8,(QJsonValue *)&local_68);
              if (local_a8 != (QJsonArray *)0x0) {
                LOCK();
                *(int *)local_a8 = *(int *)local_a8 + -1;
                UNLOCK();
                if (*(int *)local_a8 == 0) {
                  free(local_a8);
                }
              }
              QJsonValue::~QJsonValue((QJsonValue *)&local_68);
              if (local_88 != (QJsonArray *)0x0) {
                LOCK();
                *(int *)local_88 = *(int *)local_88 + -1;
                UNLOCK();
                if (*(int *)local_88 == 0) {
                  free(local_88);
                }
              }
              QDateTime::~QDateTime((QDateTime *)&local_e8);
              lVar15 = 0;
              do {
                local_228 = lVar15 + 1;
                lVar22 = lVar15 + 1;
                lVar15 = local_228;
              } while ("owned"[lVar22] != '\0');
              local_220 = (code *)0x14005a9d5;
              QString::fromUtf8((QString *)&local_88,&local_228);
              QJsonObject::value((QString *)&local_68);
              QJsonValue::toArray();
              QJsonValue::~QJsonValue((QJsonValue *)&local_68);
              if (local_88 != (QJsonArray *)0x0) {
                LOCK();
                *(int *)local_88 = *(int *)local_88 + -1;
                UNLOCK();
                if (*(int *)local_88 == 0) {
                  free(local_88);
                }
              }
              QJsonValue::QJsonValue((QJsonValue *)&local_68,(QString *)local_168);
              QJsonArray::append((QJsonValue *)&local_188);
              QJsonValue::~QJsonValue((QJsonValue *)&local_68);
              QJsonValue::QJsonValue((QJsonValue *)&local_68,(QJsonArray *)&local_188);
              lVar15 = 0;
              do {
                local_228 = lVar15 + 1;
                lVar22 = lVar15 + 1;
                lVar15 = local_228;
              } while ("owned"[lVar22] != '\0');
              local_220 = (code *)0x14005a9d5;
              QString::fromUtf8((QString *)&local_88,&local_228);
              QJsonObject::operator[]((QString *)&local_a8);
              QJsonValueRef::operator=((QJsonValueRef *)&local_a8,(QJsonValue *)&local_68);
              if (local_88 != (QJsonArray *)0x0) {
                LOCK();
                *(int *)local_88 = *(int *)local_88 + -1;
                UNLOCK();
                if (*(int *)local_88 == 0) {
                  free(local_88);
                }
              }
              QJsonValue::~QJsonValue((QJsonValue *)&local_68);
              lVar15 = 0;
              do {
                local_228 = lVar15 + 1;
                lVar22 = lVar15 + 1;
                lVar15 = local_228;
              } while ("orders"[lVar22] != '\0');
              local_220 = (code *)0x14005aa99;
              QString::fromUtf8((QString *)&local_88,&local_228);
              QJsonObject::value((QString *)&local_68);
              QJsonValue::toArray();
              QJsonValue::~QJsonValue((QJsonValue *)&local_68);
              if (local_88 != (QJsonArray *)0x0) {
                LOCK();
                *(int *)local_88 = *(int *)local_88 + -1;
                UNLOCK();
                if (*(int *)local_88 == 0) {
                  free(local_88);
                }
              }
              QJsonValue::QJsonValue((QJsonValue *)&local_68,(QJsonObject *)local_1a8);
              QJsonArray::prepend((QJsonValue *)&local_e8);
              QJsonValue::~QJsonValue((QJsonValue *)&local_68);
              QJsonValue::QJsonValue((QJsonValue *)&local_68,(QJsonArray *)&local_e8);
              lVar15 = 0;
              do {
                local_228 = lVar15 + 1;
                lVar22 = lVar15 + 1;
                lVar15 = local_228;
              } while ("orders"[lVar22] != '\0');
              local_220 = (code *)0x14005aa99;
              QString::fromUtf8((QString *)&local_88,&local_228);
              QJsonObject::operator[]((QString *)&local_a8);
              QJsonValueRef::operator=((QJsonValueRef *)&local_a8,(QJsonValue *)&local_68);
              if (local_88 != (QJsonArray *)0x0) {
                LOCK();
                *(int *)local_88 = *(int *)local_88 + -1;
                UNLOCK();
                if (*(int *)local_88 == 0) {
                  free(local_88);
                }
              }
              QJsonValue::~QJsonValue((QJsonValue *)&local_68);
              lVar15 = 0;
              do {
                local_228 = lVar15 + 1;
                pcVar1 = &DAT_14005a98e + lVar15;
                lVar15 = local_228;
              } while (*pcVar1 != '\0');
              local_220 = (code *)&DAT_14005a98d;
              QString::fromUtf8((QString *)&local_a8,&local_228);
              QJsonObject::value((QString *)&local_88);
              QJsonValue::toString();
              lVar15 = local_58;
              if (local_68 != (int *)0x0) {
                LOCK();
                *local_68 = *local_68 + -1;
                UNLOCK();
                if (*local_68 == 0) {
                  free(local_68);
                }
              }
              QJsonValue::~QJsonValue((QJsonValue *)&local_88);
              if (local_a8 != (QJsonArray *)0x0) {
                LOCK();
                *(int *)local_a8 = *(int *)local_a8 + -1;
                UNLOCK();
                if (*(int *)local_a8 == 0) {
                  free(local_a8);
                }
              }
              if (lVar15 == 0) {
                QJsonValue::QJsonValue((QJsonValue *)&local_68,(QString *)&local_108);
                lVar15 = 0;
                do {
                  local_228 = lVar15 + 1;
                  pcVar1 = &DAT_14005a98e + lVar15;
                  lVar15 = local_228;
                } while (*pcVar1 != '\0');
                local_220 = (code *)&DAT_14005a98d;
                QString::fromUtf8((QString *)&local_88,&local_228);
                QJsonObject::operator[]((QString *)&local_a8);
                QJsonValueRef::operator=((QJsonValueRef *)&local_a8,(QJsonValue *)&local_68);
                if (local_88 != (QJsonArray *)0x0) {
                  LOCK();
                  *(int *)local_88 = *(int *)local_88 + -1;
                  UNLOCK();
                  if (*(int *)local_88 == 0) {
                    free(local_88);
                  }
                }
                QJsonValue::~QJsonValue((QJsonValue *)&local_68);
              }
              lVar15 = 0;
              do {
                local_228 = lVar15 + 1;
                lVar22 = lVar15 + 1;
                lVar15 = local_228;
              } while ("wallet"[lVar22] != '\0');
              local_220 = (code *)0x14005a992;
              QString::fromUtf8((QByteArray *)&local_68,&local_228);
              cVar4 = QJsonObject::contains((QString *)&local_1c8);
              if (local_68 != (int *)0x0) {
                LOCK();
                *local_68 = *local_68 + -1;
                UNLOCK();
                if (*local_68 == 0) {
                  free(local_68);
                }
              }
              if (cVar4 == '\0') {
                QJsonValue::QJsonValue((QJsonValue *)&local_68,0);
                lVar15 = 0;
                do {
                  local_228 = lVar15 + 1;
                  lVar22 = lVar15 + 1;
                  lVar15 = local_228;
                } while ("wallet"[lVar22] != '\0');
                local_220 = (code *)0x14005a992;
                QString::fromUtf8((QString *)&local_88,&local_228);
                QJsonObject::operator[]((QString *)&local_a8);
                QJsonValueRef::operator=((QJsonValueRef *)&local_a8,(QJsonValue *)&local_68);
                if (local_88 != (QJsonArray *)0x0) {
                  LOCK();
                  *(int *)local_88 = *(int *)local_88 + -1;
                  UNLOCK();
                  if (*(int *)local_88 == 0) {
                    free(local_88);
                  }
                }
                QJsonValue::~QJsonValue((QJsonValue *)&local_68);
              }
              FUN_14003fa60((undefined8 *)&local_a8,pcVar23,(QString *)&local_108,
                            (QJsonObject *)&local_1c8);
              lVar15 = 0;
              if (local_98 == 0) {
                do {
                  local_228 = lVar15 + 1;
                  lVar22 = lVar15 + 1;
                  lVar15 = local_228;
                } while ("price"[lVar22] != '\0');
                local_220 = (code *)0x14005aa90;
                QString::fromUtf8((QString *)&local_88,&local_228);
                dVar32 = (double)QJsonObject::value((QString *)&local_68);
                dVar32 = (double)QJsonValue::toDouble(dVar32);
                iVar5 = (int)dVar32;
                QJsonValue::~QJsonValue((QJsonValue *)&local_68);
                if (local_88 != (QJsonArray *)0x0) {
                  LOCK();
                  *(int *)local_88 = *(int *)local_88 + -1;
                  UNLOCK();
                  if (*(int *)local_88 == 0) {
                    free(local_88);
                  }
                }
              }
              local_b8 = local_98;
              local_c8 = local_a8;
              local_c0 = local_a0;
              if (local_a8 != (QJsonArray *)0x0) {
                LOCK();
                *(int *)local_a8 = *(int *)local_a8 + 1;
                UNLOCK();
                if (local_a8 != (QJsonArray *)0x0) {
                  LOCK();
                  *(int *)local_a8 = *(int *)local_a8 + -1;
                  UNLOCK();
                  if (*(int *)local_a8 == 0) {
                    free(local_a8);
                  }
                }
              }
              QJsonArray::~QJsonArray((QJsonArray *)&local_e8);
              QJsonArray::~QJsonArray((QJsonArray *)&local_188);
              pcVar12 = ~QJsonObject_exref;
              QJsonObject::~QJsonObject((QJsonObject *)local_1a8);
              QJsonObject::~QJsonObject((QJsonObject *)&local_1c8);
              if (local_108 != (int *)0x0) {
                LOCK();
                *local_108 = *local_108 + -1;
                UNLOCK();
                if (*local_108 == 0) {
                  free(local_108);
                }
              }
            }
            else {
              lVar15 = 0;
              do {
                local_228 = lVar15 + 1;
                lVar22 = lVar15 + 1;
                lVar15 = local_228;
              } while ("Item not found"[lVar22] != '\0');
              local_220 = (code *)0x14005aa67;
              QString::fromUtf8(&local_c8,&local_228);
              pcVar12 = ~QJsonObject_exref;
              pcVar13 = ~QJsonValue_exref;
            }
            (*pcVar12)((QJsonObject *)local_1e8);
            FUN_140003490(local_168);
            (*pcVar13)((QString *)&local_148);
            FUN_140003490(&local_128);
            if (local_b8 == 0) {
              QJsonObject::QJsonObject((QJsonObject *)&local_e8);
              QJsonValue::QJsonValue((QJsonValue *)&local_88,true);
              FUN_140003740((QByteArray *)&local_68,"ok");
              QJsonObject::operator[]((QString *)&local_a8);
              QJsonValueRef::operator=((QJsonValueRef *)&local_a8,(QJsonValue *)&local_88);
              FUN_140003490((undefined8 *)&local_68);
              (*pcVar13)((QJsonValue *)&local_88);
              QJsonValue::QJsonValue((QJsonValue *)&local_88,true);
              FUN_140003740((QByteArray *)&local_68,"guest");
              QJsonObject::operator[]((QString *)&local_a8);
              QJsonValueRef::operator=((QJsonValueRef *)&local_a8,(QJsonValue *)&local_88);
              FUN_140003490((undefined8 *)&local_68);
              (*pcVar13)((QJsonValue *)&local_88);
              QJsonValue::QJsonValue((QJsonValue *)&local_88,iVar5);
              FUN_140003740((QByteArray *)&local_68,"price");
              QJsonObject::operator[]((QString *)&local_a8);
              QJsonValueRef::operator=((QJsonValueRef *)&local_a8,(QJsonValue *)&local_88);
              FUN_140003490((undefined8 *)&local_68);
              (*pcVar13)((QJsonValue *)&local_88);
              QJsonDocument::QJsonDocument((QJsonDocument *)&local_88,(QJsonObject *)&local_e8);
              QJsonDocument::toJson((QByteArray *)&local_68,(QJsonValue *)&local_88,1);
              FUN_140048910(param_2,200,(longlong)&local_68);
              FUN_140011c70((undefined8 *)&local_68);
              QJsonDocument::~QJsonDocument((QJsonDocument *)&local_88);
              (*pcVar12)((QJsonObject *)&local_e8);
            }
            else {
              FUN_1400489a0(param_2,400,(QString *)&local_c8);
            }
            goto LAB_140032cc3;
          }
        }
        uVar19 = CONCAT44(uVar8,1);
        if (pcVar12 == (code *)0x0) {
          pcVar12 = _empty_exref;
        }
        iVar6 = QString::compare_helper
                          (pcVar12,lVar22,"/api/admin/refund",0xffffffffffffffff,uVar19);
        uVar8 = (undefined4)((ulonglong)uVar19 >> 0x20);
        if (iVar6 != 0) goto LAB_1400312c7;
        FUN_140003740((QByteArray *)&local_68,"role");
        QJsonObject::value((QString *)&local_88);
        QJsonValue::toString();
        QJsonValue::~QJsonValue((QJsonValue *)&local_88);
        FUN_140003490((undefined8 *)&local_68);
        FUN_140003740((QByteArray *)&local_68,"target");
        QJsonObject::value((QString *)&local_88);
        QJsonValue::toString();
        QJsonValue::~QJsonValue((QJsonValue *)&local_88);
        FUN_140003490((undefined8 *)&local_68);
        FUN_140003740((QByteArray *)&local_68,"amount");
        dVar32 = (double)QJsonObject::value((QString *)&local_88);
        dVar32 = (double)QJsonValue::toDouble(dVar32);
        iVar5 = (int)dVar32;
        QJsonValue::~QJsonValue((QJsonValue *)&local_88);
        FUN_140003490((undefined8 *)&local_68);
        local_140 = local_100;
        local_148 = local_108;
        local_138 = local_f8;
        if (local_108 != (int *)0x0) {
          LOCK();
          *local_108 = *local_108 + 1;
          UNLOCK();
        }
        if (iVar5 - 1U < 1000000) {
          pcVar23 = (char *)(*(longlong *)(param_1 + 0x10) + 0x38);
          QString::trimmed_helper((QString *)&local_68);
          FUN_14003ea50((QJsonObject *)local_1e8,pcVar23);
          if (local_68 != (int *)0x0) {
            LOCK();
            *local_68 = *local_68 + -1;
            UNLOCK();
            if (*local_68 == 0) {
              free(local_68);
            }
          }
          cVar4 = QJsonObject::isEmpty();
          if (cVar4 == '\0') {
            QJsonObject::QJsonObject((QJsonObject *)&local_1c8,(QJsonObject *)local_1e8);
            lVar15 = 0;
            do {
              local_228 = lVar15 + 1;
              lVar22 = lVar15 + 1;
              lVar15 = local_228;
            } while ("wallet"[lVar22] != '\0');
            local_220 = (code *)0x14005a992;
            QString::fromUtf8((QString *)&local_88,&local_228);
            dVar32 = (double)QJsonObject::value((QString *)&local_a8);
            dVar32 = (double)QJsonValue::toDouble(dVar32);
            QJsonValue::QJsonValue((QJsonValue *)&local_c8,(int)dVar32 + iVar5);
            lVar15 = 0;
            do {
              local_228 = lVar15 + 1;
              lVar22 = lVar15 + 1;
              lVar15 = local_228;
            } while ("wallet"[lVar22] != '\0');
            local_220 = (code *)0x14005a992;
            QString::fromUtf8((QByteArray *)&local_68,&local_228);
            QJsonObject::operator[]((QString *)&local_e8);
            QJsonValueRef::operator=((QJsonValueRef *)&local_e8,(QJsonValue *)&local_c8);
            if (local_68 != (int *)0x0) {
              LOCK();
              *local_68 = *local_68 + -1;
              UNLOCK();
              if (*local_68 == 0) {
                free(local_68);
              }
            }
            QJsonValue::~QJsonValue((QJsonValue *)&local_c8);
            QJsonValue::~QJsonValue((QJsonValue *)&local_a8);
            if (local_88 != (QJsonArray *)0x0) {
              LOCK();
              *(int *)local_88 = *(int *)local_88 + -1;
              UNLOCK();
              if (*(int *)local_88 == 0) {
                free(local_88);
              }
            }
            lVar15 = 0;
            do {
              local_228 = lVar15 + 1;
              pcVar1 = &DAT_14005aafd + lVar15;
              lVar15 = local_228;
            } while (*pcVar1 != '\0');
            local_220 = (code *)&DAT_14005aafc;
            QString::fromUtf8((QByteArray *)&local_68,&local_228);
            QJsonObject::value((QString *)&local_88);
            QJsonValue::toArray();
            QJsonValue::~QJsonValue((QJsonValue *)&local_88);
            if (local_68 != (int *)0x0) {
              LOCK();
              *local_68 = *local_68 + -1;
              UNLOCK();
              if (*local_68 == 0) {
                free(local_68);
              }
            }
            QJsonObject::QJsonObject((QJsonObject *)&local_188);
            local_228 = 1;
            local_220 = (code *)&DAT_14005ab03;
            QString::fromUtf8((QString *)&local_88,&local_228);
            FUN_14003a4e0((undefined8 *)&local_a8,(undefined8 *)&local_88);
            QJsonValue::QJsonValue((QJsonValue *)&local_c8,(QString *)&local_a8);
            lVar15 = 0;
            do {
              local_228 = lVar15 + 1;
              pcVar1 = &DAT_14005a9b5 + lVar15;
              lVar15 = local_228;
            } while (*pcVar1 != '\0');
            local_220 = (code *)&DAT_14005a9b4;
            QString::fromUtf8((QByteArray *)&local_68,&local_228);
            QJsonObject::operator[]((QString *)&local_e8);
            QJsonValueRef::operator=((QJsonValueRef *)&local_e8,(QJsonValue *)&local_c8);
            if (local_68 != (int *)0x0) {
              LOCK();
              *local_68 = *local_68 + -1;
              UNLOCK();
              if (*local_68 == 0) {
                free(local_68);
              }
            }
            QJsonValue::~QJsonValue((QJsonValue *)&local_c8);
            if (local_a8 != (QJsonArray *)0x0) {
              LOCK();
              *(int *)local_a8 = *(int *)local_a8 + -1;
              UNLOCK();
              if (*(int *)local_a8 == 0) {
                free(local_a8);
              }
            }
            if (local_88 != (QJsonArray *)0x0) {
              LOCK();
              *(int *)local_88 = *(int *)local_88 + -1;
              UNLOCK();
              if (*(int *)local_88 == 0) {
                free(local_88);
              }
            }
            lVar15 = 0;
            do {
              local_228 = lVar15 + 1;
              pcVar1 = &DAT_14005a98e + lVar15;
              lVar15 = local_228;
            } while (*pcVar1 != '\0');
            local_220 = (code *)&DAT_14005a98d;
            QString::fromUtf8((QString *)&local_88,&local_228);
            QJsonObject::value((QString *)&local_a8);
            QJsonValue::toString();
            QJsonValue::QJsonValue((QJsonValue *)&local_e8,(QString *)&local_c8);
            lVar15 = 0;
            do {
              local_228 = lVar15 + 1;
              pcVar1 = &DAT_14005ab06 + lVar15;
              lVar15 = local_228;
            } while (*pcVar1 != '\0');
            local_220 = (code *)&DAT_14005ab05;
            QString::fromUtf8((QByteArray *)&local_68,&local_228);
            QJsonObject::operator[]((QString *)local_168);
            QJsonValueRef::operator=((QJsonValueRef *)local_168,(QJsonValue *)&local_e8);
            if (local_68 != (int *)0x0) {
              LOCK();
              *local_68 = *local_68 + -1;
              UNLOCK();
              if (*local_68 == 0) {
                free(local_68);
              }
            }
            QJsonValue::~QJsonValue((QJsonValue *)&local_e8);
            if (local_c8 != (QJsonArray *)0x0) {
              LOCK();
              *(int *)local_c8 = *(int *)local_c8 + -1;
              UNLOCK();
              if (*(int *)local_c8 == 0) {
                free(local_c8);
              }
            }
            QJsonValue::~QJsonValue((QJsonValue *)&local_a8);
            if (local_88 != (QJsonArray *)0x0) {
              LOCK();
              *(int *)local_88 = *(int *)local_88 + -1;
              UNLOCK();
              if (*(int *)local_88 == 0) {
                free(local_88);
              }
            }
            QJsonValue::QJsonValue((QJsonValue *)&local_88,iVar5);
            lVar15 = 0;
            do {
              local_228 = lVar15 + 1;
              lVar22 = lVar15 + 1;
              lVar15 = local_228;
            } while ("amount"[lVar22] != '\0');
            local_220 = (code *)0x14005aac4;
            QString::fromUtf8((QByteArray *)&local_68,&local_228);
            QJsonObject::operator[]((QString *)&local_a8);
            QJsonValueRef::operator=((QJsonValueRef *)&local_a8,(QJsonValue *)&local_88);
            if (local_68 != (int *)0x0) {
              LOCK();
              *local_68 = *local_68 + -1;
              UNLOCK();
              if (*local_68 == 0) {
                free(local_68);
              }
            }
            QJsonValue::~QJsonValue((QJsonValue *)&local_88);
            lVar15 = 0;
            do {
              local_228 = lVar15 + 1;
              lVar22 = lVar15 + 1;
              lVar15 = local_228;
            } while ("refund"[lVar22] != '\0');
            local_220 = (code *)0x14005ab0a;
            QString::fromUtf8((QByteArray *)&local_68,&local_228);
            QJsonValue::QJsonValue((QJsonValue *)&local_88,(QString *)&local_68);
            if (local_68 != (int *)0x0) {
              LOCK();
              *local_68 = *local_68 + -1;
              UNLOCK();
              if (*local_68 == 0) {
                free(local_68);
              }
            }
            lVar15 = 0;
            do {
              local_228 = lVar15 + 1;
              pcVar1 = &DAT_14005ab12 + lVar15;
              lVar15 = local_228;
            } while (*pcVar1 != '\0');
            local_220 = (code *)&DAT_14005ab11;
            QString::fromUtf8((QByteArray *)&local_68,&local_228);
            QJsonObject::operator[]((QString *)&local_a8);
            QJsonValueRef::operator=((QJsonValueRef *)&local_a8,(QJsonValue *)&local_88);
            if (local_68 != (int *)0x0) {
              LOCK();
              *local_68 = *local_68 + -1;
              UNLOCK();
              if (*local_68 == 0) {
                free(local_68);
              }
            }
            QJsonValue::~QJsonValue((QJsonValue *)&local_88);
            QDateTime::currentDateTime();
            QDateTime::toString((QString *)&local_88,(QString *)&local_e8,1);
            QJsonValue::QJsonValue((QJsonValue *)&local_a8,(QString *)&local_88);
            lVar15 = 0;
            do {
              local_228 = lVar15 + 1;
              pcVar1 = &DAT_14005aa97 + lVar15;
              lVar15 = local_228;
            } while (*pcVar1 != '\0');
            local_220 = (code *)&DAT_14005aa96;
            QString::fromUtf8((QByteArray *)&local_68,&local_228);
            QJsonObject::operator[]((QString *)&local_c8);
            QJsonValueRef::operator=((QJsonValueRef *)&local_c8,(QJsonValue *)&local_a8);
            if (local_68 != (int *)0x0) {
              LOCK();
              *local_68 = *local_68 + -1;
              UNLOCK();
              if (*local_68 == 0) {
                free(local_68);
              }
            }
            QJsonValue::~QJsonValue((QJsonValue *)&local_a8);
            if (local_88 != (QJsonArray *)0x0) {
              LOCK();
              *(int *)local_88 = *(int *)local_88 + -1;
              UNLOCK();
              if (*(int *)local_88 == 0) {
                free(local_88);
              }
            }
            QDateTime::~QDateTime((QDateTime *)&local_e8);
            QJsonValue::QJsonValue((QJsonValue *)&local_68,(QJsonObject *)&local_188);
            QJsonArray::prepend((QJsonValue *)local_1a8);
            QJsonValue::~QJsonValue((QJsonValue *)&local_68);
            QJsonValue::QJsonValue((QJsonValue *)&local_88,local_1a8);
            lVar15 = 0;
            do {
              local_228 = lVar15 + 1;
              pcVar1 = &DAT_14005aafd + lVar15;
              lVar15 = local_228;
            } while (*pcVar1 != '\0');
            local_220 = (code *)&DAT_14005aafc;
            QString::fromUtf8((QByteArray *)&local_68,&local_228);
            QJsonObject::operator[]((QString *)&local_a8);
            QJsonValueRef::operator=((QJsonValueRef *)&local_a8,(QJsonValue *)&local_88);
            if (local_68 != (int *)0x0) {
              LOCK();
              *local_68 = *local_68 + -1;
              UNLOCK();
              if (*local_68 == 0) {
                free(local_68);
              }
            }
            QJsonValue::~QJsonValue((QJsonValue *)&local_88);
            QString::trimmed_helper((QString *)&local_68);
            FUN_14003fa60((undefined8 *)&local_a8,pcVar23,(QByteArray *)&local_68,
                          (QJsonObject *)&local_1c8);
            if (local_68 != (int *)0x0) {
              LOCK();
              *local_68 = *local_68 + -1;
              UNLOCK();
              if (*local_68 == 0) {
                free(local_68);
              }
            }
            pcVar12 = ~QJsonObject_exref;
            QJsonObject::~QJsonObject((QJsonObject *)&local_188);
            QJsonArray::~QJsonArray(local_1a8);
            QJsonObject::~QJsonObject((QJsonObject *)&local_1c8);
          }
          else {
            lVar15 = 0;
            do {
              local_228 = lVar15 + 1;
              lVar22 = lVar15 + 1;
              lVar15 = local_228;
            } while ("Target user not found"[lVar22] != '\0');
            local_220 = (code *)0x14005aae6;
            QString::fromUtf8(&local_a8,&local_228);
            pcVar12 = ~QJsonObject_exref;
          }
          (*pcVar12)((QJsonObject *)local_1e8);
        }
        else {
          lVar15 = 0;
          do {
            local_228 = lVar15 + 1;
            lVar22 = lVar15 + 1;
            lVar15 = local_228;
          } while ("Refund amount out of range"[lVar22] != '\0');
          local_220 = (code *)0x14005aacb;
          QString::fromUtf8(&local_a8,&local_228);
          pcVar12 = ~QJsonObject_exref;
        }
        if (local_98 == 0) {
          QJsonObject::QJsonObject((QJsonObject *)&local_e8);
          QJsonValue::QJsonValue((QJsonValue *)&local_88,true);
          FUN_140003740((QByteArray *)&local_68,"ok");
          QJsonObject::operator[]((QString *)&local_c8);
          QJsonValueRef::operator=((QJsonValueRef *)&local_c8,(QJsonValue *)&local_88);
          FUN_140003490((undefined8 *)&local_68);
          QJsonValue::~QJsonValue((QJsonValue *)&local_88);
          QJsonValue::QJsonValue((QJsonValue *)&local_88,(QString *)&local_128);
          FUN_140003740((QByteArray *)&local_68,"target");
          QJsonObject::operator[]((QString *)&local_c8);
          QJsonValueRef::operator=((QJsonValueRef *)&local_c8,(QJsonValue *)&local_88);
          FUN_140003490((undefined8 *)&local_68);
          QJsonValue::~QJsonValue((QJsonValue *)&local_88);
          QJsonValue::QJsonValue((QJsonValue *)&local_88,iVar5);
          FUN_140003740((QByteArray *)&local_68,"refunded");
          QJsonObject::operator[]((QString *)&local_c8);
          QJsonValueRef::operator=((QJsonValueRef *)&local_c8,(QJsonValue *)&local_88);
          FUN_140003490((undefined8 *)&local_68);
          QJsonValue::~QJsonValue((QJsonValue *)&local_88);
          QJsonDocument::QJsonDocument((QJsonDocument *)&local_88,(QJsonObject *)&local_e8);
          QJsonDocument::toJson((QByteArray *)&local_68,(QString *)&local_88,1);
          FUN_140048910(param_2,200,(longlong)&local_68);
          FUN_140011c70((undefined8 *)&local_68);
          QJsonDocument::~QJsonDocument((QJsonDocument *)&local_88);
          (*pcVar12)((QJsonObject *)&local_e8);
        }
        else {
          FUN_1400489a0(param_2,400,(QString *)&local_a8);
        }
        FUN_140003490((undefined8 *)&local_a8);
LAB_140031a5e:
        FUN_140003490(&local_148);
LAB_140031a63:
        local_2e8 = &local_128;
        local_308 = (QString *)&local_108;
        FUN_140003490(local_2e8);
        FUN_140003490((undefined8 *)local_308);
        goto LAB_1400314c3;
      }
      FUN_140003740((QByteArray *)&local_68,"key");
      QJsonObject::value((QString *)&local_88);
      QJsonValue::toString();
      QString::trimmed_helper((QString *)&local_c8);
      FUN_140003490((undefined8 *)&local_a8);
      QJsonValue::~QJsonValue((QJsonValue *)&local_88);
      FUN_140003490((undefined8 *)&local_68);
      piVar18 = (int *)FUN_14002cde0();
      bVar3 = FUN_1400487d0((longlong)&local_c8);
      if ((bVar3) && (uVar19 = FUN_14002c990(piVar18,(QString *)&local_c8), (char)uVar19 != '\0')) {
        piVar18 = (int *)FUN_14002cde0();
        QJsonObject::QJsonObject((QJsonObject *)&local_e8);
        QJsonValue::QJsonValue((QJsonValue *)&local_88,true);
        FUN_140003740((QByteArray *)&local_68,"ok");
        QJsonObject::operator[]((QString *)&local_a8);
        QJsonValueRef::operator=((QJsonValueRef *)&local_a8,(QJsonValue *)&local_88);
        FUN_140003490((undefined8 *)&local_68);
        QJsonValue::~QJsonValue((QJsonValue *)&local_88);
        pcVar23 = "Pro";
        if (*piVar18 != 1) {
          pcVar23 = "Enterprise";
        }
        FUN_140003900((QJsonValue *)&local_88,pcVar23);
        FUN_140003740((QByteArray *)&local_68,"type");
        QJsonObject::operator[]((QString *)&local_a8);
        QJsonValueRef::operator=((QJsonValueRef *)&local_a8,(QJsonValue *)&local_88);
        FUN_140003490((undefined8 *)&local_68);
        QJsonValue::~QJsonValue((QJsonValue *)&local_88);
        QJsonDocument::QJsonDocument((QJsonDocument *)&local_88,(QJsonObject *)&local_e8);
        QJsonDocument::toJson((QByteArray *)&local_68,(QString *)&local_88,1);
        FUN_140048910(param_2,200,(longlong)&local_68);
LAB_1400336f4:
        FUN_140011c70((undefined8 *)&local_68);
        QJsonDocument::~QJsonDocument((QJsonDocument *)&local_88);
        pcVar12 = ~QJsonObject_exref;
        QJsonObject::~QJsonObject((QJsonObject *)&local_e8);
      }
      else {
        FUN_140003740((QByteArray *)&local_68,"Invalid license key");
        FUN_1400489a0(param_2,400,(QString *)&local_68);
        FUN_140003490((undefined8 *)&local_68);
        pcVar12 = ~QJsonObject_exref;
      }
LAB_140032cc3:
      FUN_140003490(&local_c8);
      goto LAB_1400314c3;
    }
LAB_1400312c7:
    if (*(longlong *)(param_5 + 0x10) == 0) {
      FUN_140003740((QByteArray *)&local_68,"Login required");
      FUN_1400489a0(param_2,0x191,(QString *)&local_68);
      FUN_140003490((undefined8 *)&local_68);
      pcVar12 = ~QJsonObject_exref;
      goto LAB_1400314c3;
    }
    uVar11 = CONCAT44(uVar8,1);
    pcVar12 = *(code **)(param_3 + 8);
    if (*(code **)(param_3 + 8) == (code *)0x0) {
      pcVar12 = _empty_exref;
    }
    iVar6 = QString::compare_helper
                      (pcVar12,*(undefined8 *)(param_3 + 0x10),&DAT_14005a9a5,0xffffffffffffffff,
                       uVar11);
    if ((iVar6 == 0) && (bVar3 = FUN_140003800(param_4,"/api/me"), bVar3)) {
      QJsonObject::QJsonObject((QJsonObject *)&local_108);
      QJsonValue::QJsonValue((QJsonValue *)&local_88,true);
      FUN_140003740((QByteArray *)&local_68,"ok");
      QJsonObject::operator[]((QString *)&local_a8);
      QJsonValueRef::operator=((QJsonValueRef *)&local_a8,(QJsonValue *)&local_88);
      FUN_140003490((undefined8 *)&local_68);
      QJsonValue::~QJsonValue((QJsonValue *)&local_88);
      QJsonValue::QJsonValue((QJsonValue *)&local_88,param_5);
      FUN_140003740((QByteArray *)&local_68,"username");
      QJsonObject::operator[]((QString *)&local_a8);
      QJsonValueRef::operator=((QJsonValueRef *)&local_a8,(QJsonValue *)&local_88);
      FUN_140003490((undefined8 *)&local_68);
      QJsonValue::~QJsonValue((QJsonValue *)&local_88);
      iVar5 = FUN_14003f670(*(longlong *)(param_1 + 0x10));
      QJsonValue::QJsonValue((QJsonValue *)&local_88,iVar5);
      FUN_140003740((QByteArray *)&local_68,"wallet");
      QJsonObject::operator[]((QString *)&local_a8);
      QJsonValueRef::operator=((QJsonValueRef *)&local_a8,(QJsonValue *)&local_88);
      FUN_140003490((undefined8 *)&local_68);
      QJsonValue::~QJsonValue((QJsonValue *)&local_88);
      lVar15 = *(longlong *)(param_1 + 0x10);
      QString::trimmed_helper((QString *)&local_88);
      FUN_14003ea50((QJsonObject *)&local_c8,(char *)(lVar15 + 0x38));
      FUN_140003740((QString *)&local_a8,"orders");
      QJsonObject::value((QString *)&local_68);
      QJsonValue::toArray();
      QJsonValue::~QJsonValue((QJsonValue *)&local_68);
      FUN_140003490((undefined8 *)&local_a8);
      pcVar12 = ~QJsonObject_exref;
      QJsonObject::~QJsonObject((QJsonObject *)&local_c8);
      FUN_140003490((undefined8 *)&local_88);
      QJsonValue::QJsonValue((QJsonValue *)&local_88,(QJsonArray *)&local_e8);
      FUN_140003740((QByteArray *)&local_68,"orders");
      QJsonObject::operator[]((QString *)&local_a8);
      QJsonValueRef::operator=((QJsonValueRef *)&local_a8,(QJsonValue *)&local_88);
      FUN_140003490((undefined8 *)&local_68);
      QJsonValue::~QJsonValue((QJsonValue *)&local_88);
      QJsonArray::~QJsonArray((QJsonArray *)&local_e8);
      lVar15 = *(longlong *)(param_1 + 0x10);
      QString::trimmed_helper((QString *)&local_88);
      FUN_14003ea50((QJsonObject *)&local_c8,(char *)(lVar15 + 0x38));
      FUN_140003740((QString *)&local_a8,"topups");
      QJsonObject::value((QString *)&local_68);
      QJsonValue::toArray();
      QJsonValue::~QJsonValue((QJsonValue *)&local_68);
      FUN_140003490((undefined8 *)&local_a8);
      QJsonObject::~QJsonObject((QJsonObject *)&local_c8);
      FUN_140003490((undefined8 *)&local_88);
      QJsonValue::QJsonValue((QJsonValue *)&local_88,(QJsonArray *)&local_e8);
      FUN_140003740((QByteArray *)&local_68,"topups");
      QJsonObject::operator[]((QString *)&local_a8);
      QJsonValueRef::operator=((QJsonValueRef *)&local_a8,(QJsonValue *)&local_88);
      FUN_140003490((undefined8 *)&local_68);
      QJsonValue::~QJsonValue((QJsonValue *)&local_88);
      QJsonArray::~QJsonArray((QJsonArray *)&local_e8);
      lVar15 = *(longlong *)(param_1 + 0x10);
      QString::trimmed_helper((QString *)&local_88);
      FUN_14003ea50((QJsonObject *)&local_c8,(char *)(lVar15 + 0x38));
      FUN_140003740((QString *)&local_a8,"rewards");
      QJsonObject::value((QString *)&local_68);
      QJsonValue::toArray();
      QJsonValue::~QJsonValue((QJsonValue *)&local_68);
      FUN_140003490((undefined8 *)&local_a8);
      QJsonObject::~QJsonObject((QJsonObject *)&local_c8);
      FUN_140003490((undefined8 *)&local_88);
      QJsonValue::QJsonValue((QJsonValue *)&local_88,(QJsonArray *)&local_e8);
      FUN_140003740((QByteArray *)&local_68,"rewards");
      QJsonObject::operator[]((QString *)&local_a8);
      QJsonValueRef::operator=((QJsonValueRef *)&local_a8,(QJsonValue *)&local_88);
      FUN_140003490((undefined8 *)&local_68);
      QJsonValue::~QJsonValue((QJsonValue *)&local_88);
      QJsonArray::~QJsonArray((QJsonArray *)&local_e8);
      QJsonDocument::QJsonDocument((QJsonDocument *)&local_88,(QJsonObject *)&local_108);
      QJsonDocument::toJson((QByteArray *)&local_68,(QJsonValue *)&local_88,1);
      FUN_140048910(param_2,200,(longlong)&local_68);
      FUN_140011c70((undefined8 *)&local_68);
      QJsonDocument::~QJsonDocument((QJsonDocument *)&local_88);
      QJsonObject::~QJsonObject((QJsonObject *)&local_108);
      goto LAB_1400314c3;
    }
    if (iVar5 != 0) {
LAB_140031319:
      FUN_140003740((QByteArray *)&local_68,"Unknown endpoint");
      FUN_1400489a0(param_2,0x194,(QString *)&local_68);
      FUN_140003490((undefined8 *)&local_68);
      QJsonObject::~QJsonObject(local_210);
      return;
    }
    bVar3 = FUN_140003800(param_4,"/api/list");
    if (bVar3) {
      local_1e8[0] = 0;
      pQVar2 = *(QString **)(param_1 + 0x10);
      FUN_140003740(local_168,"image");
      QJsonObject::value((QString *)&local_188);
      QJsonValue::toString();
      FUN_140003740(&local_128,"price");
      dVar32 = (double)QJsonObject::value((QString *)&local_148);
      dVar32 = (double)QJsonValue::toDouble(dVar32);
      FUN_140003740((QJsonObject *)&local_c8,"category");
      QJsonObject::value((QString *)&local_e8);
      QJsonValue::toString();
      FUN_140003740((QByteArray *)&local_68,"title");
      QJsonObject::value((QString *)&local_88);
      QJsonValue::toString();
      FUN_140042df0((undefined8 *)&local_1c8,pQVar2,param_5,(QString *)&local_a8,
                    (QString *)&local_108,(int)dVar32,(QString *)local_1a8,local_1e8);
      FUN_140003490((undefined8 *)&local_a8);
      QJsonValue::~QJsonValue((QJsonValue *)&local_88);
      FUN_140003490((undefined8 *)&local_68);
      FUN_140003490((undefined8 *)&local_108);
      QJsonValue::~QJsonValue((QJsonValue *)&local_e8);
      FUN_140003490((undefined8 *)&local_c8);
      QJsonValue::~QJsonValue((QJsonValue *)&local_148);
      FUN_140003490(&local_128);
      FUN_140003490((undefined8 *)local_1a8);
      QJsonValue::~QJsonValue((QJsonValue *)&local_188);
      FUN_140003490(local_168);
      if (local_1b8 == 0) {
        QJsonObject::QJsonObject((QJsonObject *)&local_c8);
        QJsonValue::QJsonValue((QJsonValue *)&local_88,true);
        FUN_140003740((QByteArray *)&local_68,"ok");
        QJsonObject::operator[]((QString *)&local_a8);
        QJsonValueRef::operator=((QJsonValueRef *)&local_a8,(QJsonValue *)&local_88);
        FUN_140003490((undefined8 *)&local_68);
        QJsonValue::~QJsonValue((QJsonValue *)&local_88);
        QJsonValue::QJsonValue((QJsonValue *)&local_88,local_1e8[0]);
        FUN_140003740((QByteArray *)&local_68,"reward");
        QJsonObject::operator[]((QString *)&local_a8);
        QJsonValueRef::operator=((QJsonValueRef *)&local_a8,(QJsonValue *)&local_88);
        FUN_140003490((undefined8 *)&local_68);
        QJsonValue::~QJsonValue((QJsonValue *)&local_88);
        iVar5 = FUN_14003f670(*(longlong *)(param_1 + 0x10));
        QJsonValue::QJsonValue((QJsonValue *)&local_88,iVar5);
        FUN_140003740((QByteArray *)&local_68,"wallet");
        QJsonObject::operator[]((QString *)&local_a8);
        QJsonValueRef::operator=((QJsonValueRef *)&local_a8,(QJsonValue *)&local_88);
        FUN_140003490((undefined8 *)&local_68);
        QJsonValue::~QJsonValue((QJsonValue *)&local_88);
        QJsonDocument::QJsonDocument((QJsonDocument *)&local_88,(QJsonObject *)&local_c8);
        QJsonDocument::toJson((QByteArray *)&local_68,(QString *)&local_88,1);
        FUN_140048910(param_2,200,(longlong)&local_68);
        FUN_140011c70((undefined8 *)&local_68);
        QJsonDocument::~QJsonDocument((QJsonDocument *)&local_88);
        pcVar12 = ~QJsonObject_exref;
        QJsonObject::~QJsonObject((QJsonObject *)&local_c8);
      }
      else {
        FUN_1400489a0(param_2,400,(QString *)&local_1c8);
        pcVar12 = ~QJsonObject_exref;
      }
      FUN_140003490((undefined8 *)&local_1c8);
      goto LAB_1400314c3;
    }
    bVar3 = FUN_140003800(param_4,&DAT_14005aa57);
    if (bVar3) {
      lVar15 = *(longlong *)(param_1 + 0x10);
      FUN_140003740((QByteArray *)&local_68,"itemId");
      QJsonObject::value((QString *)&local_88);
      QJsonValue::toString();
      FUN_140044070((undefined8 *)&local_c8,lVar15,param_5,(QString *)&local_a8);
      FUN_140003490((undefined8 *)&local_a8);
      QJsonValue::~QJsonValue((QJsonValue *)&local_88);
      FUN_140003490((undefined8 *)&local_68);
      if (local_b8 == 0) {
        QJsonObject::QJsonObject((QJsonObject *)&local_e8);
        QJsonValue::QJsonValue((QJsonValue *)&local_88,true);
        FUN_140003740((QByteArray *)&local_68,"ok");
        QJsonObject::operator[]((QString *)&local_a8);
        QJsonValueRef::operator=((QJsonValueRef *)&local_a8,(QJsonValue *)&local_88);
        FUN_140003490((undefined8 *)&local_68);
        QJsonValue::~QJsonValue((QJsonValue *)&local_88);
        iVar5 = FUN_14003f670(*(longlong *)(param_1 + 0x10));
        QJsonValue::QJsonValue((QJsonValue *)&local_88,iVar5);
        FUN_140003740((QByteArray *)&local_68,"wallet");
        QJsonObject::operator[]((QString *)&local_a8);
        QJsonValueRef::operator=((QJsonValueRef *)&local_a8,(QJsonValue *)&local_88);
        FUN_140003490((undefined8 *)&local_68);
        QJsonValue::~QJsonValue((QJsonValue *)&local_88);
        QJsonDocument::QJsonDocument((QJsonDocument *)&local_88,(QJsonObject *)&local_e8);
        QJsonDocument::toJson((QByteArray *)&local_68,(QString *)&local_88,1);
        FUN_140048910(param_2,200,(longlong)&local_68);
        goto LAB_1400336f4;
      }
      FUN_1400489a0(param_2,400,(QString *)&local_c8);
      pcVar12 = ~QJsonObject_exref;
      goto LAB_140032cc3;
    }
    bVar3 = FUN_140003800(param_4,"/api/license/buy");
    if (!bVar3) {
      bVar3 = FUN_140003800(param_4,"/api/topup");
      if (bVar3) {
        FUN_140003740((QByteArray *)&local_68,"expiry");
        QJsonObject::value((QString *)&local_88);
        QJsonValue::toString();
        QJsonValue::~QJsonValue((QJsonValue *)&local_88);
        FUN_140003490((undefined8 *)&local_68);
        FUN_140003740((QByteArray *)&local_68,"cvc");
        QJsonObject::value((QString *)&local_88);
        QJsonValue::toString();
        QJsonValue::~QJsonValue((QJsonValue *)&local_88);
        FUN_140003490((undefined8 *)&local_68);
        puVar30 = PTR_DAT_140062cb0;
        if ((DAT_14006d0a8 == '\0') &&
           (iVar5 = __cxa_guard_acquire(&DAT_14006d0a8), puVar30 = PTR_DAT_140062cb0, iVar5 != 0)) {
          FUN_140003740((QByteArray *)&local_68,"^(0[1-9]|1[0-2])/[0-9]{2}$");
          puVar30 = PTR_DAT_140062cb0;
          QRegularExpression::QRegularExpression
                    ((QRegularExpression *)PTR_DAT_140062cb0,(QByteArray *)&local_68,0);
          FUN_1400014f0((_onexit_t)PTR_FUN_140062dd0);
          __cxa_guard_release(&DAT_14006d0a8);
          FUN_140003490((undefined8 *)&local_68);
        }
        local_2e8 = &local_128;
        local_308 = (QString *)&local_108;
        uVar11 = uVar11 & 0xffffffff00000000;
        QRegularExpression::match((QByteArray *)&local_68,puVar30,local_308,0,uVar11,0);
        cVar4 = QRegularExpressionMatch::hasMatch();
        QRegularExpressionMatch::~QRegularExpressionMatch((QRegularExpressionMatch *)&local_68);
        if (cVar4 == '\0') {
          FUN_140003740((QByteArray *)&local_68,"Expiry must be MM/YY");
          FUN_1400489a0(param_2,400,(QString *)&local_68);
        }
        else {
          puVar30 = PTR_DAT_140062ca0;
          if ((DAT_14006d0a0 == '\0') &&
             (iVar5 = __cxa_guard_acquire(&DAT_14006d0a0), puVar30 = PTR_DAT_140062ca0, iVar5 != 0))
          {
            FUN_140003740((QByteArray *)&local_68,"^[0-9]{3,4}$");
            puVar30 = PTR_DAT_140062ca0;
            QRegularExpression::QRegularExpression
                      ((QRegularExpression *)PTR_DAT_140062ca0,(QByteArray *)&local_68,0);
            FUN_1400014f0((_onexit_t)PTR_FUN_140062de0);
            __cxa_guard_release(&DAT_14006d0a0);
            FUN_140003490((undefined8 *)&local_68);
          }
          QRegularExpression::match
                    ((QByteArray *)&local_68,puVar30,local_2e8,0,uVar11 & 0xffffffff00000000,0);
          cVar4 = QRegularExpressionMatch::hasMatch();
          QRegularExpressionMatch::~QRegularExpressionMatch((QRegularExpressionMatch *)&local_68);
          if (cVar4 != '\0') {
            lVar15 = *(longlong *)(param_1 + 0x10);
            FUN_140003740((QString *)&local_a8,"cardNumber");
            QJsonObject::value((QString *)&local_c8);
            QJsonValue::toString();
            FUN_140003740((QByteArray *)&local_68,"amount");
            dVar32 = (double)QJsonObject::value((QString *)&local_88);
            dVar32 = (double)QJsonValue::toDouble(dVar32);
            FUN_140042070((undefined8 *)&local_148,lVar15,param_5,(int)dVar32,(longlong)&local_e8);
            QJsonValue::~QJsonValue((QJsonValue *)&local_88);
            FUN_140003490((undefined8 *)&local_68);
            FUN_140003490(&local_e8);
            QJsonValue::~QJsonValue((QJsonValue *)&local_c8);
            FUN_140003490((undefined8 *)&local_a8);
            if (local_138 == 0) {
              QJsonObject::QJsonObject((QJsonObject *)&local_c8);
              QJsonValue::QJsonValue((QJsonValue *)&local_88,true);
              FUN_140003740((QByteArray *)&local_68,"ok");
              QJsonObject::operator[]((QString *)&local_a8);
              QJsonValueRef::operator=((QJsonValueRef *)&local_a8,(QJsonValue *)&local_88);
              FUN_140003490((undefined8 *)&local_68);
              QJsonValue::~QJsonValue((QJsonValue *)&local_88);
              iVar5 = FUN_14003f670(*(longlong *)(param_1 + 0x10));
              QJsonValue::QJsonValue((QJsonValue *)&local_88,iVar5);
              FUN_140003740((QByteArray *)&local_68,"wallet");
              QJsonObject::operator[]((QString *)&local_a8);
              QJsonValueRef::operator=((QJsonValueRef *)&local_a8,(QJsonValue *)&local_88);
              FUN_140003490((undefined8 *)&local_68);
              QJsonValue::~QJsonValue((QJsonValue *)&local_88);
              QJsonDocument::QJsonDocument((QJsonDocument *)&local_88,(QJsonObject *)&local_c8);
              QJsonDocument::toJson((QByteArray *)&local_68,(QString *)&local_88,1);
              FUN_140048910(param_2,200,(longlong)&local_68);
              FUN_140011c70((undefined8 *)&local_68);
              QJsonDocument::~QJsonDocument((QJsonDocument *)&local_88);
              pcVar12 = ~QJsonObject_exref;
              QJsonObject::~QJsonObject((QJsonObject *)&local_c8);
            }
            else {
              FUN_1400489a0(param_2,400,(QString *)&local_148);
              pcVar12 = ~QJsonObject_exref;
            }
            goto LAB_140031a5e;
          }
          FUN_140003740((QByteArray *)&local_68,"CVC must be 3-4 digits");
          FUN_1400489a0(param_2,400,(QString *)&local_68);
        }
        FUN_140003490((undefined8 *)&local_68);
        pcVar12 = ~QJsonObject_exref;
        goto LAB_140031a63;
      }
      bVar3 = FUN_140003800(param_4,"/api/import");
      if (!bVar3) goto LAB_140031319;
      FUN_140003740((QByteArray *)&local_68,"itemId");
      QJsonObject::value((QString *)&local_88);
      QJsonValue::toString();
      QJsonValue::~QJsonValue((QJsonValue *)&local_88);
      FUN_140003490((undefined8 *)&local_68);
      FUN_14003af10((QJsonObject *)&local_128,*(longlong *)(param_1 + 0x10),(longlong)&local_c8);
      cVar4 = QJsonObject::isEmpty();
      if (cVar4 == '\0') {
        uVar8 = FUN_14003f7b0(*(longlong *)(param_1 + 0x10),param_5,(longlong)&local_c8);
        if ((char)uVar8 == '\0') {
          FUN_140003740((QByteArray *)&local_68,"You need to buy it first");
          FUN_1400489a0(param_2,0x193,(QString *)&local_68);
          goto LAB_1400361b8;
        }
        FUN_140003740((QByteArray *)&local_68,"image");
        QJsonObject::value((QString *)&local_88);
        QJsonValue::toString();
        FUN_14002cc40((QImage *)&local_e8,(longlong)&local_a8);
        FUN_140003490(&local_a8);
        QJsonValue::~QJsonValue((QJsonValue *)&local_88);
        FUN_140003490((undefined8 *)&local_68);
        cVar4 = QImage::isNull();
        if (cVar4 == '\0') {
          if (*(longlong *)(param_1 + 0x30) == 0) {
            FUN_140003740((QByteArray *)&local_68,"Import is not available");
            FUN_1400489a0(param_2,500,(QString *)&local_68);
            goto LAB_14003651a;
          }
          FUN_140003740((QByteArray *)&local_68,"title");
          QJsonObject::value((QString *)&local_88);
          QJsonValue::toString();
          if (*(longlong *)(param_1 + 0x30) == 0) {
            uVar19 = std::__throw_bad_function_call();
            FUN_140003490((undefined8 *)&local_68);
            QImage::~QImage((QImage *)&local_e8);
            QJsonObject::~QJsonObject((QJsonObject *)&local_128);
            FUN_140003490(&local_c8);
            QJsonObject::~QJsonObject(local_210);
                    /* WARNING: Subroutine does not return */
            _Unwind_Resume(uVar19);
          }
          (**(code **)(param_1 + 0x38))
                    ((QString *)&local_108,param_1 + 0x20,(QImage *)&local_e8,&local_a8);
          FUN_140003490(&local_a8);
          QJsonValue::~QJsonValue((QJsonValue *)&local_88);
          FUN_140003490((undefined8 *)&local_68);
          if (local_f8 == 0) {
            FUN_140048bf0(param_2);
          }
          else {
            FUN_1400489a0(param_2,400,(QString *)&local_108);
          }
          FUN_140003490((undefined8 *)&local_108);
        }
        else {
          FUN_140003740((QByteArray *)&local_68,"Stored artwork is corrupted");
          FUN_1400489a0(param_2,500,(QString *)&local_68);
LAB_14003651a:
          FUN_140003490((undefined8 *)&local_68);
        }
        QImage::~QImage((QImage *)&local_e8);
      }
      else {
        FUN_140003740((QByteArray *)&local_68,"Item not found");
        FUN_1400489a0(param_2,0x194,(QString *)&local_68);
LAB_1400361b8:
        FUN_140003490((undefined8 *)&local_68);
      }
      pcVar12 = ~QJsonObject_exref;
      QJsonObject::~QJsonObject((QJsonObject *)&local_128);
      FUN_140003490(&local_c8);
      goto LAB_1400314c3;
    }
    FUN_140003740((QByteArray *)&local_68,"tier");
    QJsonObject::value((QString *)&local_88);
    QJsonValue::toString();
    QString::trimmed_helper((QString *)local_1a8);
    FUN_140003490((undefined8 *)&local_a8);
    QJsonValue::~QJsonValue((QJsonValue *)&local_88);
    FUN_140003490((undefined8 *)&local_68);
    bVar3 = FUN_140003800((longlong)local_1a8,"Enterprise");
    if (bVar3) {
      local_1c0 = (code *)0x14005ab5e;
LAB_140034d38:
      local_60 = (code *)0x0;
      local_68 = (int *)0x0;
      local_1c8 = (QJsonArray *)0x0;
      local_58 = 0;
      local_1b8 = 4;
      FUN_140003490((undefined8 *)&local_68);
      QByteArray::QByteArray((QByteArray *)local_1e8,"ABCDEFGHJKLMNPQRSTUVWXYZ23456789",-1);
      local_188 = 0;
      iVar5 = 4;
      local_180 = 0;
      local_178 = 0;
      do {
        pvVar16 = (void *)QRandomGenerator64::global();
        QRandomGenerator::_fillRange(pvVar16,0);
        QString::append(&local_188);
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      local_128 = (uint *)0x0;
      iVar5 = 4;
      local_120 = 0;
      local_118 = 0;
      do {
        pvVar16 = (void *)QRandomGenerator64::global();
        QRandomGenerator::_fillRange(pvVar16,0);
        QString::append(&local_128);
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      local_c8 = (QJsonArray *)0x0;
      iVar5 = 4;
      local_c0 = (code *)0x0;
      local_b8 = 0;
      do {
        pvVar16 = (void *)QRandomGenerator64::global();
        QRandomGenerator::_fillRange(pvVar16,0);
        QString::append((QJsonObject *)&local_c8);
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      local_68 = (int *)0x0;
      iVar5 = 4;
      local_60 = (code *)0x0;
      local_58 = 0;
      do {
        pvVar16 = (void *)QRandomGenerator64::global();
        QRandomGenerator::_fillRange(pvVar16,0);
        QString::append((QByteArray *)&local_68);
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      local_78 = 4;
      local_88 = local_1c8;
      local_80 = local_1c0;
      if (local_1c8 != (QJsonArray *)0x0) {
        LOCK();
        *(int *)local_1c8 = *(int *)local_1c8 + 1;
        UNLOCK();
      }
      QString::append((QString *)&local_88);
      FUN_1400128f0((undefined8 *)&local_a8,(QString *)&local_88,"-");
      puVar17 = (undefined8 *)QString::append((QString *)&local_a8);
      local_e8 = (int *)*puVar17;
      *puVar17 = 0;
      local_e0 = puVar17[1];
      puVar17[1] = 0;
      local_d8 = puVar17[2];
      puVar17[2] = 0;
      FUN_1400128f0((undefined8 *)&local_108,&local_e8,"-");
      puVar17 = (undefined8 *)QString::append((QString *)&local_108);
      local_148 = (int *)*puVar17;
      *puVar17 = 0;
      local_140 = (wchar_t *)puVar17[1];
      puVar17[1] = 0;
      local_138 = puVar17[2];
      puVar17[2] = 0;
      FUN_1400128f0(local_168,&local_148,"-");
      puVar17 = (undefined8 *)QString::append((QString *)local_168);
      local_208 = *puVar17;
      *puVar17 = 0;
      local_200 = puVar17[1];
      puVar17[1] = 0;
      local_1f8 = puVar17[2];
      puVar17[2] = 0;
      FUN_140003490(local_168);
      FUN_140003490(&local_148);
      FUN_140003490((undefined8 *)&local_108);
      FUN_140003490(&local_e8);
      FUN_140003490((undefined8 *)&local_a8);
      FUN_140003490((undefined8 *)&local_88);
      FUN_140003490((undefined8 *)&local_68);
      FUN_140003490((undefined8 *)&local_c8);
      FUN_140003490(&local_128);
      FUN_140003490(&local_188);
      piVar18 = (int *)FUN_14002cde0();
      bVar3 = FUN_1400487d0((longlong)&local_208);
      if ((bVar3) && (uVar19 = FUN_14002c990(piVar18,(QString *)&local_208), (char)uVar19 != '\0'))
      {
        piVar18 = (int *)FUN_14002cde0();
        QJsonObject::QJsonObject((QJsonObject *)&local_c8);
        QJsonValue::QJsonValue((QJsonValue *)&local_88,true);
        FUN_140003740((QByteArray *)&local_68,"ok");
        QJsonObject::operator[]((QString *)&local_a8);
        QJsonValueRef::operator=((QJsonValueRef *)&local_a8,(QJsonValue *)&local_88);
        FUN_140003490((undefined8 *)&local_68);
        QJsonValue::~QJsonValue((QJsonValue *)&local_88);
        QJsonValue::QJsonValue((QJsonValue *)&local_88,(QString *)&local_208);
        FUN_140003740((QByteArray *)&local_68,"key");
        QJsonObject::operator[]((QString *)&local_a8);
        QJsonValueRef::operator=((QJsonValueRef *)&local_a8,(QJsonValue *)&local_88);
        FUN_140003490((undefined8 *)&local_68);
        QJsonValue::~QJsonValue((QJsonValue *)&local_88);
        pcVar23 = "Pro";
        if (*piVar18 != 1) {
          pcVar23 = "Enterprise";
        }
        FUN_140003900((QJsonValue *)&local_88,pcVar23);
        FUN_140003740((QByteArray *)&local_68,"type");
        QJsonObject::operator[]((QString *)&local_a8);
        QJsonValueRef::operator=((QJsonValueRef *)&local_a8,(QJsonValue *)&local_88);
        FUN_140003490((undefined8 *)&local_68);
        QJsonValue::~QJsonValue((QJsonValue *)&local_88);
        QJsonDocument::QJsonDocument((QJsonDocument *)&local_88,(QJsonObject *)&local_c8);
        QJsonDocument::toJson((QByteArray *)&local_68,(QString *)&local_88,1);
        FUN_140048910(param_2,200,(longlong)&local_68);
        FUN_140011c70((undefined8 *)&local_68);
        QJsonDocument::~QJsonDocument((QJsonDocument *)&local_88);
        pcVar12 = ~QJsonObject_exref;
        QJsonObject::~QJsonObject((QJsonObject *)&local_c8);
      }
      else {
        FUN_140003740((QByteArray *)&local_68,"Could not activate the issued key");
        FUN_1400489a0(param_2,500,(QString *)&local_68);
        FUN_140003490((undefined8 *)&local_68);
        pcVar12 = ~QJsonObject_exref;
      }
      FUN_140003490(&local_208);
      FUN_140011c70((undefined8 *)local_1e8);
    }
    else {
      bVar3 = FUN_140003800((longlong)local_1a8,&DAT_14005a940);
      if (bVar3) {
        local_1c0 = (code *)0x14005ab68;
        goto LAB_140034d38;
      }
      local_1c8 = (QJsonArray *)0x0;
      local_1c0 = (code *)0x0;
      local_1b8 = 0;
      FUN_140003740((QByteArray *)&local_68,"Unknown license tier (choose Pro or Enterprise)");
      FUN_1400489a0(param_2,400,(QString *)&local_68);
      FUN_140003490((undefined8 *)&local_68);
      pcVar12 = ~QJsonObject_exref;
    }
    FUN_140003490(&local_1c8);
    FUN_140003490((undefined8 *)local_1a8);
    goto LAB_1400314c3;
  }
  uVar19 = CONCAT44(uVar8,1);
  pcVar13 = *(code **)(param_4 + 8);
  if (*(code **)(param_4 + 8) == (code *)0x0) {
    pcVar13 = pcVar12;
  }
  iVar6 = QString::compare_helper
                    (pcVar13,*(undefined8 *)(param_4 + 0x10),"/api/register",0xffffffffffffffff,
                     uVar19);
  if (iVar6 == 0) {
    FUN_140003740((QByteArray *)&local_68,"password");
    QJsonObject::value((QString *)&local_88);
    QJsonValue::toString();
    QJsonValue::~QJsonValue((QJsonValue *)&local_88);
    FUN_140003490((undefined8 *)&local_68);
    QString::toUtf8_helper((QString *)&local_68);
    if (0 < (int)local_58) {
      memcpy(local_168,local_60,(ulonglong)((int)local_58 - 1) + 1);
    }
    FUN_140011c70((undefined8 *)&local_68);
    lVar15 = *(longlong *)(param_1 + 0x10);
    FUN_140003740(&local_c8,"password");
    QJsonObject::value((QString *)&local_e8);
    QJsonValue::toString();
    FUN_140003740((QByteArray *)&local_68,"username");
    QJsonObject::value((QString *)&local_88);
    QJsonValue::toString();
    FUN_140041010((undefined8 *)&local_148,lVar15,&local_a8,(longlong)&local_108);
    FUN_140003490(&local_a8);
    QJsonValue::~QJsonValue((QJsonValue *)&local_88);
    FUN_140003490((undefined8 *)&local_68);
    FUN_140003490(&local_108);
    QJsonValue::~QJsonValue((QJsonValue *)&local_e8);
    FUN_140003490(&local_c8);
    if (local_138 == 0) {
      FUN_140048bf0(param_2);
    }
    else {
      FUN_1400489a0(param_2,400,(QString *)&local_148);
    }
    FUN_140003490((undefined8 *)&local_148);
    FUN_140003490(&local_128);
    pcVar12 = ~QJsonObject_exref;
    goto LAB_1400314c3;
  }
  uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),1);
  pcVar13 = *(code **)(param_4 + 8);
  if (*(code **)(param_4 + 8) == (code *)0x0) {
    pcVar13 = pcVar12;
  }
  iVar6 = QString::compare_helper
                    (pcVar13,*(undefined8 *)(param_4 + 0x10),"/api/login",0xffffffffffffffff,uVar19)
  ;
  if (iVar6 != 0) {
    uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),1);
    pcVar13 = *(code **)(param_4 + 8);
    if (*(code **)(param_4 + 8) == (code *)0x0) {
      pcVar13 = pcVar12;
    }
    iVar6 = QString::compare_helper
                      (pcVar13,*(undefined8 *)(param_4 + 0x10),"/api/logout",0xffffffffffffffff,
                       uVar19);
    uVar8 = (undefined4)((ulonglong)uVar19 >> 0x20);
    if (iVar6 == 0) {
      FUN_1400301a0((undefined8 *)(param_1 + 0x18));
      uVar11 = 0;
      lVar15 = *(longlong *)(param_1 + 0x18);
      if (**(char **)(lVar15 + 0x20) == -1) {
        do {
          uVar11 = uVar11 + 1;
          if (uVar11 == *(ulonglong *)(lVar15 + 0x10)) {
            uVar11 = 0;
            lVar15 = 0;
            break;
          }
        } while ((*(char **)(lVar15 + 0x20))
                 [(ulonglong)((uint)uVar11 & 0x7f) + (uVar11 >> 7) * 0x90] == -1);
      }
      while (lVar15 != 0) {
        lVar10 = *(longlong *)(lVar15 + 0x20);
        uVar28 = (ulonglong)((uint)uVar11 & 0x7f);
        lVar27 = (uVar11 >> 7) * 0x90;
        lVar22 = lVar10 + lVar27;
        lVar9 = (ulonglong)*(byte *)(lVar22 + uVar28) * 0x30 + *(longlong *)(lVar22 + 0x80);
        lVar22 = *(longlong *)(lVar9 + 0x28);
        if (lVar22 == *(longlong *)(param_5 + 0x10)) {
          local_250 = *(undefined8 *)(param_5 + 8);
          local_240 = *(code **)(lVar9 + 0x20);
          local_258 = lVar22;
          local_248 = lVar22;
          cVar4 = QtPrivate::equalStrings(&local_248,&local_258);
          if (cVar4 == '\0') goto LAB_14003147f;
          FUN_1400301a0((undefined8 *)(param_1 + 0x18));
          lVar15 = *(longlong *)(param_1 + 0x18);
          lVar27 = lVar27 + *(longlong *)(lVar15 + 0x20);
          local_238 = lVar27;
          local_230 = uVar28;
          FUN_14002fe40(lVar15,&local_238);
          if ((((lVar27 - *(longlong *)(*(longlong *)(param_1 + 0x18) + 0x20) >> 4) *
                0x1c71c71c71c71c80 | uVar28) ==
               *(longlong *)(*(longlong *)(param_1 + 0x18) + 0x10) - 1U) ||
             (*(char *)(lVar27 + uVar28) == -1)) {
            do {
              uVar11 = uVar11 + 1;
              if (uVar11 == *(ulonglong *)(lVar15 + 0x10)) goto LAB_1400314af;
            } while (*(char *)((uVar11 >> 7) * 0x90 + *(longlong *)(lVar15 + 0x20) +
                              (ulonglong)((uint)uVar11 & 0x7f)) == -1);
          }
        }
        else {
LAB_14003147f:
          do {
            uVar11 = uVar11 + 1;
            if (uVar11 == *(ulonglong *)(lVar15 + 0x10)) goto LAB_1400314af;
          } while (*(char *)((uVar11 >> 7) * 0x90 + lVar10 + (ulonglong)((uint)uVar11 & 0x7f)) == -1
                  );
        }
      }
      if (uVar11 != 0) {
                    /* WARNING: Does not return */
        pcVar12 = (code *)invalidInstructionException();
        (*pcVar12)();
      }
LAB_1400314af:
      FUN_140048bf0(param_2);
      pcVar12 = ~QJsonObject_exref;
      goto LAB_1400314c3;
    }
    goto LAB_140031223;
  }
  FUN_140003740((QByteArray *)&local_68,"username");
  QJsonObject::value((QString *)&local_88);
  QJsonValue::toString();
  QString::trimmed_helper((QString *)&local_c8);
  FUN_140003490((undefined8 *)&local_a8);
  QJsonValue::~QJsonValue((QJsonValue *)&local_88);
  FUN_140003490((undefined8 *)&local_68);
  lVar15 = *(longlong *)(param_1 + 0x10);
  FUN_140003740((QByteArray *)&local_68,"password");
  QJsonObject::value((QString *)&local_88);
  QJsonValue::toString();
  FUN_140041a90((undefined8 *)&local_e8,lVar15,(QString *)&local_c8,(QString *)&local_a8);
  FUN_140003490((undefined8 *)&local_a8);
  QJsonValue::~QJsonValue((QJsonValue *)&local_88);
  FUN_140003490((undefined8 *)&local_68);
  if (local_d8 == 0) {
    QJsonObject::QJsonObject((QJsonObject *)&local_188);
    QJsonValue::QJsonValue((QJsonValue *)&local_88,true);
    FUN_140003740((QByteArray *)&local_68,"ok");
    QJsonObject::operator[]((QString *)&local_a8);
    QJsonValueRef::operator=((QJsonValueRef *)&local_a8,(QJsonValue *)&local_88);
    FUN_140003490((undefined8 *)&local_68);
    QJsonValue::~QJsonValue((QJsonValue *)&local_88);
    pvVar16 = (void *)QRandomGenerator64::global();
    local_168[0] = QRandomGenerator::_fillRange(pvVar16,0);
    local_148 = (int *)QRandomGenerator::_fillRange(pvVar16,0);
    QByteArray::QByteArray((QByteArray *)&local_68,(char *)local_168,8);
    pcVar12 = local_60;
    if (local_60 == (code *)0x0) {
      pcVar12 = _empty_exref;
    }
    if (pcVar12 == pcVar12 + local_58) {
      uVar7 = 0;
    }
    else {
      uVar7 = 0;
      pcVar13 = pcVar12;
      do {
        pcVar20 = pcVar13 + 1;
        uVar7 = uVar7 * 0x21 + (uint)(byte)*pcVar13;
        pcVar13 = pcVar20;
      } while (pcVar12 + local_58 != pcVar20);
      uVar7 = uVar7 & 1;
    }
    if (local_68 != (int *)0x0) {
      LOCK();
      *local_68 = *local_68 + -1;
      UNLOCK();
      if (*local_68 == 0) {
        free(local_68);
      }
    }
    QByteArray::QByteArray((QByteArray *)&local_88,(char *)&local_148,8);
    if (local_80 == (code *)0x0) {
      local_80 = _empty_exref;
    }
    if (local_80 == local_80 + local_78) {
      ppiVar25 = &local_108;
    }
    else {
      uVar24 = 0;
      pcVar12 = local_80;
      do {
        pcVar13 = pcVar12 + 1;
        uVar24 = uVar24 * 0x21 + (uint)(byte)*pcVar12;
        pcVar12 = pcVar13;
      } while (local_80 + local_78 != pcVar13);
      ppiVar25 = (int **)((longlong)&local_108 +
                         (longlong)*(int *)(&DAT_14005ace8 + (ulonglong)(uVar24 & 1) * 4));
    }
    local_308 = (QString *)&local_108;
    if (local_88 != (QJsonArray *)0x0) {
      LOCK();
      *(int *)local_88 = *(int *)local_88 + -1;
      UNLOCK();
      if (*(int *)local_88 == 0) {
        free(local_88);
      }
    }
    *(undefined8 *)
     ((longlong)&local_108 + (longlong)*(int *)(&DAT_14005ace8 + (longlong)(int)uVar7 * 4)) =
         local_168[0];
    *ppiVar25 = local_148;
    QByteArray::QByteArray((QByteArray *)&local_88,(char *)local_308,0x10);
    QByteArray::toHex((char)(QByteArray *)&local_68);
    local_228 = local_58;
    local_220 = local_60;
    QString::fromLatin1((QString *)&local_a8,&local_228);
    if (local_68 != (int *)0x0) {
      LOCK();
      *local_68 = *local_68 + -1;
      UNLOCK();
      if (*local_68 == 0) {
        free(local_68);
      }
    }
    if (local_88 != (QJsonArray *)0x0) {
      LOCK();
      *(int *)local_88 = *(int *)local_88 + -1;
      UNLOCK();
      if (*(int *)local_88 == 0) {
        free(local_88);
      }
    }
    lVar15 = local_b8;
    pcVar12 = local_c0;
    pQVar26 = local_c8;
    puVar17 = (undefined8 *)(param_1 + 0x18);
    local_80 = local_a0;
    local_88 = local_a8;
    local_78 = local_98;
    if (local_a8 != (QJsonArray *)0x0) {
      LOCK();
      *(int *)local_a8 = *(int *)local_a8 + 1;
      UNLOCK();
    }
    puVar29 = *(uint **)(param_1 + 0x18);
    if (puVar29 == (uint *)0x0) {
      local_128 = (uint *)0x0;
LAB_140032074:
      FUN_1400301a0(puVar17);
      FUN_140030720((ulonglong *)&local_68,*(void **)(param_1 + 0x18),(longlong)&local_88);
      lVar15 = local_78;
      pcVar12 = local_80;
      pQVar26 = local_88;
      lVar22 = ((ulonglong)local_60 >> 7) * 0x90 + *(longlong *)(local_68 + 8);
      puVar14 = (undefined8 *)
                ((ulonglong)*(byte *)(lVar22 + (ulonglong)((uint)local_60 & 0x7f)) * 0x30 +
                *(longlong *)(lVar22 + 0x80));
      if ((char)local_58 == '\0') {
        local_88 = (QJsonArray *)0x0;
        *puVar14 = pQVar26;
        local_80 = (code *)0x0;
        puVar14[1] = pcVar12;
        local_78 = 0;
        puVar14[2] = lVar15;
        puVar14[4] = local_c0;
        puVar14[3] = local_c8;
        puVar14[5] = local_b8;
        if (local_c8 == (QJsonArray *)0x0) {
          FUN_140003540(&local_128);
          goto LAB_14003217f;
        }
        LOCK();
        *(int *)local_c8 = *(int *)local_c8 + 1;
        UNLOCK();
      }
      else {
        if (local_c8 != (QJsonArray *)0x0) {
          LOCK();
          *(int *)local_c8 = *(int *)local_c8 + 1;
          UNLOCK();
        }
        piVar18 = (int *)puVar14[3];
        puVar14[4] = local_c0;
        puVar14[3] = local_c8;
        puVar14[5] = local_b8;
        if (piVar18 != (int *)0x0) {
          LOCK();
          *piVar18 = *piVar18 + -1;
          UNLOCK();
          if (*piVar18 == 0) {
            free(piVar18);
          }
        }
      }
      pQVar26 = local_88;
      FUN_140003540(&local_128);
LAB_140032167:
      if (pQVar26 != (QJsonArray *)0x0) {
        LOCK();
        *(int *)pQVar26 = *(int *)pQVar26 + -1;
        UNLOCK();
        if (*(int *)pQVar26 == 0) {
          free(local_88);
        }
      }
    }
    else {
      if (1 < *puVar29) {
        local_128 = puVar29;
        if (*puVar29 != 0xffffffff) {
          LOCK();
          *puVar29 = *puVar29 + 1;
          UNLOCK();
        }
        goto LAB_140032074;
      }
      if (*(ulonglong *)(puVar29 + 2) < *(ulonglong *)(puVar29 + 4) >> 1) {
        FUN_140030720((ulonglong *)&local_68,puVar29,(longlong)&local_88);
        lVar15 = local_78;
        pcVar12 = local_80;
        pQVar26 = local_88;
        lVar22 = ((ulonglong)local_60 >> 7) * 0x90 + *(longlong *)(local_68 + 8);
        puVar14 = (undefined8 *)
                  ((ulonglong)*(byte *)(lVar22 + (ulonglong)((uint)local_60 & 0x7f)) * 0x30 +
                  *(longlong *)(lVar22 + 0x80));
        if ((char)local_58 != '\0') {
          if (local_c8 != (QJsonArray *)0x0) {
            LOCK();
            *(int *)local_c8 = *(int *)local_c8 + 1;
            UNLOCK();
          }
          piVar18 = (int *)puVar14[3];
          puVar14[4] = local_c0;
          puVar14[3] = local_c8;
          puVar14[5] = local_b8;
          goto joined_r0x0001400362c3;
        }
        local_88 = (QJsonArray *)0x0;
        *puVar14 = pQVar26;
        local_80 = (code *)0x0;
        puVar14[1] = pcVar12;
        local_78 = 0;
        puVar14[2] = lVar15;
        puVar14[4] = local_c0;
        puVar14[3] = local_c8;
        puVar14[5] = local_b8;
        if (local_c8 == (QJsonArray *)0x0) goto LAB_14003217f;
        LOCK();
        *(int *)local_c8 = *(int *)local_c8 + 1;
        UNLOCK();
        pQVar26 = local_88;
        goto LAB_140032167;
      }
      if (local_c8 != (QJsonArray *)0x0) {
        LOCK();
        *(int *)local_c8 = *(int *)local_c8 + 1;
        UNLOCK();
        puVar29 = *(uint **)(param_1 + 0x18);
      }
      FUN_140030720((ulonglong *)&local_68,puVar29,(longlong)&local_88);
      lVar22 = ((ulonglong)local_60 >> 7) * 0x90 + *(longlong *)(local_68 + 8);
      puVar14 = (undefined8 *)
                ((ulonglong)*(byte *)(lVar22 + (ulonglong)((uint)local_60 & 0x7f)) * 0x30 +
                *(longlong *)(lVar22 + 0x80));
      if ((char)local_58 != '\0') {
        piVar18 = (int *)puVar14[3];
        puVar14[4] = pcVar12;
        puVar14[3] = pQVar26;
        puVar14[5] = lVar15;
        pQVar26 = local_88;
joined_r0x0001400362c3:
        local_88 = pQVar26;
        if (piVar18 != (int *)0x0) {
          LOCK();
          *piVar18 = *piVar18 + -1;
          UNLOCK();
          if (*piVar18 == 0) {
            free(piVar18);
            pQVar26 = local_88;
          }
        }
        goto LAB_140032167;
      }
      *puVar14 = local_88;
      puVar14[1] = local_80;
      puVar14[3] = pQVar26;
      puVar14[4] = pcVar12;
      puVar14[5] = lVar15;
      puVar14[2] = local_78;
    }
LAB_14003217f:
    if ((*(longlong *)(param_1 + 0x18) != 0) &&
       (0x40 < *(longlong *)(*(longlong *)(param_1 + 0x18) + 8))) {
      FUN_1400301a0(puVar17);
      uVar11 = 0;
      pcVar23 = *(char **)(*(longlong *)(param_1 + 0x18) + 0x20);
      if (*pcVar23 == -1) {
        do {
          uVar11 = uVar11 + 1;
          if (uVar11 == *(ulonglong *)(*(longlong *)(param_1 + 0x18) + 0x10)) {
            uVar11 = 0;
            break;
          }
        } while (pcVar23[(ulonglong)((uint)uVar11 & 0x7f) + (uVar11 >> 7) * 0x90] == -1);
      }
      FUN_1400301a0(puVar17);
      local_230 = (ulonglong)((uint)uVar11 & 0x7f);
      local_238 = (uVar11 >> 7) * 0x90 + *(longlong *)(*(longlong *)(param_1 + 0x18) + 0x20);
      FUN_14002fe40(*(longlong *)(param_1 + 0x18),&local_238);
    }
    QJsonValue::QJsonValue((QJsonValue *)&local_88,(QString *)&local_a8);
    FUN_140003740((QByteArray *)&local_68,"token");
    QJsonObject::operator[](local_308);
    QJsonValueRef::operator=((QJsonValueRef *)local_308,(QJsonValue *)&local_88);
    FUN_140003490((undefined8 *)&local_68);
    QJsonValue::~QJsonValue((QJsonValue *)&local_88);
    FUN_140003490((undefined8 *)&local_a8);
    lVar15 = *(longlong *)(param_1 + 0x10);
    QString::trimmed_helper((QString *)&local_68);
    FUN_14003ea50((QJsonObject *)local_308,(char *)(lVar15 + 0x38));
    FUN_140003490((undefined8 *)&local_68);
    cVar4 = QJsonObject::isEmpty();
    if (cVar4 == '\0') {
      FUN_140003740((QString *)&local_88,"name");
      QJsonObject::value((QString *)&local_68);
      QJsonValue::toString();
      QJsonValue::~QJsonValue((QJsonValue *)&local_68);
      FUN_140003490((undefined8 *)&local_88);
    }
    else {
      local_a8 = (QJsonArray *)0x0;
      local_a0 = (code *)0x0;
      local_98 = 0;
    }
    pcVar12 = ~QJsonObject_exref;
    QJsonObject::~QJsonObject((QJsonObject *)local_308);
    QJsonValue::QJsonValue((QJsonValue *)&local_88,(QString *)&local_a8);
    FUN_140003740((QByteArray *)&local_68,"username");
    QJsonObject::operator[](local_308);
    QJsonValueRef::operator=((QJsonValueRef *)local_308,(QJsonValue *)&local_88);
    FUN_140003490((undefined8 *)&local_68);
    QJsonValue::~QJsonValue((QJsonValue *)&local_88);
    FUN_140003490((undefined8 *)&local_a8);
    iVar5 = FUN_14003f670(*(longlong *)(param_1 + 0x10));
    QJsonValue::QJsonValue((QJsonValue *)&local_88,iVar5);
    FUN_140003740((QByteArray *)&local_68,"wallet");
    QJsonObject::operator[]((QString *)&local_a8);
    QJsonValueRef::operator=((QJsonValueRef *)&local_a8,(QJsonValue *)&local_88);
    FUN_140003490((undefined8 *)&local_68);
    QJsonValue::~QJsonValue((QJsonValue *)&local_88);
    QJsonDocument::QJsonDocument((QJsonDocument *)&local_88,(QJsonObject *)&local_188);
    QJsonDocument::toJson((QByteArray *)&local_68,(QString *)&local_88,1);
    FUN_140048910(param_2,200,(longlong)&local_68);
    FUN_140011c70((undefined8 *)&local_68);
    QJsonDocument::~QJsonDocument((QJsonDocument *)&local_88);
    QJsonObject::~QJsonObject((QJsonObject *)&local_188);
  }
  else {
    FUN_1400489a0(param_2,0x191,(QString *)&local_e8);
    pcVar12 = ~QJsonObject_exref;
  }
  FUN_140003490((undefined8 *)&local_e8);
  FUN_140003490((undefined8 *)&local_c8);
LAB_1400314c3:
  (*pcVar12)(local_210);
  return;
}

