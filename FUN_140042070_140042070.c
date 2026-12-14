// FUN_140042070 @ 140042070

undefined8 *
FUN_140042070(undefined8 *param_1,longlong param_2,undefined8 param_3,int param_4,longlong param_5)

{
  ushort *puVar1;
  char *pcVar2;
  ushort uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  ushort *puVar8;
  code *pcVar9;
  bool bVar10;
  longlong lVar11;
  int *piVar12;
  bool bVar13;
  double dVar14;
  longlong local_148;
  char *local_140;
  QJsonObject local_130 [8];
  QJsonValue local_128 [8];
  QJsonObject local_120 [8];
  QString local_118 [16];
  int *local_108;
  longlong local_100;
  ulonglong local_f8;
  QString local_e8 [32];
  int *local_c8 [4];
  int *local_a8 [4];
  int *local_88;
  longlong local_80;
  ulonglong local_78;
  int *local_68;
  longlong local_60;
  longlong local_58;
  
  QString::trimmed_helper((QString *)&local_68);
  FUN_14003ea50(local_120,(char *)(param_2 + 0x38));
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
    if (param_4 - 1U < 5000) {
      local_68 = (int *)0x0;
      local_60 = 0;
      local_58 = 0;
      puVar8 = *(ushort **)(param_5 + 8);
      puVar1 = puVar8 + *(longlong *)(param_5 + 0x10);
      if (puVar8 != puVar1) {
        do {
          while (uVar3 = *puVar8, uVar3 - 0x30 < 10) {
LAB_140042170:
            QString::append((QString *)&local_68);
LAB_140042178:
            puVar8 = puVar8 + 1;
            if (puVar1 == puVar8) goto LAB_1400421a8;
          }
          if (uVar3 < 0x80) goto LAB_140042178;
          iVar5 = QChar::category((uint)uVar3);
          if (iVar5 == 3) goto LAB_140042170;
          puVar8 = puVar8 + 1;
        } while (puVar1 != puVar8);
LAB_1400421a8:
        piVar12 = local_68;
        if (local_58 - 0xdU < 7) {
          bVar10 = false;
          iVar5 = 0;
          lVar7 = (ulonglong)((int)local_58 - 1) * 2;
          lVar11 = local_58;
          do {
            if ((piVar12 == (int *)0x0) || (1 < *piVar12)) {
              QString::reallocData((QString *)&local_68,lVar11,1);
              lVar11 = local_58;
              piVar12 = local_68;
            }
            iVar6 = QChar::digitValue((uint)*(ushort *)(local_60 + lVar7));
            if (bVar10) {
              iVar6 = iVar6 * 2;
              if (9 < iVar6) {
                iVar6 = iVar6 + -9;
              }
            }
            iVar5 = iVar5 + iVar6;
            bVar10 = (bool)(bVar10 ^ 1);
            bVar13 = lVar7 != 0;
            lVar7 = lVar7 + -2;
          } while (bVar13);
          if ((0x29 < lVar11) && (iVar5 == 0)) goto LAB_1400421c6;
          bVar10 = iVar5 % 10 == 0 && lVar11 != 0;
          if (piVar12 != (int *)0x0) {
            LOCK();
            *piVar12 = *piVar12 + -1;
            UNLOCK();
            if (*piVar12 != 0) goto LAB_1400421e7;
            goto LAB_1400421da;
          }
LAB_1400421e7:
          if (bVar10) {
            local_108 = (int *)0x0;
            local_100 = 0;
            local_f8 = 0;
            puVar8 = *(ushort **)(param_5 + 8);
            puVar1 = puVar8 + *(longlong *)(param_5 + 0x10);
            if (puVar1 != puVar8) {
              do {
                while (uVar3 = *puVar8, uVar3 - 0x30 < 10) {
LAB_140042248:
                  QString::append(&local_108,uVar3);
LAB_140042255:
                  puVar8 = puVar8 + 1;
                  if (puVar1 == puVar8) goto LAB_140042288;
                }
                if (uVar3 < 0x80) goto LAB_140042255;
                iVar5 = QChar::category((uint)uVar3);
                if (iVar5 == 3) goto LAB_140042248;
                puVar8 = puVar8 + 1;
              } while (puVar1 != puVar8);
            }
LAB_140042288:
            lVar7 = 0;
            do {
              local_148 = lVar7 + 1;
              lVar11 = lVar7 + 1;
              lVar7 = local_148;
            } while ("wallet"[lVar11] != '\0');
            local_140 = "wallet";
            QString::fromUtf8((QString *)&local_88,&local_148);
            dVar14 = (double)QJsonObject::value((QString *)local_a8);
            dVar14 = (double)QJsonValue::toDouble(dVar14);
            QJsonValue::QJsonValue((QJsonValue *)local_c8,(int)dVar14 + param_4);
            lVar7 = 0;
            do {
              local_148 = lVar7 + 1;
              lVar11 = lVar7 + 1;
              lVar7 = local_148;
            } while ("wallet"[lVar11] != '\0');
            local_140 = "wallet";
            QString::fromUtf8((QString *)&local_68,&local_148);
            QJsonObject::operator[](local_e8);
            QJsonValueRef::operator=((QJsonValueRef *)local_e8,(QJsonValue *)local_c8);
            if (local_68 != (int *)0x0) {
              LOCK();
              *local_68 = *local_68 + -1;
              UNLOCK();
              if (*local_68 == 0) {
                free(local_68);
              }
            }
            QJsonValue::~QJsonValue((QJsonValue *)local_c8);
            QJsonValue::~QJsonValue((QJsonValue *)local_a8);
            if (local_88 != (int *)0x0) {
              LOCK();
              *local_88 = *local_88 + -1;
              UNLOCK();
              if (*local_88 == 0) {
                free(local_88);
              }
            }
            lVar7 = 0;
            do {
              local_148 = lVar7 + 1;
              pcVar2 = &DAT_14005afea + lVar7;
              lVar7 = local_148;
            } while (*pcVar2 != '\0');
            local_140 = "topups";
            QString::fromUtf8((QString *)&local_68,&local_148);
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
            QJsonObject::QJsonObject(local_130);
            local_148 = 1;
            local_140 = "T";
            QString::fromUtf8((QString *)&local_88,&local_148);
            FUN_14003a4e0((undefined8 *)local_a8,(undefined8 *)&local_88);
            QJsonValue::QJsonValue((QJsonValue *)local_c8,(QString *)local_a8);
            lVar7 = 0;
            do {
              local_148 = lVar7 + 1;
              pcVar2 = &DAT_14005adbc + lVar7;
              lVar7 = local_148;
            } while (*pcVar2 != '\0');
            local_140 = "id";
            QString::fromUtf8((QString *)&local_68,&local_148);
            QJsonObject::operator[](local_e8);
            QJsonValueRef::operator=((QJsonValueRef *)local_e8,(QJsonValue *)local_c8);
            if (local_68 != (int *)0x0) {
              LOCK();
              *local_68 = *local_68 + -1;
              UNLOCK();
              if (*local_68 == 0) {
                free(local_68);
              }
            }
            QJsonValue::~QJsonValue((QJsonValue *)local_c8);
            if (local_a8[0] != (int *)0x0) {
              LOCK();
              *local_a8[0] = *local_a8[0] + -1;
              UNLOCK();
              if (*local_a8[0] == 0) {
                free(local_a8[0]);
              }
            }
            if (local_88 != (int *)0x0) {
              LOCK();
              *local_88 = *local_88 + -1;
              UNLOCK();
              if (*local_88 == 0) {
                free(local_88);
              }
            }
            lVar7 = 0;
            do {
              local_148 = lVar7 + 1;
              pcVar2 = &DAT_14005afca + lVar7;
              lVar7 = local_148;
            } while (*pcVar2 != '\0');
            local_140 = "name";
            QString::fromUtf8((QString *)&local_88,&local_148);
            QJsonObject::value((QString *)local_a8);
            QJsonValue::toString();
            QJsonValue::QJsonValue((QJsonValue *)local_e8,(QString *)local_c8);
            lVar7 = 0;
            do {
              local_148 = lVar7 + 1;
              pcVar2 = &DAT_14005afd9 + lVar7;
              lVar7 = local_148;
            } while (*pcVar2 != '\0');
            local_140 = "user";
            QString::fromUtf8((QString *)&local_68,&local_148);
            QJsonObject::operator[](local_118);
            QJsonValueRef::operator=((QJsonValueRef *)local_118,(QJsonValue *)local_e8);
            if (local_68 != (int *)0x0) {
              LOCK();
              *local_68 = *local_68 + -1;
              UNLOCK();
              if (*local_68 == 0) {
                free(local_68);
              }
            }
            QJsonValue::~QJsonValue((QJsonValue *)local_e8);
            if (local_c8[0] != (int *)0x0) {
              LOCK();
              *local_c8[0] = *local_c8[0] + -1;
              UNLOCK();
              if (*local_c8[0] == 0) {
                free(local_c8[0]);
              }
            }
            QJsonValue::~QJsonValue((QJsonValue *)local_a8);
            if (local_88 != (int *)0x0) {
              LOCK();
              *local_88 = *local_88 + -1;
              UNLOCK();
              if (*local_88 == 0) {
                free(local_88);
              }
            }
            QJsonValue::QJsonValue((QJsonValue *)&local_88,param_4);
            lVar7 = 0;
            do {
              local_148 = lVar7 + 1;
              lVar11 = lVar7 + 1;
              lVar7 = local_148;
            } while ("amount"[lVar11] != '\0');
            local_140 = "amount";
            QString::fromUtf8((QString *)&local_68,&local_148);
            QJsonObject::operator[]((QString *)local_a8);
            QJsonValueRef::operator=((QJsonValueRef *)local_a8,(QJsonValue *)&local_88);
            if (local_68 != (int *)0x0) {
              LOCK();
              *local_68 = *local_68 + -1;
              UNLOCK();
              if (*local_68 == 0) {
                free(local_68);
              }
            }
            QJsonValue::~QJsonValue((QJsonValue *)&local_88);
            if (local_f8 < 5) {
              local_78 = local_f8;
              local_88 = local_108;
              local_80 = local_100;
              if (local_108 != (int *)0x0) {
                LOCK();
                *local_108 = *local_108 + 1;
                UNLOCK();
              }
            }
            else {
              QString::QString((QString *)&local_88,(QChar *)(local_100 + -8 + local_f8 * 2),4);
            }
            QJsonValue::QJsonValue((QJsonValue *)local_a8,(QString *)&local_88);
            lVar7 = 0;
            do {
              local_148 = lVar7 + 1;
              pcVar2 = &DAT_14005b07f + lVar7;
              lVar7 = local_148;
            } while (*pcVar2 != '\0');
            local_140 = "last4";
            QString::fromUtf8((QString *)&local_68,&local_148);
            QJsonObject::operator[]((QString *)local_c8);
            QJsonValueRef::operator=((QJsonValueRef *)local_c8,(QJsonValue *)local_a8);
            if (local_68 != (int *)0x0) {
              LOCK();
              *local_68 = *local_68 + -1;
              UNLOCK();
              if (*local_68 == 0) {
                free(local_68);
              }
            }
            QJsonValue::~QJsonValue((QJsonValue *)local_a8);
            if (local_88 != (int *)0x0) {
              LOCK();
              *local_88 = *local_88 + -1;
              UNLOCK();
              if (*local_88 == 0) {
                free(local_88);
              }
            }
            QDateTime::currentDateTime();
            QDateTime::toString((QString *)&local_88,local_e8,1);
            QJsonValue::QJsonValue((QJsonValue *)local_a8,(QString *)&local_88);
            lVar7 = 0;
            do {
              local_148 = lVar7 + 1;
              pcVar2 = &DAT_14005ade1 + lVar7;
              lVar7 = local_148;
            } while (*pcVar2 != '\0');
            local_140 = "ts";
            QString::fromUtf8((QString *)&local_68,&local_148);
            QJsonObject::operator[]((QString *)local_c8);
            QJsonValueRef::operator=((QJsonValueRef *)local_c8,(QJsonValue *)local_a8);
            if (local_68 != (int *)0x0) {
              LOCK();
              *local_68 = *local_68 + -1;
              UNLOCK();
              if (*local_68 == 0) {
                free(local_68);
              }
            }
            QJsonValue::~QJsonValue((QJsonValue *)local_a8);
            if (local_88 != (int *)0x0) {
              LOCK();
              *local_88 = *local_88 + -1;
              UNLOCK();
              if (*local_88 == 0) {
                free(local_88);
              }
            }
            QDateTime::~QDateTime((QDateTime *)local_e8);
            QJsonValue::QJsonValue((QJsonValue *)&local_68,local_130);
            QJsonArray::prepend(local_128);
            QJsonValue::~QJsonValue((QJsonValue *)&local_68);
            QJsonValue::QJsonValue((QJsonValue *)&local_88,(QJsonArray *)local_128);
            lVar7 = 0;
            do {
              local_148 = lVar7 + 1;
              pcVar2 = &DAT_14005afea + lVar7;
              lVar7 = local_148;
            } while (*pcVar2 != '\0');
            local_140 = "topups";
            QString::fromUtf8((QString *)&local_68,&local_148);
            QJsonObject::operator[]((QString *)local_a8);
            QJsonValueRef::operator=((QJsonValueRef *)local_a8,(QJsonValue *)&local_88);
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
            FUN_14003fa60(param_1,(char *)(param_2 + 0x38),(QString *)&local_68,local_120);
            if (local_68 != (int *)0x0) {
              LOCK();
              *local_68 = *local_68 + -1;
              UNLOCK();
              if (*local_68 == 0) {
                free(local_68);
              }
            }
            pcVar9 = ~QJsonObject_exref;
            QJsonObject::~QJsonObject(local_130);
            QJsonArray::~QJsonArray((QJsonArray *)local_128);
            if (local_108 != (int *)0x0) {
              LOCK();
              *local_108 = *local_108 + -1;
              UNLOCK();
              if (*local_108 == 0) {
                free(local_108);
              }
            }
            goto LAB_140042a77;
          }
        }
        else {
LAB_1400421c6:
          if (piVar12 != (int *)0x0) {
            LOCK();
            *piVar12 = *piVar12 + -1;
            UNLOCK();
            bVar10 = false;
            if (*piVar12 == 0) {
LAB_1400421da:
              free(local_68);
              goto LAB_1400421e7;
            }
          }
        }
      }
      local_140 = "Card number failed validation (Luhn)";
      lVar7 = 0;
      do {
        local_148 = lVar7 + 1;
        lVar11 = lVar7 + 1;
        lVar7 = local_148;
      } while ("Card number failed validation (Luhn)"[lVar11] != '\0');
    }
    else {
      local_140 = "Amount must be 1-5000 credits";
      lVar7 = 0;
      do {
        local_148 = lVar7 + 1;
        lVar11 = lVar7 + 1;
        lVar7 = local_148;
      } while ("Amount must be 1-5000 credits"[lVar11] != '\0');
    }
  }
  else {
    local_140 = "Not logged in";
    lVar7 = 0;
    do {
      local_148 = lVar7 + 1;
      lVar11 = lVar7 + 1;
      lVar7 = local_148;
    } while ("Not logged in"[lVar11] != '\0');
  }
  QString::fromUtf8(param_1,&local_148);
  pcVar9 = ~QJsonObject_exref;
LAB_140042a77:
  (*pcVar9)(local_120);
  return param_1;
}

