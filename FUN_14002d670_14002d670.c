// FUN_14002d670 @ 14002d670

void FUN_14002d670(longlong param_1,QByteArray *param_2)

{
  QChar QVar1;
  int *piVar2;
  code *pcVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  longlong lVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  undefined8 *puVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  code *pcVar14;
  QChar *pQVar15;
  char *pcVar16;
  undefined8 *puVar17;
  undefined **ppuVar18;
  longlong lVar19;
  longlong lVar20;
  ulonglong uVar21;
  longlong lVar22;
  undefined8 in_stack_fffffffffffffcc8;
  undefined4 uVar24;
  undefined8 uVar23;
  ulonglong *local_320;
  longlong *local_318;
  longlong *local_300;
  ulonglong local_288;
  char *local_280;
  ulonglong local_278;
  QChar *local_270;
  ulonglong local_268;
  QChar *local_260;
  undefined8 local_258;
  undefined *local_250;
  ulonglong local_248;
  QChar *local_240;
  longlong local_238;
  longlong local_230;
  int *local_228;
  QChar *local_220;
  ulonglong local_218;
  int *local_208 [4];
  int *local_1e8;
  QChar *local_1e0;
  ulonglong local_1d8;
  int *local_1c8;
  code *local_1c0;
  undefined8 local_1b8;
  int *local_1a8;
  undefined8 *local_1a0;
  longlong local_198;
  int *local_188;
  undefined8 *local_180;
  longlong local_178;
  int *local_168;
  QChar *local_160;
  ulonglong local_158;
  int *local_148;
  QChar *local_140;
  ulonglong local_138;
  int *local_128;
  undefined8 *local_120;
  longlong local_118;
  int *local_108;
  undefined8 local_100;
  undefined8 local_f8;
  int *local_e8;
  undefined8 local_e0;
  ulonglong local_d8;
  int *local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  int *local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  int *local_88;
  QChar *local_80;
  ulonglong local_78;
  int *local_68;
  QChar *local_60;
  ulonglong local_58;
  
  QObject::property((char *)&local_68);
  QVariant::toByteArray();
  QVariant::~QVariant((QVariant *)&local_68);
  QIODevice::readAll();
  QByteArray::append((QByteArray *)&local_168);
  if (local_68 != (int *)0x0) {
    LOCK();
    *local_68 = *local_68 + -1;
    UNLOCK();
    if (*local_68 == 0) {
      free(local_68);
    }
  }
  uVar13 = local_158;
  local_258 = 4;
  local_240 = local_160;
  if (local_160 == (QChar *)0x0) {
    local_240 = (QChar *)_empty_exref;
  }
  local_248 = local_158;
  local_250 = &DAT_14005a6f6;
  iVar5 = QtPrivate::findByteArray(&local_248,0);
  if (iVar5 < 0) {
    if ((longlong)uVar13 < 0x10001) {
      QVariant::QVariant((QVariant *)&local_68,(QByteArray *)&local_168);
      QObject::doSetProperty((char *)param_2,(QVariant *)&DAT_14005a6f2,(QVariant *)&local_68);
      QVariant::~QVariant((QVariant *)&local_68);
    }
    else {
      QByteArray::QByteArray((QByteArray *)&local_88,"Request header too large",-1);
      QByteArray::QByteArray((QByteArray *)&local_68,"text/plain",-1);
      FUN_140045c50(param_2,400,(QVariant *)&local_68,(longlong)&local_88);
      if (local_68 != (int *)0x0) {
        LOCK();
        *local_68 = *local_68 + -1;
        UNLOCK();
        if (*local_68 == 0) {
          free(local_68);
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
      (**(code **)(*(longlong *)param_2 + 0x100))(param_2);
    }
    goto LAB_14002d7c6;
  }
  lVar8 = (longlong)iVar5;
  if (lVar8 < (longlong)uVar13) {
    lVar19 = 0;
    if (-1 < lVar8) {
      lVar19 = lVar8;
    }
    QByteArray::QByteArray((QByteArray *)&local_68,(char *)local_160,lVar19);
  }
  else {
    local_60 = local_160;
    local_58 = uVar13;
    local_68 = local_168;
    if (local_168 != (int *)0x0) {
      LOCK();
      *local_168 = *local_168 + 1;
      UNLOCK();
    }
  }
  QByteArray::split((char)&local_188);
  if (local_68 != (int *)0x0) {
    LOCK();
    *local_68 = *local_68 + -1;
    UNLOCK();
    if (*local_68 == 0) {
      free(local_68);
    }
  }
  QByteArray::trimmed_helper((QByteArray *)&local_68);
  QByteArray::split((char)&local_1a8);
  if (local_68 == (int *)0x0) {
LAB_14002d989:
    if (1 < local_198) goto LAB_14002d998;
LAB_14002e5c4:
    QByteArray::QByteArray((QByteArray *)&local_88,"Malformed request",-1);
    QByteArray::QByteArray((QByteArray *)&local_68,"text/plain",-1);
    FUN_140045c50(param_2,400,(QVariant *)&local_68,(longlong)&local_88);
    if (local_68 != (int *)0x0) {
      LOCK();
      *local_68 = *local_68 + -1;
      UNLOCK();
      if (*local_68 == 0) {
        free(local_68);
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
    (**(code **)(*(longlong *)param_2 + 0x100))(param_2);
LAB_14002e520:
    if (local_1a8 != (int *)0x0) {
      LOCK();
      *local_1a8 = *local_1a8 + -1;
      UNLOCK();
      if (*local_1a8 == 0) {
        for (puVar17 = local_1a0; puVar17 != local_1a0 + local_198 * 3; puVar17 = puVar17 + 3) {
          piVar2 = (int *)*puVar17;
          if (piVar2 != (int *)0x0) {
            LOCK();
            *piVar2 = *piVar2 + -1;
            UNLOCK();
            if (*piVar2 == 0) {
              free((void *)*puVar17);
            }
          }
        }
        free(local_1a8);
      }
    }
    if (local_188 == (int *)0x0) goto LAB_14002d7c6;
    LOCK();
    *local_188 = *local_188 + -1;
    UNLOCK();
    if (*local_188 != 0) goto LAB_14002d7c6;
    for (puVar17 = local_180; puVar17 != local_180 + local_178 * 3; puVar17 = puVar17 + 3) {
      piVar2 = (int *)*puVar17;
      if (piVar2 != (int *)0x0) {
        LOCK();
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (*piVar2 == 0) {
          free((void *)*puVar17);
        }
      }
    }
  }
  else {
    LOCK();
    *local_68 = *local_68 + -1;
    UNLOCK();
    if (*local_68 != 0) goto LAB_14002d989;
    free(local_68);
    if (local_198 < 2) goto LAB_14002e5c4;
LAB_14002d998:
    local_248 = local_1a0[2];
    local_240 = (QChar *)local_1a0[1];
    QString::fromLatin1((QVariant *)&local_68,&local_248);
    QString::toUpper_helper((QString *)&local_1c8);
    if (local_68 != (int *)0x0) {
      LOCK();
      *local_68 = *local_68 + -1;
      UNLOCK();
      if (*local_68 == 0) {
        free(local_68);
      }
    }
    QUrl::fromPercentEncoding((QByteArray *)&local_1e8);
    local_230 = 0;
    if (1 < local_178) {
      lVar8 = 0;
      do {
        QByteArray::trimmed_helper((QByteArray *)&local_148);
        iVar6 = QByteArray::indexOf((char)(QByteArray *)&local_148,0x3a);
        if (0 < iVar6) {
          QByteArray::mid((longlong)&local_e8,(longlong)&local_148);
          local_248 = local_d8;
          local_240 = (QChar *)local_e0;
          QString::fromUtf8(&local_108,&local_248);
          QString::trimmed_helper((QString *)&local_128);
          lVar19 = (longlong)iVar6;
          if (lVar19 < (longlong)local_138) {
            lVar20 = 0;
            if (-1 < lVar19) {
              lVar20 = lVar19;
            }
            QByteArray::QByteArray((QByteArray *)&local_68,(char *)local_140,lVar20);
          }
          else {
            local_60 = local_140;
            local_58 = local_138;
            local_68 = local_148;
            if (local_148 != (int *)0x0) {
              LOCK();
              *local_148 = *local_148 + 1;
              UNLOCK();
            }
          }
          local_248 = local_58;
          local_240 = local_60;
          QString::fromLatin1(&local_88,&local_248);
          QString::trimmed_helper((QString *)&local_a8);
          QString::toLower_helper((QString *)&local_c8);
          puVar9 = (undefined8 *)FUN_140037840(&local_230,(undefined8 *)&local_c8);
          piVar2 = (int *)*puVar9;
          *puVar9 = local_128;
          puVar17 = (undefined8 *)puVar9[1];
          puVar9[1] = local_120;
          lVar19 = puVar9[2];
          puVar9[2] = local_118;
          local_128 = piVar2;
          local_120 = puVar17;
          local_118 = lVar19;
          if (local_c8 != (int *)0x0) {
            LOCK();
            *local_c8 = *local_c8 + -1;
            UNLOCK();
            if (*local_c8 == 0) {
              free(local_c8);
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
          if (local_88 != (int *)0x0) {
            LOCK();
            *local_88 = *local_88 + -1;
            UNLOCK();
            if (*local_88 == 0) {
              free(local_88);
            }
          }
          if (local_68 != (int *)0x0) {
            LOCK();
            *local_68 = *local_68 + -1;
            UNLOCK();
            if (*local_68 == 0) {
              free(local_68);
            }
          }
          if (local_128 != (int *)0x0) {
            LOCK();
            *local_128 = *local_128 + -1;
            UNLOCK();
            if (*local_128 == 0) {
              free(local_128);
            }
          }
          if (local_108 != (int *)0x0) {
            LOCK();
            *local_108 = *local_108 + -1;
            UNLOCK();
            if (*local_108 == 0) {
              free(local_108);
            }
          }
          if (local_e8 != (int *)0x0) {
            LOCK();
            *local_e8 = *local_e8 + -1;
            UNLOCK();
            if (*local_e8 == 0) {
              free(local_e8);
            }
          }
        }
        if (local_148 != (int *)0x0) {
          LOCK();
          *local_148 = *local_148 + -1;
          UNLOCK();
          if (*local_148 == 0) {
            free(local_148);
          }
        }
        lVar19 = lVar8 + 2;
        lVar8 = lVar8 + 1;
      } while (lVar19 < local_178);
    }
    local_318 = &local_230;
    uVar13 = 0;
    do {
      local_248 = uVar13 + 1;
      lVar8 = uVar13 + 1;
      uVar13 = local_248;
    } while ("content-length"[lVar8] != '\0');
    local_240 = (QChar *)0x14005a731;
    QString::fromUtf8((QVariant *)&local_68);
    uVar13 = local_58;
    pQVar15 = local_60;
    lVar8 = local_230;
    uVar24 = (undefined4)((ulonglong)in_stack_fffffffffffffcc8 >> 0x20);
    if (local_230 != 0) {
      local_268 = local_58;
      local_260 = local_60;
      uVar10 = qHash(&local_268);
      uVar12 = *(ulonglong *)(lVar8 + 0x10);
      lVar8 = *(longlong *)(lVar8 + 0x20);
      uVar10 = uVar12 - 1 & uVar10;
      uVar21 = (ulonglong)((uint)uVar10 & 0x7f);
      lVar19 = lVar8 + (uVar10 >> 7) * 0x90;
      while( true ) {
        uVar24 = (undefined4)((ulonglong)in_stack_fffffffffffffcc8 >> 0x20);
        if ((ulonglong)*(byte *)(lVar19 + uVar21) == 0xff) break;
        lVar20 = (ulonglong)*(byte *)(lVar19 + uVar21) * 0x30 + *(longlong *)(lVar19 + 0x80);
        if (uVar13 == *(ulonglong *)(lVar20 + 0x10)) {
          local_260 = *(QChar **)(lVar20 + 8);
          local_268 = uVar13;
          local_278 = uVar13;
          local_270 = pQVar15;
          cVar4 = QtPrivate::equalStrings(&local_268);
          uVar24 = (undefined4)((ulonglong)in_stack_fffffffffffffcc8 >> 0x20);
          if (cVar4 != '\0') {
            local_88 = *(int **)(lVar20 + 0x18);
            local_80 = *(QChar **)(lVar20 + 0x20);
            local_78 = *(ulonglong *)(lVar20 + 0x28);
            if (local_88 != (int *)0x0) {
              LOCK();
              *local_88 = *local_88 + 1;
              UNLOCK();
            }
            goto LAB_14002def0;
          }
        }
        uVar21 = uVar21 + 1;
        if (uVar21 == 0x80) {
          lVar19 = lVar19 + 0x90;
          uVar21 = 0;
          if ((lVar19 - lVar8 >> 4) * -0x71c71c71c71c71c7 - (uVar12 >> 7) == 0) {
            lVar19 = lVar8;
          }
        }
      }
    }
    local_88 = (int *)0x0;
    local_80 = (QChar *)0x0;
    local_78 = 0;
LAB_14002def0:
    local_320 = &local_268;
    local_268 = local_78;
    local_260 = local_80;
    lVar8 = QString::toIntegral_helper(local_320,0,10);
    uVar7 = (uint)lVar8;
    if (lVar8 != (int)uVar7) {
      uVar7 = 0;
    }
    if (local_88 != (int *)0x0) {
      LOCK();
      *local_88 = *local_88 + -1;
      UNLOCK();
      if (*local_88 == 0) {
        free(local_88);
      }
    }
    if (local_68 != (int *)0x0) {
      LOCK();
      *local_68 = *local_68 + -1;
      UNLOCK();
      if (*local_68 == 0) {
        free(local_68);
      }
    }
    if (0x800000 < uVar7) {
      QByteArray::QByteArray((QByteArray *)&local_88,"Invalid Content-Length",-1);
      QByteArray::QByteArray((QByteArray *)&local_68,"text/plain",-1);
      FUN_140045c50(param_2,400,(QVariant *)&local_68,(longlong)&local_88);
      if (local_68 != (int *)0x0) {
        LOCK();
        *local_68 = *local_68 + -1;
        UNLOCK();
        if (*local_68 == 0) {
          free(local_68);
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
      (**(code **)(*(longlong *)param_2 + 0x100))(param_2);
LAB_14002e4d3:
      FUN_140003540(local_318);
      if (local_1e8 != (int *)0x0) {
        LOCK();
        *local_1e8 = *local_1e8 + -1;
        UNLOCK();
        if (*local_1e8 == 0) {
          free(local_1e8);
        }
      }
      if (local_1c8 != (int *)0x0) {
        LOCK();
        *local_1c8 = *local_1c8 + -1;
        UNLOCK();
        if (*local_1c8 == 0) {
          free(local_1c8);
        }
      }
      goto LAB_14002e520;
    }
    if ((longlong)local_158 < (longlong)(int)(uVar7 + iVar5 + 4)) {
      QVariant::QVariant((QVariant *)&local_68,(QByteArray *)&local_168);
      QObject::doSetProperty((char *)param_2,(QVariant *)&DAT_14005a6f2,(QVariant *)&local_68);
      QVariant::~QVariant((QVariant *)&local_68);
      goto LAB_14002e4d3;
    }
    QByteArray::mid((longlong)local_208,(longlong)&local_168);
    iVar5 = QString::indexOf((QByteArray *)&local_1e8,0x3f,0,1);
    if (iVar5 < 0) {
      local_220 = local_1e0;
      local_218 = local_1d8;
      local_228 = local_1e8;
      if (local_1e8 != (int *)0x0) {
        LOCK();
        *local_1e8 = *local_1e8 + 1;
        UNLOCK();
      }
      local_238 = 0;
    }
    else {
      if ((ulonglong)(longlong)iVar5 < local_1d8) {
        QString::QString((QString *)&local_228,local_1e0,(longlong)iVar5);
      }
      else {
        local_228 = local_1e8;
        local_220 = local_1e0;
        local_218 = local_1d8;
        if (local_1e8 != (int *)0x0) {
          LOCK();
          *local_1e8 = *local_1e8 + 1;
          UNLOCK();
        }
      }
      QString::mid((longlong)&local_148,(longlong)&local_1e8);
      local_238 = 0;
      uVar23 = CONCAT44(uVar24,1);
      QString::split(&local_128,&local_148,0x26,1,uVar23);
      if ((local_128 == (int *)0x0) || (1 < *local_128)) {
        FUN_140048520((longlong *)&local_128);
      }
      puVar17 = local_120;
      if ((local_128 == (int *)0x0) || (1 < *local_128)) {
        FUN_140048520((longlong *)&local_128);
      }
      puVar9 = local_120 + local_118 * 3;
      for (; puVar17 != puVar9; puVar17 = puVar17 + 3) {
        iVar5 = QString::indexOf(puVar17,0x3d,0,1);
        if (iVar5 < 0) {
          local_68 = (int *)0x0;
          local_60 = (QChar *)0x0;
          local_58 = 0;
          QString::toUtf8_helper((QString *)&local_a8);
          QUrl::fromPercentEncoding((QByteArray *)&local_88);
          puVar11 = (undefined8 *)FUN_140037840(&local_238,(undefined8 *)&local_88);
          local_68 = (int *)*puVar11;
          *puVar11 = 0;
          local_60 = (QChar *)puVar11[1];
          puVar11[1] = 0;
          local_58 = puVar11[2];
          puVar11[2] = 0;
          if (local_88 != (int *)0x0) {
            LOCK();
            *local_88 = *local_88 + -1;
            UNLOCK();
            if (*local_88 == 0) {
              free(local_88);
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
          if (local_68 != (int *)0x0) {
            LOCK();
            *local_68 = *local_68 + -1;
            UNLOCK();
            if (*local_68 == 0) {
              free(local_68);
            }
          }
        }
        else {
          QString::mid((longlong)&local_a8,(longlong)puVar17);
          QString::toUtf8_helper((QString *)&local_88);
          QUrl::fromPercentEncoding((QByteArray *)&local_68);
          if ((ulonglong)(longlong)iVar5 < (ulonglong)puVar17[2]) {
            QString::QString((QString *)&local_108,(QChar *)puVar17[1],(longlong)iVar5);
          }
          else {
            local_100 = puVar17[1];
            local_108 = (int *)*puVar17;
            local_f8 = puVar17[2];
            if (local_108 != (int *)0x0) {
              LOCK();
              *local_108 = *local_108 + 1;
              UNLOCK();
            }
          }
          QString::toUtf8_helper((QString *)&local_e8);
          QUrl::fromPercentEncoding((QByteArray *)&local_c8);
          puVar11 = (undefined8 *)FUN_140037840(&local_238,(undefined8 *)&local_c8);
          piVar2 = (int *)*puVar11;
          *puVar11 = local_68;
          pQVar15 = (QChar *)puVar11[1];
          puVar11[1] = local_60;
          uVar13 = puVar11[2];
          puVar11[2] = local_58;
          local_68 = piVar2;
          local_60 = pQVar15;
          local_58 = uVar13;
          if (local_c8 != (int *)0x0) {
            LOCK();
            *local_c8 = *local_c8 + -1;
            UNLOCK();
            if (*local_c8 == 0) {
              free(local_c8);
            }
          }
          if (local_e8 != (int *)0x0) {
            LOCK();
            *local_e8 = *local_e8 + -1;
            UNLOCK();
            if (*local_e8 == 0) {
              free(local_e8);
            }
          }
          if (local_108 != (int *)0x0) {
            LOCK();
            *local_108 = *local_108 + -1;
            UNLOCK();
            if (*local_108 == 0) {
              free(local_108);
            }
          }
          if (local_68 != (int *)0x0) {
            LOCK();
            *local_68 = *local_68 + -1;
            UNLOCK();
            if (*local_68 == 0) {
              free(local_68);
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
      uVar24 = (undefined4)((ulonglong)uVar23 >> 0x20);
      if (local_128 != (int *)0x0) {
        LOCK();
        *local_128 = *local_128 + -1;
        UNLOCK();
        if (*local_128 == 0) {
          puVar17 = local_120 + local_118 * 3;
          for (puVar9 = local_120; uVar24 = (undefined4)((ulonglong)uVar23 >> 0x20),
              puVar9 != puVar17; puVar9 = puVar9 + 3) {
            piVar2 = (int *)*puVar9;
            if (piVar2 != (int *)0x0) {
              LOCK();
              *piVar2 = *piVar2 + -1;
              UNLOCK();
              if (*piVar2 == 0) {
                free((void *)*puVar9);
              }
            }
          }
          free(local_128);
        }
      }
      FUN_140003490(&local_148);
    }
    pcVar3 = _empty_exref;
    local_300 = &local_238;
    pQVar15 = local_220;
    if (local_220 == (QChar *)0x0) {
      pQVar15 = (QChar *)_empty_exref;
    }
    iVar5 = QString::compare_helper
                      (pQVar15,local_218,"/favicon.ico",0xffffffffffffffff,CONCAT44(uVar24,1));
    if (iVar5 == 0) {
      local_68 = (int *)0x0;
      local_60 = (QChar *)0x0;
      local_58 = 0;
      QByteArray::QByteArray((QByteArray *)&local_88,"text/plain",-1);
      FUN_140045c50(param_2,0xcc,(QByteArray *)&local_88,(longlong)&local_68);
      if (local_88 != (int *)0x0) {
        LOCK();
        *local_88 = *local_88 + -1;
        UNLOCK();
        if (*local_88 == 0) {
          free(local_88);
        }
      }
LAB_14002e969:
      if (local_68 != (int *)0x0) {
        LOCK();
        *local_68 = *local_68 + -1;
        UNLOCK();
        if (*local_68 == 0) {
          free(local_68);
        }
      }
    }
    else {
      pcVar14 = local_1c0;
      if (local_1c0 == (code *)0x0) {
        pcVar14 = pcVar3;
      }
      iVar5 = QString::compare_helper(pcVar14,local_1b8,&DAT_14005a764,0xffffffffffffffff,1);
      if (iVar5 == 0) {
        pQVar15 = local_220;
        if (local_220 == (QChar *)0x0) {
          pQVar15 = (QChar *)pcVar3;
        }
        iVar5 = QString::compare_helper(pQVar15,local_218,"/api/image",0xffffffffffffffff,1);
        if (iVar5 != 0) goto LAB_14002e7f9;
        lVar8 = *(longlong *)(param_1 + 0x10);
        uVar13 = 0;
        do {
          local_248 = uVar13 + 1;
          pcVar16 = &DAT_14005a774 + uVar13;
          uVar13 = local_248;
        } while (*pcVar16 != '\0');
        local_240 = (QChar *)&DAT_14005a773;
        QString::fromUtf8((QString *)&local_88,&local_248);
        uVar13 = local_78;
        pQVar15 = local_80;
        lVar19 = local_238;
        if (local_238 != 0) {
          local_268 = local_78;
          local_260 = local_80;
          uVar10 = qHash(local_320,*(undefined8 *)(local_238 + 0x18));
          uVar12 = *(ulonglong *)(lVar19 + 0x10);
          lVar19 = *(longlong *)(lVar19 + 0x20);
          uVar10 = uVar12 - 1 & uVar10;
          uVar21 = (ulonglong)((uint)uVar10 & 0x7f);
          lVar20 = lVar19 + (uVar10 >> 7) * 0x90;
          do {
            do {
              if ((ulonglong)*(byte *)(lVar20 + uVar21) == 0xff) goto LAB_14002f50e;
              lVar22 = (ulonglong)*(byte *)(lVar20 + uVar21) * 0x30 + *(longlong *)(lVar20 + 0x80);
              if (uVar13 == *(ulonglong *)(lVar22 + 0x10)) {
                local_260 = *(QChar **)(lVar22 + 8);
                local_268 = uVar13;
                local_278 = uVar13;
                local_270 = pQVar15;
                cVar4 = QtPrivate::equalStrings(local_320,&local_278);
                if (cVar4 != '\0') {
                  local_60 = *(QChar **)(lVar22 + 0x20);
                  local_68 = *(int **)(lVar22 + 0x18);
                  local_58 = *(ulonglong *)(lVar22 + 0x28);
                  if (local_68 != (int *)0x0) {
                    LOCK();
                    *local_68 = *local_68 + 1;
                    UNLOCK();
                  }
                  goto LAB_14002ee48;
                }
              }
              uVar21 = uVar21 + 1;
            } while (uVar21 != 0x80);
            lVar20 = lVar20 + 0x90;
            uVar21 = 0;
            if ((lVar20 - lVar19 >> 4) * -0x71c71c71c71c71c7 - (uVar12 >> 7) == 0) {
              lVar20 = lVar19;
            }
          } while( true );
        }
LAB_14002f50e:
        local_68 = (int *)0x0;
        local_60 = (QChar *)0x0;
        local_58 = 0;
LAB_14002ee48:
        FUN_14003af10((QJsonObject *)&local_e8,lVar8,(longlong)&local_68);
        if (local_68 != (int *)0x0) {
          LOCK();
          *local_68 = *local_68 + -1;
          UNLOCK();
          if (*local_68 == 0) {
            free(local_68);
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
        uVar13 = 0;
        do {
          local_248 = uVar13 + 1;
          lVar8 = uVar13 + 1;
          uVar13 = local_248;
        } while ("image"[lVar8] != '\0');
        local_240 = (QChar *)0x14005a77c;
        QString::fromUtf8((QBuffer *)&local_a8,&local_248);
        QJsonObject::value((QString *)&local_88);
        QJsonValue::toString();
        FUN_14002cc40((QImage *)&local_c8,(longlong)&local_68);
        if (local_68 != (int *)0x0) {
          LOCK();
          *local_68 = *local_68 + -1;
          UNLOCK();
          if (*local_68 == 0) {
            free(local_68);
          }
        }
        QJsonValue::~QJsonValue((QJsonValue *)&local_88);
        if (local_a8 != (int *)0x0) {
          LOCK();
          *local_a8 = *local_a8 + -1;
          UNLOCK();
          if (*local_a8 == 0) {
            free(local_a8);
          }
        }
        cVar4 = QImage::isNull();
        if (cVar4 == '\0') {
          local_88 = (int *)0x0;
          local_80 = (QChar *)0x0;
          local_78 = 0;
          QBuffer::QBuffer((QBuffer *)&local_a8,(QByteArray *)&local_88,(QObject *)0x0);
          QBuffer::open((QBuffer *)&local_a8,2);
          QImage::save((QIODevice *)&local_c8,(char *)&local_a8,0x4005a792);
          QByteArray::QByteArray((QByteArray *)&local_68,"image/png",-1);
          FUN_140045c50(param_2,200,(QVariant *)&local_68,(longlong)&local_88);
          if (local_68 != (int *)0x0) {
            LOCK();
            *local_68 = *local_68 + -1;
            UNLOCK();
            if (*local_68 == 0) {
              free(local_68);
            }
          }
          QBuffer::~QBuffer((QBuffer *)&local_a8);
          if (local_88 != (int *)0x0) {
            LOCK();
            *local_88 = *local_88 + -1;
            UNLOCK();
            if (*local_88 == 0) {
              free(local_88);
            }
          }
        }
        else {
          uVar13 = 0;
          do {
            local_248 = uVar13 + 1;
            lVar8 = uVar13 + 1;
            uVar13 = local_248;
          } while ("Image not found"[lVar8] != '\0');
          local_240 = (QChar *)0x14005a782;
          QString::fromUtf8((QVariant *)&local_68,&local_248);
          FUN_1400489a0(param_2,0x194,(QString *)&local_68);
          if (local_68 != (int *)0x0) {
            LOCK();
            *local_68 = *local_68 + -1;
            UNLOCK();
            if (*local_68 == 0) {
              free(local_68);
            }
          }
        }
        QImage::~QImage((QImage *)&local_c8);
        QJsonObject::~QJsonObject((QJsonObject *)&local_e8);
      }
      else {
LAB_14002e7f9:
        uVar13 = 0;
        do {
          local_248 = uVar13 + 1;
          pcVar16 = &DAT_14005a777 + uVar13;
          uVar13 = local_248;
        } while (*pcVar16 != '\0');
        local_240 = (QChar *)&DAT_14005a776;
        QString::fromUtf8((QVariant *)&local_68,&local_248);
        cVar4 = QString::startsWith(&local_228,(QVariant *)&local_68,1);
        if (local_68 != (int *)0x0) {
          LOCK();
          *local_68 = *local_68 + -1;
          UNLOCK();
          if (*local_68 == 0) {
            free(local_68);
          }
        }
        if (cVar4 == '\0') {
          if (local_1c0 == (code *)0x0) {
            local_1c0 = _empty_exref;
          }
          iVar5 = QString::compare_helper(local_1c0,local_1b8,&DAT_14005a764,0xffffffffffffffff,1);
          uVar13 = local_218;
          if (iVar5 == 0) {
            ppuVar18 = &PTR_DAT_14005a880;
            pcVar16 = "/";
LAB_14002e8e1:
            uVar12 = 0;
            if (pcVar16 != (char *)0x0) {
              cVar4 = *pcVar16;
              while (cVar4 != '\0') {
                uVar12 = uVar12 + 1;
                cVar4 = pcVar16[uVar12];
              }
            }
            if (uVar13 == uVar12) {
              local_268 = uVar13;
              local_288 = uVar13;
              local_260 = local_220;
              local_280 = pcVar16;
              cVar4 = QtPrivate::equalStrings(local_320,&local_288);
              if (cVar4 == '\0') goto LAB_14002e903;
              local_240 = (QChar *)ppuVar18[1];
              local_248 = 0;
              if (local_240 != (QChar *)0x0) {
                QVar1 = *local_240;
                while (QVar1 != (QChar)0x0) {
                  local_248 = local_248 + 1;
                  QVar1 = local_240[local_248];
                }
              }
              QString::fromLatin1((QVariant *)&local_68,&local_248);
              QFile::QFile((QFile *)&local_a8,(QString *)&local_68);
              if (local_68 != (int *)0x0) {
                LOCK();
                *local_68 = *local_68 + -1;
                UNLOCK();
                if (*local_68 == 0) {
                  free(local_68);
                }
              }
              cVar4 = QFile::open((QFile *)&local_a8,1);
              if (cVar4 == '\0') {
                uVar13 = 0;
                do {
                  local_248 = uVar13 + 1;
                  lVar8 = uVar13 + 1;
                  uVar13 = local_248;
                } while ("Embedded resource missing"[lVar8] != '\0');
                local_240 = (QChar *)0x14005a7b6;
                QString::fromUtf8((QVariant *)&local_68,&local_248);
                FUN_1400489a0(param_2,500,(QString *)&local_68);
                if (local_68 != (int *)0x0) {
                  LOCK();
                  *local_68 = *local_68 + -1;
                  UNLOCK();
                  if (*local_68 == 0) {
                    free(local_68);
                  }
                }
              }
              else {
                QIODevice::readAll();
                QByteArray::QByteArray((QByteArray *)&local_68,ppuVar18[2],-1);
                FUN_140045c50(param_2,200,(QVariant *)&local_68,(longlong)&local_88);
                if (local_68 != (int *)0x0) {
                  LOCK();
                  *local_68 = *local_68 + -1;
                  UNLOCK();
                  if (*local_68 == 0) {
                    free(local_68);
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
              }
              QFile::~QFile((QFile *)&local_a8);
              goto LAB_14002e980;
            }
LAB_14002e903:
            ppuVar18 = ppuVar18 + 3;
            if (ppuVar18 != &PTR_FUN_14005a8e0) goto code_r0x00014002e90c;
          }
          uVar13 = 0;
          do {
            local_248 = uVar13 + 1;
            lVar8 = uVar13 + 1;
            uVar13 = local_248;
          } while ("Not found"[lVar8] != '\0');
          local_240 = (QChar *)0x14005a7d0;
          QString::fromUtf8((QVariant *)&local_68,&local_248);
          FUN_1400489a0(param_2,0x194,(QString *)&local_68);
          goto LAB_14002e969;
        }
        uVar13 = 0;
        do {
          local_248 = uVar13 + 1;
          lVar8 = uVar13 + 1;
          uVar13 = local_248;
        } while ("authorization"[lVar8] != '\0');
        local_240 = (QChar *)0x14005a7a0;
        QString::fromUtf8((QVariant *)&local_68,&local_248);
        uVar13 = local_58;
        pQVar15 = local_60;
        lVar8 = local_230;
        if (local_230 != 0) {
          local_268 = local_58;
          local_260 = local_60;
          uVar10 = qHash(local_320,*(undefined8 *)(local_230 + 0x18));
          uVar12 = *(ulonglong *)(lVar8 + 0x10);
          lVar8 = *(longlong *)(lVar8 + 0x20);
          uVar10 = uVar12 - 1 & uVar10;
          uVar21 = (ulonglong)((uint)uVar10 & 0x7f);
          lVar19 = lVar8 + (uVar10 >> 7) * 0x90;
          do {
            do {
              if ((ulonglong)*(byte *)(lVar19 + uVar21) == 0xff) goto LAB_14002f457;
              lVar20 = (ulonglong)*(byte *)(lVar19 + uVar21) * 0x30 + *(longlong *)(lVar19 + 0x80);
              if (uVar13 == *(ulonglong *)(lVar20 + 0x10)) {
                local_260 = *(QChar **)(lVar20 + 8);
                local_268 = uVar13;
                local_278 = uVar13;
                local_270 = pQVar15;
                cVar4 = QtPrivate::equalStrings(local_320,&local_278);
                if (cVar4 != '\0') {
                  local_a0 = *(undefined8 *)(lVar20 + 0x20);
                  local_a8 = *(int **)(lVar20 + 0x18);
                  local_98 = *(undefined8 *)(lVar20 + 0x28);
                  if (local_a8 != (int *)0x0) {
                    LOCK();
                    *local_a8 = *local_a8 + 1;
                    UNLOCK();
                  }
                  goto LAB_14002f310;
                }
              }
              uVar21 = uVar21 + 1;
            } while (uVar21 != 0x80);
            lVar19 = lVar19 + 0x90;
            uVar21 = 0;
            if ((lVar19 - lVar8 >> 4) * -0x71c71c71c71c71c7 - (uVar12 >> 7) == 0) {
              lVar19 = lVar8;
            }
          } while( true );
        }
LAB_14002f457:
        local_a8 = (int *)0x0;
        local_a0 = 0;
        local_98 = 0;
LAB_14002f310:
        if (local_68 != (int *)0x0) {
          LOCK();
          *local_68 = *local_68 + -1;
          UNLOCK();
          if (*local_68 == 0) {
            free(local_68);
          }
        }
        uVar13 = 0;
        do {
          local_248 = uVar13 + 1;
          lVar8 = uVar13 + 1;
          uVar13 = local_248;
        } while ("Bearer "[lVar8] != '\0');
        local_240 = (QChar *)0x14005a7ae;
        QString::fromUtf8((QVariant *)&local_68,&local_248);
        cVar4 = QString::startsWith(&local_a8,(QVariant *)&local_68,1);
        if (local_68 != (int *)0x0) {
          LOCK();
          *local_68 = *local_68 + -1;
          UNLOCK();
          if (*local_68 == 0) {
            free(local_68);
          }
        }
        if (cVar4 == '\0') {
          local_c8 = (int *)0x0;
          local_c0 = 0;
          local_b8 = 0;
        }
        else {
          QString::mid((longlong)&local_88,(longlong)&local_a8);
          QString::trimmed_helper((QString *)&local_68);
          uVar13 = local_58;
          pQVar15 = local_60;
          lVar8 = *(longlong *)(param_1 + 0x18);
          if (lVar8 != 0) {
            local_268 = local_58;
            local_260 = local_60;
            uVar10 = qHash(local_320,*(undefined8 *)(lVar8 + 0x18));
            lVar19 = *(longlong *)(lVar8 + 0x20);
            uVar12 = *(ulonglong *)(lVar8 + 0x10);
            uVar10 = uVar12 - 1 & uVar10;
            uVar21 = (ulonglong)((uint)uVar10 & 0x7f);
            lVar8 = lVar19 + (uVar10 >> 7) * 0x90;
            do {
              do {
                if ((ulonglong)*(byte *)(lVar8 + uVar21) == 0xff) goto LAB_14002f7f7;
                lVar20 = (ulonglong)*(byte *)(lVar8 + uVar21) * 0x30 + *(longlong *)(lVar8 + 0x80);
                if (uVar13 == *(ulonglong *)(lVar20 + 0x10)) {
                  local_260 = *(QChar **)(lVar20 + 8);
                  local_268 = uVar13;
                  local_278 = uVar13;
                  local_270 = pQVar15;
                  cVar4 = QtPrivate::equalStrings(local_320,&local_278);
                  if (cVar4 != '\0') {
                    local_c0 = *(undefined8 *)(lVar20 + 0x20);
                    local_c8 = *(int **)(lVar20 + 0x18);
                    local_b8 = *(undefined8 *)(lVar20 + 0x28);
                    if (local_c8 != (int *)0x0) {
                      LOCK();
                      *local_c8 = *local_c8 + 1;
                      UNLOCK();
                    }
                    goto LAB_14002f6cb;
                  }
                }
                uVar21 = uVar21 + 1;
              } while (uVar21 != 0x80);
              lVar8 = lVar8 + 0x90;
              uVar21 = 0;
              if ((lVar8 - lVar19 >> 4) * -0x71c71c71c71c71c7 - (uVar12 >> 7) == 0) {
                lVar8 = lVar19;
              }
            } while( true );
          }
LAB_14002f7f7:
          local_c8 = (int *)0x0;
          local_c0 = 0;
          local_b8 = 0;
LAB_14002f6cb:
          if (local_68 != (int *)0x0) {
            LOCK();
            *local_68 = *local_68 + -1;
            UNLOCK();
            if (*local_68 == 0) {
              free(local_68);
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
        }
        if (local_a8 != (int *)0x0) {
          LOCK();
          *local_a8 = *local_a8 + -1;
          UNLOCK();
          if (*local_a8 == 0) {
            free(local_a8);
          }
        }
        FUN_140031170(param_1,param_2,(longlong)&local_1c8,(longlong)&local_228,(QString *)&local_c8
                      ,(QJsonParseError *)local_208);
        if (local_c8 != (int *)0x0) {
          LOCK();
          *local_c8 = *local_c8 + -1;
          UNLOCK();
          if (*local_c8 == 0) {
            free(local_c8);
          }
        }
      }
    }
LAB_14002e980:
    (**(code **)(*(longlong *)param_2 + 0x100))(param_2);
    FUN_140003540(local_300);
    if (local_228 != (int *)0x0) {
      LOCK();
      *local_228 = *local_228 + -1;
      UNLOCK();
      if (*local_228 == 0) {
        free(local_228);
      }
    }
    if (local_208[0] != (int *)0x0) {
      LOCK();
      *local_208[0] = *local_208[0] + -1;
      UNLOCK();
      if (*local_208[0] == 0) {
        free(local_208[0]);
      }
    }
    FUN_140003540(local_318);
    if (local_1e8 != (int *)0x0) {
      LOCK();
      *local_1e8 = *local_1e8 + -1;
      UNLOCK();
      if (*local_1e8 == 0) {
        free(local_1e8);
      }
    }
    if (local_1c8 != (int *)0x0) {
      LOCK();
      *local_1c8 = *local_1c8 + -1;
      UNLOCK();
      if (*local_1c8 == 0) {
        free(local_1c8);
      }
    }
    if (local_1a8 != (int *)0x0) {
      LOCK();
      *local_1a8 = *local_1a8 + -1;
      UNLOCK();
      if (*local_1a8 == 0) {
        for (puVar17 = local_1a0; puVar17 != local_1a0 + local_198 * 3; puVar17 = puVar17 + 3) {
          piVar2 = (int *)*puVar17;
          if (piVar2 != (int *)0x0) {
            LOCK();
            *piVar2 = *piVar2 + -1;
            UNLOCK();
            if (*piVar2 == 0) {
              free((void *)*puVar17);
            }
          }
        }
        free(local_1a8);
      }
    }
    if (local_188 == (int *)0x0) goto LAB_14002d7c6;
    LOCK();
    *local_188 = *local_188 + -1;
    UNLOCK();
    if (*local_188 != 0) goto LAB_14002d7c6;
    for (puVar17 = local_180; puVar17 != local_180 + local_178 * 3; puVar17 = puVar17 + 3) {
      piVar2 = (int *)*puVar17;
      if (piVar2 != (int *)0x0) {
        LOCK();
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (*piVar2 == 0) {
          free((void *)*puVar17);
        }
      }
    }
  }
  free(local_188);
LAB_14002d7c6:
  if (local_168 != (int *)0x0) {
    LOCK();
    *local_168 = *local_168 + -1;
    UNLOCK();
    if (*local_168 == 0) {
      free(local_168);
    }
  }
  return;
code_r0x00014002e90c:
  pcVar16 = *ppuVar18;
  goto LAB_14002e8e1;
}

