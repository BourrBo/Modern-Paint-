// FUN_14003fa60 @ 14003fa60

undefined8 *
FUN_14003fa60(undefined8 *param_1,char *param_2,undefined8 param_3,QJsonObject *param_4)

{
  int *piVar1;
  char cVar2;
  QSettings QVar3;
  QSettings QVar4;
  int iVar5;
  uint uVar6;
  undefined8 *puVar7;
  uint *puVar8;
  ulonglong *puVar9;
  QSettings *pQVar10;
  QSettings *pQVar11;
  void *pvVar12;
  longlong lVar13;
  ulonglong *puVar14;
  ulonglong *puVar15;
  longlong lVar16;
  undefined8 uVar17;
  ulonglong uVar18;
  undefined8 *puVar19;
  ulonglong uVar20;
  code *pcVar21;
  ulonglong uVar22;
  byte *pbVar23;
  QSettings *pQVar24;
  ulonglong uVar25;
  byte bVar26;
  longlong lVar27;
  byte *pbVar28;
  byte *pbVar29;
  ulonglong uVar30;
  byte *pbVar31;
  uint *puVar32;
  QSettings *unaff_R15;
  longlong lVar33;
  byte *local_1e0;
  byte *local_1b8;
  byte *local_1b0;
  undefined8 local_198;
  ulonglong local_190;
  undefined *local_188;
  undefined8 local_180;
  longlong local_178;
  undefined8 local_170;
  longlong local_168;
  undefined8 local_160;
  longlong local_158;
  char *local_150;
  QJsonDocument local_140 [8];
  QSettings local_138 [16];
  int *local_128;
  undefined8 local_120;
  longlong local_118;
  int *local_108 [4];
  int *local_e8 [4];
  int *local_c8;
  undefined8 local_c0;
  ulonglong local_b8;
  int *local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  uint *local_88;
  undefined8 local_80;
  longlong local_78;
  int *local_68 [5];
  
  cVar2 = QJsonObject::isEmpty();
  if (cVar2 != '\0') {
    lVar13 = 0;
    do {
      local_158 = lVar13 + 1;
      lVar27 = lVar13 + 1;
      lVar13 = local_158;
    } while ("Empty record"[lVar27] != '\0');
    local_150 = "Empty record";
    QString::fromUtf8(param_1,&local_158);
    return param_1;
  }
  FUN_14003a190(&local_128);
  pcVar21 = fromLatin1_exref;
  if (*param_2 == '\0') {
    lVar13 = *(longlong *)(param_2 + 0x18);
    if (lVar13 == 0) {
      local_158 = 0;
      if (PTR_s_RuntimeCache_140054428 != (undefined *)0x0) {
        cVar2 = *PTR_s_RuntimeCache_140054428;
        while (cVar2 != '\0') {
          local_158 = local_158 + 1;
          cVar2 = PTR_s_RuntimeCache_140054428[local_158];
        }
      }
      local_150 = PTR_s_RuntimeCache_140054428;
      QString::fromLatin1(&local_88,&local_158);
    }
    else {
      local_88 = *(uint **)(param_2 + 8);
      local_80 = *(undefined8 *)(param_2 + 0x10);
      local_78 = lVar13;
      if (local_88 != (uint *)0x0) {
        LOCK();
        *local_88 = *local_88 + 1;
        UNLOCK();
        pcVar21 = fromLatin1_exref;
      }
    }
    puVar32 = (uint *)&local_158;
    local_158 = 0;
    if (PTR_s_ModernPaint_140054420 != (undefined *)0x0) {
      cVar2 = *PTR_s_ModernPaint_140054420;
      while (cVar2 != '\0') {
        local_158 = local_158 + 1;
        cVar2 = PTR_s_ModernPaint_140054420[local_158];
      }
    }
    local_150 = PTR_s_ModernPaint_140054420;
    (*pcVar21)((QVariant *)local_68,puVar32);
    unaff_R15 = local_138;
    QSettings::QSettings(unaff_R15,0,0,(QVariant *)local_68,&local_88,0);
    if (local_68[0] != (int *)0x0) {
      LOCK();
      *local_68[0] = *local_68[0] + -1;
      UNLOCK();
      if (*local_68[0] == 0) {
        free(local_68[0]);
      }
    }
    if (local_88 != (uint *)0x0) {
      LOCK();
      *local_88 = *local_88 - 1;
      UNLOCK();
      if (*local_88 == 0) {
        free(local_88);
      }
    }
    QJsonDocument::QJsonDocument(local_140,param_4);
    QJsonDocument::toJson(local_e8,local_140,1);
    FUN_14003b260((undefined8 *)local_108,(longlong)local_e8);
    QVariant::QVariant((QVariant *)local_68,(QByteArray *)local_108);
    lVar13 = 0;
    do {
      local_158 = lVar13 + 1;
      lVar27 = lVar13 + 1;
      lVar13 = local_158;
    } while ("accounts"[lVar27] != '\0');
    local_150 = "accounts";
    (*pcVar21)(&local_88,puVar32);
    local_180 = 1;
    local_188 = &DAT_14005aedd;
    puVar7 = (undefined8 *)QString::append(&local_88,&local_188);
    local_a8 = (int *)*puVar7;
    *puVar7 = 0;
    local_a0 = puVar7[1];
    puVar7[1] = 0;
    local_98 = puVar7[2];
    puVar7[2] = 0;
    puVar7 = (undefined8 *)QString::append((QString *)&local_a8);
    local_c8 = (int *)*puVar7;
    *puVar7 = 0;
    local_198 = puVar7[1];
    puVar7[1] = 0;
    local_b8 = puVar7[2];
    puVar7[2] = 0;
    local_190 = local_b8 | 0x8000000000000000;
    local_c0 = local_198;
    QSettings::setValue(unaff_R15,&local_198,(QVariant *)local_68);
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
    if (local_88 != (uint *)0x0) {
      LOCK();
      *local_88 = *local_88 - 1;
      UNLOCK();
      if (*local_88 == 0) {
        free(local_88);
      }
    }
    QVariant::~QVariant((QVariant *)local_68);
    if (local_108[0] != (int *)0x0) {
      LOCK();
      *local_108[0] = *local_108[0] + -1;
      UNLOCK();
      if (*local_108[0] == 0) {
        free(local_108[0]);
      }
    }
    if (local_e8[0] != (int *)0x0) {
      LOCK();
      *local_e8[0] = *local_e8[0] + -1;
      UNLOCK();
      if (*local_e8[0] == 0) {
        free(local_e8[0]);
      }
    }
    QJsonDocument::~QJsonDocument(local_140);
    iVar5 = QSettings::status();
    if (iVar5 != 0) goto LAB_140040310;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  else {
    local_88 = *(uint **)(param_2 + 0x20);
    if (local_88 == (uint *)0x0) {
      local_88 = (uint *)0x0;
LAB_1400406f2:
      puVar8 = operator_new(0x28);
      *puVar8 = 1;
      puVar8[2] = 0;
      puVar8[3] = 0;
      puVar8[6] = 0;
      puVar8[7] = 0;
      puVar8[8] = 0;
      puVar8[9] = 0;
      puVar8[4] = 0x80;
      puVar8[5] = 0;
      puVar7 = operator_new__(0x98);
      *puVar7 = 1;
      puVar7[0x11] = 0;
      *(undefined2 *)(puVar7 + 0x12) = 0;
      puVar7[1] = 0xffffffffffffffff;
      puVar7[2] = 0xffffffffffffffff;
      puVar7[3] = 0xffffffffffffffff;
      puVar7[4] = 0xffffffffffffffff;
      puVar7[5] = 0xffffffffffffffff;
      puVar7[6] = 0xffffffffffffffff;
      puVar7[7] = 0xffffffffffffffff;
      puVar7[8] = 0xffffffffffffffff;
      puVar7[9] = 0xffffffffffffffff;
      puVar7[10] = 0xffffffffffffffff;
      puVar7[0xb] = 0xffffffffffffffff;
      puVar7[0xc] = 0xffffffffffffffff;
      puVar7[0xd] = 0xffffffffffffffff;
      puVar7[0xe] = 0xffffffffffffffff;
      puVar7[0xf] = 0xffffffffffffffff;
      puVar7[0x10] = 0xffffffffffffffff;
      *(undefined8 **)(puVar8 + 8) = puVar7 + 1;
      uVar17 = QHashSeed::globalSeed();
      *(undefined8 *)(puVar8 + 6) = uVar17;
LAB_1400402e3:
      puVar32 = puVar8;
      *(uint **)(param_2 + 0x20) = puVar32;
    }
    else {
      if (*local_88 < 2) {
        local_88 = (uint *)0x0;
      }
      else if (*local_88 != 0xffffffff) {
        LOCK();
        *local_88 = *local_88 + 1;
        UNLOCK();
      }
      puVar32 = *(uint **)(param_2 + 0x20);
      if (puVar32 == (uint *)0x0) goto LAB_1400406f2;
      if (1 < *puVar32) {
        puVar8 = operator_new(0x28);
        *puVar8 = 1;
        puVar8[8] = 0;
        puVar8[9] = 0;
        uVar22 = *(ulonglong *)(puVar32 + 4);
        *(undefined8 *)(puVar8 + 2) = *(undefined8 *)(puVar32 + 2);
        uVar17 = *(undefined8 *)(puVar32 + 6);
        *(ulonglong *)(puVar8 + 4) = uVar22;
        *(undefined8 *)(puVar8 + 6) = uVar17;
        if (0x71c71c71c71c7180 < uVar22) {
          uVar17 = qBadAlloc();
          FUN_1400123f0(&local_88);
          FUN_140003490(&local_128);
                    /* WARNING: Subroutine does not return */
          _Unwind_Resume(uVar17);
        }
        uVar22 = uVar22 >> 7;
        pQVar24 = (QSettings *)(uVar22 * 0x90) + 8;
        puVar9 = operator_new__((ulonglong)pQVar24);
        *puVar9 = uVar22;
        pQVar10 = (QSettings *)(puVar9 + 1);
        if (uVar22 != 0) {
          do {
            pQVar10[0x88] = (QSettings)0x0;
            pQVar11 = pQVar10 + 0x90;
            *(undefined8 *)(pQVar10 + 0x80) = 0;
            pQVar10[0x89] = (QSettings)0x0;
            *(undefined8 *)pQVar10 = 0xffffffffffffffff;
            *(undefined8 *)(pQVar10 + 8) = 0xffffffffffffffff;
            *(undefined8 *)(pQVar10 + 0x10) = 0xffffffffffffffff;
            *(undefined8 *)(pQVar10 + 0x18) = 0xffffffffffffffff;
            *(undefined8 *)(pQVar10 + 0x20) = 0xffffffffffffffff;
            *(undefined8 *)(pQVar10 + 0x28) = 0xffffffffffffffff;
            *(undefined8 *)(pQVar10 + 0x30) = 0xffffffffffffffff;
            *(undefined8 *)(pQVar10 + 0x38) = 0xffffffffffffffff;
            *(undefined8 *)(pQVar10 + 0x40) = 0xffffffffffffffff;
            *(undefined8 *)(pQVar10 + 0x48) = 0xffffffffffffffff;
            *(undefined8 *)(pQVar10 + 0x50) = 0xffffffffffffffff;
            *(undefined8 *)(pQVar10 + 0x58) = 0xffffffffffffffff;
            *(undefined8 *)(pQVar10 + 0x60) = 0xffffffffffffffff;
            *(undefined8 *)(pQVar10 + 0x68) = 0xffffffffffffffff;
            *(undefined8 *)(pQVar10 + 0x70) = 0xffffffffffffffff;
            *(undefined8 *)(pQVar10 + 0x78) = 0xffffffffffffffff;
            pQVar10 = pQVar11;
          } while ((QSettings *)((longlong)puVar9 + (longlong)pQVar24) != pQVar11);
        }
        unaff_R15 = (QSettings *)0x0;
        *(QSettings **)(puVar8 + 8) = (QSettings *)(puVar9 + 1);
        if (uVar22 != 0) {
          do {
            lVar27 = 0;
            lVar13 = *(longlong *)(puVar32 + 8);
            do {
              if (unaff_R15[lVar27 + lVar13] != (QSettings)0xff) {
                lVar33 = *(longlong *)(puVar8 + 8);
                puVar7 = (undefined8 *)
                         ((ulonglong)(byte)unaff_R15[lVar27 + lVar13] * 0x20 +
                         *(longlong *)(unaff_R15 + lVar13 + 0x80));
                QVar3 = unaff_R15[lVar33 + 0x89];
                QVar4 = unaff_R15[lVar33 + 0x88];
                if (QVar3 == QVar4) {
                  if (QVar4 == (QSettings)0x0) {
                    uVar18 = 0x600;
                    uVar30 = 0x30;
                  }
                  else if (QVar4 == (QSettings)0x30) {
                    uVar18 = 0xa00;
                    uVar30 = 0x50;
                  }
                  else {
                    uVar30 = (ulonglong)(byte)QVar4 + 0x10;
                    uVar18 = uVar30 * 0x20;
                  }
                  pvVar12 = operator_new__(uVar18);
                  uVar18 = (ulonglong)(byte)QVar4;
                  if (QVar4 == (QSettings)0x0) goto LAB_140040140;
                  pvVar12 = memcpy(pvVar12,*(void **)(unaff_R15 + lVar33 + 0x80),uVar18 << 5);
                  for (; uVar18 < uVar30; uVar18 = uVar18 + 1) {
LAB_140040140:
                    *(char *)((longlong)pvVar12 + uVar18 * 0x20) = (char)uVar18 + '\x01';
                  }
                  if (*(void **)(unaff_R15 + lVar33 + 0x80) != (void *)0x0) {
                    operator_delete__(*(void **)(unaff_R15 + lVar33 + 0x80));
                  }
                  QVar3 = unaff_R15[lVar33 + 0x89];
                  *(void **)(unaff_R15 + lVar33 + 0x80) = pvVar12;
                  unaff_R15[lVar33 + 0x88] = SUB81(uVar30,0);
                }
                else {
                  pvVar12 = *(void **)(unaff_R15 + lVar33 + 0x80);
                }
                pQVar24 = (QSettings *)((longlong)pvVar12 + (ulonglong)(byte)QVar3 * 0x20);
                unaff_R15[lVar33 + 0x89] = *pQVar24;
                unaff_R15[lVar27 + lVar33] = QVar3;
                piVar1 = (int *)*puVar7;
                *(undefined8 *)(pQVar24 + 8) = puVar7[1];
                uVar17 = puVar7[2];
                *(int **)pQVar24 = piVar1;
                *(undefined8 *)(pQVar24 + 0x10) = uVar17;
                if (piVar1 != (int *)0x0) {
                  LOCK();
                  *piVar1 = *piVar1 + 1;
                  UNLOCK();
                }
                QJsonObject::QJsonObject
                          ((QJsonObject *)(pQVar24 + 0x18),(QJsonObject *)(puVar7 + 3));
              }
              lVar27 = lVar27 + 1;
            } while (lVar27 != 0x80);
            unaff_R15 = unaff_R15 + 0x90;
          } while ((QSettings *)(uVar22 * 0x90) != unaff_R15);
        }
        if (*puVar32 != 0xffffffff) {
          LOCK();
          *puVar32 = *puVar32 - 1;
          UNLOCK();
          if (*puVar32 == 0) {
            pbVar23 = *(byte **)(puVar32 + 8);
            if (pbVar23 != (byte *)0x0) {
              lVar13 = *(longlong *)(pbVar23 + -8) * 0x90;
              pbVar29 = pbVar23 + lVar13;
              if (pbVar23 != pbVar29) {
                pbVar23 = pbVar29 + -0x10;
                do {
                  pbVar28 = pbVar29;
                  pbVar29 = pbVar28 + -0x90;
                  pbVar31 = pbVar29;
                  if (*(longlong *)pbVar23 != 0) {
                    do {
                      if (*pbVar31 != 0xff) {
                        puVar7 = (undefined8 *)((ulonglong)*pbVar31 * 0x20 + *(longlong *)pbVar23);
                        QJsonObject::~QJsonObject((QJsonObject *)(puVar7 + 3));
                        piVar1 = (int *)*puVar7;
                        if (piVar1 != (int *)0x0) {
                          LOCK();
                          *piVar1 = *piVar1 + -1;
                          UNLOCK();
                          if (*piVar1 == 0) {
                            free((void *)*puVar7);
                          }
                        }
                      }
                      pbVar31 = pbVar31 + 1;
                    } while (pbVar23 != pbVar31);
                    if (*(void **)pbVar23 != (void *)0x0) {
                      operator_delete__(*(void **)pbVar23);
                    }
                  }
                  pbVar23 = pbVar23 + -0x90;
                } while (*(byte **)(puVar32 + 8) != pbVar29);
                lVar13 = *(longlong *)(pbVar28 + -0x98) * 0x90;
              }
              operator_delete__(pbVar29 + -8,lVar13 + 8);
            }
            operator_delete(puVar32,0x28);
          }
        }
        goto LAB_1400402e3;
      }
    }
    lVar13 = local_118;
    uVar17 = local_120;
    uVar22 = *(ulonglong *)(puVar32 + 4);
    if (uVar22 != 0) {
      local_168 = local_118;
      local_160 = local_120;
      uVar18 = qHash(&local_168,*(undefined8 *)(puVar32 + 6));
      unaff_R15 = *(QSettings **)(puVar32 + 8);
      uVar18 = uVar22 - 1 & uVar18;
      uVar30 = (ulonglong)((uint)uVar18 & 0x7f);
      pQVar24 = unaff_R15 + (uVar18 >> 7) * 0x90;
      while ((ulonglong)(byte)pQVar24[uVar30] != 0xff) {
        lVar27 = (ulonglong)(byte)pQVar24[uVar30] * 0x20 + *(longlong *)(pQVar24 + 0x80);
        if (lVar13 == *(longlong *)(lVar27 + 0x10)) {
          local_160 = *(undefined8 *)(lVar27 + 8);
          local_168 = lVar13;
          local_178 = lVar13;
          local_170 = uVar17;
          cVar2 = QtPrivate::equalStrings(&local_168);
          if (cVar2 != '\0') {
            uVar30 = ((longlong)pQVar24 - (longlong)unaff_R15 >> 4) * 0x1c71c71c71c71c80 | uVar30;
            uVar22 = (ulonglong)((uint)uVar30 & 0x7f);
            lVar13 = (uVar30 >> 7) * 0x90;
            goto LAB_14004046c;
          }
        }
        uVar30 = uVar30 + 1;
        if (uVar30 == 0x80) {
          pQVar24 = pQVar24 + 0x90;
          uVar30 = 0;
          if (((longlong)pQVar24 - (longlong)unaff_R15 >> 4) * -0x71c71c71c71c71c7 - (uVar22 >> 7)
              == 0) {
            pQVar24 = unaff_R15;
          }
        }
      }
      uVar18 = *(ulonglong *)(puVar32 + 2);
      if (uVar22 >> 1 <= uVar18) goto LAB_1400402fc;
LAB_1400405c7:
      QVar4 = pQVar24[0x89];
      if (QVar4 == pQVar24[0x88]) {
        uVar22 = (ulonglong)(byte)QVar4;
        if (QVar4 == (QSettings)0x0) {
          QVar3 = (QSettings)0x30;
          uVar18 = 0x30;
          pvVar12 = operator_new__(0x600);
        }
        else {
          if (QVar4 == (QSettings)0x30) {
            QVar3 = (QSettings)0x50;
            uVar25 = 0xa00;
            uVar18 = 0x50;
          }
          else {
            uVar18 = uVar22 + 0x10;
            QVar3 = (QSettings)((char)QVar4 + '\x10');
            uVar25 = uVar18 * 0x20;
          }
          pvVar12 = operator_new__(uVar25);
          memcpy(pvVar12,*(void **)(pQVar24 + 0x80),uVar22 << 5);
        }
        do {
          uVar25 = uVar22 + 1;
          *(char *)((longlong)pvVar12 + uVar22 * 0x20) = (char)uVar22 + '\x01';
          uVar22 = uVar25;
        } while (uVar25 < uVar18);
        if (*(void **)(pQVar24 + 0x80) != (void *)0x0) {
          operator_delete__(*(void **)(pQVar24 + 0x80));
        }
        QVar4 = pQVar24[0x89];
        *(void **)(pQVar24 + 0x80) = pvVar12;
        pQVar24[0x88] = QVar3;
      }
      else {
        pvVar12 = *(void **)(pQVar24 + 0x80);
      }
      pQVar24[0x89] = *(QSettings *)((longlong)pvVar12 + (ulonglong)(byte)QVar4 * 0x20);
      pQVar24[uVar30] = QVar4;
      lVar13 = *(longlong *)(puVar32 + 8);
      *(longlong *)(puVar32 + 2) = *(longlong *)(puVar32 + 2) + 1;
      QJsonObject::QJsonObject((QJsonObject *)local_68);
      uVar30 = ((longlong)pQVar24 - lVar13 >> 4) * 0x1c71c71c71c71c80 | uVar30;
      uVar22 = (ulonglong)((uint)uVar30 & 0x7f);
      lVar13 = (uVar30 >> 7) * 0x90;
      puVar7 = (undefined8 *)
               ((ulonglong)*(byte *)(*(longlong *)(puVar32 + 8) + lVar13 + uVar22) * 0x20 +
               *(longlong *)(*(longlong *)(puVar32 + 8) + lVar13 + 0x80));
      puVar7[1] = local_120;
      *puVar7 = local_128;
      puVar7[2] = local_118;
      if (local_128 != (int *)0x0) {
        LOCK();
        *local_128 = *local_128 + 1;
        UNLOCK();
      }
      QJsonObject::QJsonObject((QJsonObject *)(puVar7 + 3),(QJsonObject *)local_68);
      QJsonObject::~QJsonObject((QJsonObject *)local_68);
      unaff_R15 = *(QSettings **)(puVar32 + 8);
LAB_14004046c:
      puVar32 = local_88;
      QVar4 = unaff_R15[uVar22 + lVar13];
      lVar13 = *(longlong *)(unaff_R15 + lVar13 + 0x80);
      if ((local_88 != (uint *)0x0) && (*local_88 != 0xffffffff)) {
        LOCK();
        *local_88 = *local_88 - 1;
        UNLOCK();
        if ((*local_88 == 0) && (local_88 != (uint *)0x0)) {
          pbVar23 = *(byte **)(local_88 + 8);
          if (pbVar23 != (byte *)0x0) {
            lVar27 = *(longlong *)(pbVar23 + -8) * 0x90;
            pbVar29 = pbVar23 + lVar27;
            if (pbVar23 != pbVar29) {
              pbVar23 = pbVar29 + -0x10;
              do {
                pbVar28 = pbVar29;
                pbVar29 = pbVar28 + -0x90;
                pbVar31 = pbVar29;
                if (*(longlong *)pbVar23 != 0) {
                  do {
                    if (*pbVar31 != 0xff) {
                      puVar7 = (undefined8 *)((ulonglong)*pbVar31 * 0x20 + *(longlong *)pbVar23);
                      QJsonObject::~QJsonObject((QJsonObject *)(puVar7 + 3));
                      piVar1 = (int *)*puVar7;
                      if (piVar1 != (int *)0x0) {
                        LOCK();
                        *piVar1 = *piVar1 + -1;
                        UNLOCK();
                        if (*piVar1 == 0) {
                          free((void *)*puVar7);
                        }
                      }
                    }
                    pbVar31 = pbVar31 + 1;
                  } while (pbVar23 != pbVar31);
                  if (*(void **)pbVar23 != (void *)0x0) {
                    operator_delete__(*(void **)pbVar23);
                  }
                }
                pbVar23 = pbVar23 + -0x90;
              } while (*(byte **)(puVar32 + 8) != pbVar29);
              lVar27 = *(longlong *)(pbVar28 + -0x98) * 0x90;
            }
            operator_delete__(pbVar29 + -8,lVar27 + 8);
          }
          operator_delete(puVar32,0x28);
        }
      }
      QJsonObject::operator=((QJsonObject *)((ulonglong)(byte)QVar4 * 0x20 + lVar13 + 0x18),param_4)
      ;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      goto LAB_14003fe65;
    }
    uVar18 = *(ulonglong *)(puVar32 + 2);
LAB_1400402fc:
    uVar18 = uVar18 + 1;
    if (uVar18 != 0) {
      if (uVar18 < 0x41) {
        local_1b8 = *(byte **)(puVar32 + 8);
        lVar13 = 0;
        uVar18 = 0x98;
        uVar25 = 1;
        uVar30 = 0x80;
LAB_1400408de:
        puVar14 = operator_new__(uVar18);
        *puVar14 = uVar25;
        puVar9 = puVar14 + 1;
        do {
          *(undefined1 *)(puVar9 + 0x11) = 0;
          puVar15 = puVar9 + 0x12;
          puVar9[0x10] = 0;
          *(undefined1 *)((longlong)puVar9 + 0x89) = 0;
          *puVar9 = 0xffffffffffffffff;
          puVar9[1] = 0xffffffffffffffff;
          puVar9[2] = 0xffffffffffffffff;
          puVar9[3] = 0xffffffffffffffff;
          puVar9[4] = 0xffffffffffffffff;
          puVar9[5] = 0xffffffffffffffff;
          puVar9[6] = 0xffffffffffffffff;
          puVar9[7] = 0xffffffffffffffff;
          puVar9[8] = 0xffffffffffffffff;
          puVar9[9] = 0xffffffffffffffff;
          puVar9[10] = 0xffffffffffffffff;
          puVar9[0xb] = 0xffffffffffffffff;
          puVar9[0xc] = 0xffffffffffffffff;
          puVar9[0xd] = 0xffffffffffffffff;
          puVar9[0xe] = 0xffffffffffffffff;
          puVar9[0xf] = 0xffffffffffffffff;
          puVar9 = puVar15;
        } while (puVar14 + lVar13 * 0x12 + 0x13 != puVar15);
        *(ulonglong **)(puVar32 + 8) = puVar14 + 1;
        *(ulonglong *)(puVar32 + 4) = uVar30;
        if (uVar22 >> 7 != 0) {
          local_1b0 = local_1b8;
          local_1e0 = local_1b8 + 0x80;
          pbVar23 = local_1b8;
          do {
            do {
              if (*pbVar23 != 0xff) {
                puVar7 = (undefined8 *)((ulonglong)*pbVar23 * 0x20 + *(longlong *)local_1e0);
                lVar13 = puVar7[2];
                uVar17 = puVar7[1];
                local_168 = lVar13;
                local_160 = uVar17;
                uVar30 = qHash(&local_168,*(undefined8 *)(puVar32 + 6));
                uVar18 = *(ulonglong *)(puVar32 + 4);
                lVar27 = *(longlong *)(puVar32 + 8);
                uVar30 = uVar18 - 1 & uVar30;
                uVar25 = (ulonglong)((uint)uVar30 & 0x7f);
                lVar33 = lVar27 + (uVar30 >> 7) * 0x90;
                do {
                  do {
                    if ((ulonglong)*(byte *)(lVar33 + uVar25) == 0xff) {
LAB_140040b03:
                      bVar26 = *(byte *)(lVar33 + 0x89);
                      if (bVar26 == *(byte *)(lVar33 + 0x88)) {
                        uVar18 = (ulonglong)bVar26;
                        if (bVar26 == 0) {
                          cVar2 = '0';
                          pvVar12 = operator_new__(0x600);
                          uVar30 = 0x30;
                        }
                        else {
                          if (bVar26 == 0x30) {
                            cVar2 = 'P';
                            uVar20 = 0xa00;
                            uVar30 = 0x50;
                          }
                          else {
                            uVar30 = uVar18 + 0x10;
                            cVar2 = bVar26 + 0x10;
                            uVar20 = uVar30 * 0x20;
                          }
                          pvVar12 = operator_new__(uVar20);
                          memcpy(pvVar12,*(void **)(lVar33 + 0x80),uVar18 << 5);
                        }
                        do {
                          uVar20 = uVar18 + 1;
                          *(char *)((longlong)pvVar12 + uVar18 * 0x20) = (char)uVar18 + '\x01';
                          uVar18 = uVar20;
                        } while (uVar20 < uVar30);
                        if (*(void **)(lVar33 + 0x80) != (void *)0x0) {
                          operator_delete__(*(void **)(lVar33 + 0x80));
                        }
                        *(char *)(lVar33 + 0x88) = cVar2;
                        bVar26 = *(byte *)(lVar33 + 0x89);
                        *(void **)(lVar33 + 0x80) = pvVar12;
                      }
                      else {
                        pvVar12 = *(void **)(lVar33 + 0x80);
                      }
                      puVar19 = (undefined8 *)((ulonglong)bVar26 * 0x20 + (longlong)pvVar12);
                      *(undefined1 *)(lVar33 + 0x89) = *(undefined1 *)puVar19;
                      *(byte *)(lVar33 + uVar25) = bVar26;
                      uVar17 = *puVar7;
                      *puVar7 = 0;
                      *puVar19 = uVar17;
                      uVar17 = puVar7[1];
                      puVar7[1] = 0;
                      puVar19[1] = uVar17;
                      uVar17 = puVar7[2];
                      puVar7[2] = 0;
                      puVar19[2] = uVar17;
                      QJsonObject::QJsonObject
                                ((QJsonObject *)(puVar19 + 3),(QJsonObject *)(puVar7 + 3));
                      goto LAB_140040b74;
                    }
                    lVar16 = (ulonglong)*(byte *)(lVar33 + uVar25) * 0x20 +
                             *(longlong *)(lVar33 + 0x80);
                    if (lVar13 == *(longlong *)(lVar16 + 0x10)) {
                      local_160 = *(undefined8 *)(lVar16 + 8);
                      local_178 = lVar13;
                      local_170 = uVar17;
                      local_168 = lVar13;
                      cVar2 = QtPrivate::equalStrings(&local_168,&local_178);
                      if (cVar2 != '\0') goto LAB_140040b03;
                    }
                    uVar25 = uVar25 + 1;
                  } while (uVar25 != 0x80);
                  lVar33 = lVar33 + 0x90;
                  uVar25 = 0;
                  if ((lVar33 - lVar27 >> 4) * -0x71c71c71c71c71c7 - (uVar18 >> 7) == 0) {
                    lVar33 = lVar27;
                  }
                } while( true );
              }
LAB_140040b74:
              pbVar23 = pbVar23 + 1;
            } while (local_1e0 != pbVar23);
            pvVar12 = *(void **)local_1e0;
            pbVar23 = local_1b0;
            if (pvVar12 != (void *)0x0) {
              do {
                if (*pbVar23 != 0xff) {
                  puVar7 = (undefined8 *)((longlong)pvVar12 + (ulonglong)*pbVar23 * 0x20);
                  QJsonObject::~QJsonObject((QJsonObject *)(puVar7 + 3));
                  piVar1 = (int *)*puVar7;
                  if (piVar1 != (int *)0x0) {
                    LOCK();
                    *piVar1 = *piVar1 + -1;
                    UNLOCK();
                    if (*piVar1 == 0) {
                      free((void *)*puVar7);
                    }
                  }
                  pvVar12 = *(void **)local_1e0;
                }
                pbVar23 = pbVar23 + 1;
              } while (local_1e0 != pbVar23);
              if (pvVar12 != (void *)0x0) {
                operator_delete__(pvVar12);
              }
              local_1e0[0] = 0;
              local_1e0[1] = 0;
              local_1e0[2] = 0;
              local_1e0[3] = 0;
              local_1e0[4] = 0;
              local_1e0[5] = 0;
              local_1e0[6] = 0;
              local_1e0[7] = 0;
            }
            local_1e0 = local_1e0 + 0x90;
            pbVar23 = local_1b0 + 0x90;
            local_1b0 = pbVar23;
          } while (local_1b8 + (uVar22 >> 7) * 0x90 + 0x80 != local_1e0);
        }
        if (local_1b8 != (byte *)0x0) {
          lVar13 = *(longlong *)(local_1b8 + -8) * 0x90;
          pbVar23 = local_1b8 + lVar13;
          if (pbVar23 != local_1b8) {
            pbVar29 = pbVar23 + -0x10;
            do {
              pbVar23 = pbVar23 + -0x90;
              pbVar31 = pbVar23;
              if (*(longlong *)pbVar29 != 0) {
                do {
                  if (*pbVar31 != 0xff) {
                    puVar7 = (undefined8 *)((ulonglong)*pbVar31 * 0x20 + *(longlong *)pbVar29);
                    QJsonObject::~QJsonObject((QJsonObject *)(puVar7 + 3));
                    piVar1 = (int *)*puVar7;
                    if (piVar1 != (int *)0x0) {
                      LOCK();
                      *piVar1 = *piVar1 + -1;
                      UNLOCK();
                      if (*piVar1 == 0) {
                        free((void *)*puVar7);
                      }
                    }
                  }
                  pbVar31 = pbVar31 + 1;
                } while (pbVar29 != pbVar31);
                if (*(void **)pbVar29 != (void *)0x0) {
                  operator_delete__(*(void **)pbVar29);
                }
              }
              pbVar29 = pbVar29 + -0x90;
            } while (pbVar23 != local_1b8);
            lVar13 = *(longlong *)(local_1b8 + -8) * 0x90;
          }
          operator_delete__(local_1b8 + -8,lVar13 + 8);
        }
        lVar13 = local_118;
        uVar17 = local_120;
        local_168 = local_118;
        local_160 = local_120;
        uVar18 = qHash(&local_168,*(undefined8 *)(puVar32 + 6));
        uVar22 = *(ulonglong *)(puVar32 + 4);
        pQVar10 = *(QSettings **)(puVar32 + 8);
        uVar18 = uVar22 - 1 & uVar18;
        uVar30 = (ulonglong)((uint)uVar18 & 0x7f);
        pQVar24 = pQVar10 + (uVar18 >> 7) * 0x90;
        while ((ulonglong)(byte)pQVar24[uVar30] != 0xff) {
          lVar27 = (ulonglong)(byte)pQVar24[uVar30] * 0x20 + *(longlong *)(pQVar24 + 0x80);
          if (lVar13 == *(longlong *)(lVar27 + 0x10)) {
            local_160 = *(undefined8 *)(lVar27 + 8);
            local_168 = lVar13;
            local_178 = lVar13;
            local_170 = uVar17;
            cVar2 = QtPrivate::equalStrings(&local_168);
            if (cVar2 != '\0') break;
          }
          uVar30 = uVar30 + 1;
          if (uVar30 == 0x80) {
            pQVar24 = pQVar24 + 0x90;
            uVar30 = 0;
            if (((longlong)pQVar24 - (longlong)pQVar10 >> 4) * -0x71c71c71c71c71c7 - (uVar22 >> 7)
                == 0) {
              pQVar24 = pQVar10;
            }
          }
        }
        goto LAB_1400405c7;
      }
      lVar13 = 0x3f;
      if (uVar18 != 0) {
        for (; uVar18 >> lVar13 == 0; lVar13 = lVar13 + -1) {
        }
      }
      uVar6 = (uint)lVar13 ^ 0x3f;
      if (1 < (int)uVar6) {
        local_1b8 = *(byte **)(puVar32 + 8);
        uVar30 = 1L << (0x41U - (char)uVar6 & 0x3f);
        if (uVar30 < 0x71c71c71c71c7181) {
          uVar25 = uVar30 >> 7;
          lVar13 = uVar25 - 1;
          uVar18 = uVar25 * 0x90 + 8;
          goto LAB_1400408de;
        }
      }
    }
    qBadAlloc();
LAB_140040310:
    lVar13 = 0;
    do {
      local_158 = lVar13 + 1;
      lVar27 = lVar13 + 1;
      lVar13 = local_158;
    } while ("Could not write credential storage"[lVar27] != '\0');
    local_150 = "Could not write credential storage";
    QString::fromUtf8(param_1,puVar32);
  }
  QSettings::~QSettings(unaff_R15);
LAB_14003fe65:
  if (local_128 != (int *)0x0) {
    LOCK();
    *local_128 = *local_128 + -1;
    UNLOCK();
    if (*local_128 == 0) {
      free(local_128);
    }
  }
  return param_1;
}

