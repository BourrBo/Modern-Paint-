// FUN_140045c50 @ 140045c50

void FUN_140045c50(QByteArray *param_1,int param_2,undefined8 param_3,longlong param_4)

{
  undefined4 *puVar1;
  byte bVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined *puVar7;
  byte bVar8;
  int iVar9;
  int *piVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  ulonglong *puVar13;
  ulonglong *puVar14;
  ulonglong *puVar15;
  undefined4 *puVar16;
  void *pvVar17;
  int *piVar18;
  longlong lVar19;
  byte *pbVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  longlong lVar23;
  byte *pbVar24;
  int **ppiVar25;
  byte *pbVar26;
  ulonglong uVar27;
  int **ppiVar28;
  longlong lVar29;
  byte *pbVar30;
  bool bVar31;
  int *local_290;
  uint *local_288;
  int **local_280;
  uint *local_270;
  longlong *local_268;
  code *local_260;
  undefined8 local_238;
  char *local_230;
  int *local_228;
  undefined8 local_220;
  undefined8 local_218;
  int *local_208 [4];
  int *local_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  int *local_1c8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  int local_1a8;
  undefined4 uStack_1a4;
  undefined8 local_1a0;
  undefined8 local_198;
  int *local_188;
  ulonglong local_180;
  undefined8 local_178;
  int *local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined4 local_148;
  QByteArray local_140 [24];
  undefined4 local_128;
  QByteArray local_120 [24];
  undefined4 local_108;
  QByteArray local_100 [24];
  undefined4 local_e8;
  QByteArray local_e0 [24];
  undefined4 local_c8;
  QByteArray local_c0 [24];
  undefined4 local_a8;
  QByteArray local_a0 [24];
  undefined4 local_88;
  QByteArray local_80 [24];
  undefined4 local_68 [2];
  QByteArray local_60 [24];
  int *local_48;
  
  if ((DAT_14006d0b0 == '\0') && (iVar9 = __cxa_guard_acquire(&DAT_14006d0b0), iVar9 != 0)) {
    local_168 = (int *)CONCAT44(local_168._4_4_,200);
    local_260 = QByteArray_exref;
    QByteArray::QByteArray((QByteArray *)&local_160,"OK",-1);
    local_148 = 0xc9;
    QByteArray::QByteArray(local_140,"Created",-1);
    local_128 = 0xcc;
    QByteArray::QByteArray(local_120,"No Content",-1);
    local_108 = 400;
    QByteArray::QByteArray(local_100,"Bad Request",-1);
    local_e8 = 0x191;
    QByteArray::QByteArray(local_e0,"Unauthorized",-1);
    local_c8 = 0x193;
    QByteArray::QByteArray(local_c0,"Forbidden",-1);
    local_a8 = 0x194;
    QByteArray::QByteArray(local_a0,"Not Found",-1);
    local_88 = 0x195;
    QByteArray::QByteArray(local_80,"Method Not Allowed",-1);
    local_68[0] = 500;
    QByteArray::QByteArray(local_60,"Internal Server Error",-1);
    local_288 = operator_new(0x28);
    *local_288 = 1;
    local_288[2] = 0;
    local_288[3] = 0;
    local_288[6] = 0;
    local_288[7] = 0;
    local_288[8] = 0;
    local_288[9] = 0;
    local_288[4] = 0x80;
    local_288[5] = 0;
    puVar11 = operator_new__(0x98);
    *puVar11 = 1;
    puVar11[0x11] = 0;
    *(undefined2 *)(puVar11 + 0x12) = 0;
    *(undefined8 **)(local_288 + 8) = puVar11 + 1;
    puVar11[1] = 0xffffffffffffffff;
    puVar11[2] = 0xffffffffffffffff;
    puVar11[3] = 0xffffffffffffffff;
    puVar11[4] = 0xffffffffffffffff;
    puVar11[5] = 0xffffffffffffffff;
    puVar11[6] = 0xffffffffffffffff;
    puVar11[7] = 0xffffffffffffffff;
    puVar11[8] = 0xffffffffffffffff;
    puVar11[9] = 0xffffffffffffffff;
    puVar11[10] = 0xffffffffffffffff;
    puVar11[0xb] = 0xffffffffffffffff;
    puVar11[0xc] = 0xffffffffffffffff;
    puVar11[0xd] = 0xffffffffffffffff;
    puVar11[0xe] = 0xffffffffffffffff;
    puVar11[0xf] = 0xffffffffffffffff;
    puVar11[0x10] = 0xffffffffffffffff;
    uVar12 = QHashSeed::globalSeed();
    *(undefined8 *)(local_288 + 6) = uVar12;
    puVar7 = PTR_DAT_140062c90;
    local_268 = (longlong *)PTR_DAT_140062c90;
    *(uint **)PTR_DAT_140062c90 = local_288;
    local_280 = &local_168;
    do {
      local_1a8 = *(int *)local_280;
      if (local_288 == (uint *)0x0) goto LAB_140046ef6;
      if (*local_288 < 2) {
        lVar19 = *(longlong *)puVar7;
        if (*(ulonglong *)(lVar19 + 8) < *(ulonglong *)(lVar19 + 0x10) >> 1) {
          FUN_140037b00((byte *)&local_188,lVar19,&local_1a8);
          lVar19 = (local_180 >> 7) * 0x90 + *(longlong *)(local_188 + 8);
          piVar10 = (int *)((ulonglong)*(byte *)(lVar19 + (ulonglong)((uint)local_180 & 0x7f)) *
                            0x20 + *(longlong *)(lVar19 + 0x80));
          if ((char)local_178 != '\0') {
            piVar4 = local_280[1];
            piVar5 = local_280[2];
            piVar18 = local_280[3];
            if (piVar4 != (int *)0x0) {
              LOCK();
              *piVar4 = *piVar4 + 1;
              UNLOCK();
            }
            piVar6 = *(int **)(piVar10 + 2);
            *(int **)(piVar10 + 4) = piVar5;
            *(int **)(piVar10 + 2) = piVar4;
            *(int **)(piVar10 + 6) = piVar18;
            goto joined_r0x000140047020;
          }
          piVar4 = local_280[2];
          *piVar10 = local_1a8;
          piVar5 = local_280[1];
          *(int **)(piVar10 + 4) = piVar4;
          piVar4 = local_280[3];
          *(int **)(piVar10 + 2) = piVar5;
          *(int **)(piVar10 + 6) = piVar4;
          if (piVar5 != (int *)0x0) {
            LOCK();
            *piVar5 = *piVar5 + 1;
            UNLOCK();
          }
        }
        else {
          piVar10 = local_280[1];
          piVar4 = local_280[2];
          piVar5 = local_280[3];
          if (piVar10 != (int *)0x0) {
            LOCK();
            *piVar10 = *piVar10 + 1;
            UNLOCK();
            lVar19 = *(longlong *)puVar7;
          }
          FUN_140037b00((byte *)&local_188,lVar19,&local_1a8);
          lVar19 = (local_180 >> 7) * 0x90 + *(longlong *)(local_188 + 8);
          piVar18 = (int *)((ulonglong)*(byte *)(lVar19 + (ulonglong)((uint)local_180 & 0x7f)) *
                            0x20 + *(longlong *)(lVar19 + 0x80));
          if ((char)local_178 == '\0') {
            *(int **)(piVar18 + 2) = piVar10;
            *(int **)(piVar18 + 4) = piVar4;
            *(int **)(piVar18 + 6) = piVar5;
            *piVar18 = local_1a8;
          }
          else {
            piVar6 = *(int **)(piVar18 + 2);
            *(int **)(piVar18 + 4) = piVar4;
            *(int **)(piVar18 + 2) = piVar10;
            *(int **)(piVar18 + 6) = piVar5;
joined_r0x000140047020:
            if (piVar6 != (int *)0x0) {
              LOCK();
              *piVar6 = *piVar6 + -1;
              UNLOCK();
              if (*piVar6 == 0) {
                free(piVar6);
              }
            }
          }
        }
      }
      else {
        local_288 = *(uint **)puVar7;
        if (local_288 == (uint *)0x0) {
LAB_140046ef6:
          local_270 = operator_new(0x28);
          *local_270 = 1;
          local_270[2] = 0;
          local_270[3] = 0;
          local_270[6] = 0;
          local_270[7] = 0;
          local_270[8] = 0;
          local_270[9] = 0;
          local_270[4] = 0x80;
          local_270[5] = 0;
          puVar11 = operator_new__(0x98);
          *puVar11 = 1;
          puVar11[0x11] = 0;
          *(undefined2 *)(puVar11 + 0x12) = 0;
          puVar11[1] = 0xffffffffffffffff;
          *(undefined8 **)(local_270 + 8) = puVar11 + 1;
          puVar11[2] = 0xffffffffffffffff;
          puVar11[3] = 0xffffffffffffffff;
          puVar11[4] = 0xffffffffffffffff;
          puVar11[5] = 0xffffffffffffffff;
          puVar11[6] = 0xffffffffffffffff;
          puVar11[7] = 0xffffffffffffffff;
          puVar11[8] = 0xffffffffffffffff;
          puVar11[9] = 0xffffffffffffffff;
          puVar11[10] = 0xffffffffffffffff;
          puVar11[0xb] = 0xffffffffffffffff;
          puVar11[0xc] = 0xffffffffffffffff;
          puVar11[0xd] = 0xffffffffffffffff;
          puVar11[0xe] = 0xffffffffffffffff;
          puVar11[0xf] = 0xffffffffffffffff;
          puVar11[0x10] = 0xffffffffffffffff;
          uVar12 = QHashSeed::globalSeed();
          *(undefined8 *)(local_270 + 6) = uVar12;
LAB_140046d1a:
          *(uint **)puVar7 = local_270;
        }
        else {
          if (*local_288 != 0xffffffff) {
            LOCK();
            *local_288 = *local_288 + 1;
            UNLOCK();
          }
          puVar3 = *(uint **)puVar7;
          if (puVar3 == (uint *)0x0) goto LAB_140046ef6;
          local_270 = puVar3;
          if (1 < *puVar3) {
            local_270 = operator_new(0x28);
            *local_270 = 1;
            local_270[8] = 0;
            local_270[9] = 0;
            uVar12 = *(undefined8 *)(puVar3 + 6);
            *(undefined8 *)(local_270 + 2) = *(undefined8 *)(puVar3 + 2);
            uVar21 = *(ulonglong *)(puVar3 + 4);
            *(undefined8 *)(local_270 + 6) = uVar12;
            *(ulonglong *)(local_270 + 4) = uVar21;
            if (0x71c71c71c71c7180 < uVar21) {
              uVar12 = qBadAlloc();
              if (*local_288 != 0xffffffff) {
                LOCK();
                *local_288 = *local_288 - 1;
                UNLOCK();
                if (*local_288 == 0) {
                  lVar19 = *(longlong *)(local_288 + 8);
                  if (lVar19 != 0) {
                    lVar19 = lVar19 + *(longlong *)(lVar19 + -8) * 0x90;
                    while (lVar29 = lVar19, *(longlong *)(local_288 + 8) != lVar29) {
                      lVar19 = lVar29 + -0x90;
                      if (*(longlong *)(lVar29 + -0x10) != 0) {
                        pvVar17 = *(void **)(lVar29 + -0x10);
                        lVar23 = 0;
                        do {
                          bVar2 = *(byte *)(lVar29 + -0x90 + lVar23);
                          if ((bVar2 != 0xff) &&
                             (piVar10 = *(int **)((longlong)pvVar17 + (ulonglong)bVar2 * 0x20 + 8),
                             piVar10 != (int *)0x0)) {
                            LOCK();
                            *piVar10 = *piVar10 + -1;
                            UNLOCK();
                            if (*piVar10 == 0) {
                              free(*(void **)((longlong)pvVar17 + (ulonglong)bVar2 * 0x20 + 8));
                            }
                            pvVar17 = *(void **)(lVar29 + -0x10);
                          }
                          lVar23 = lVar23 + 1;
                        } while (lVar23 != 0x80);
                        if (pvVar17 != (void *)0x0) {
                          operator_delete__(pvVar17);
                        }
                      }
                    }
                    operator_delete__((void *)(lVar29 + -8),*(longlong *)(lVar29 + -8) * 0x90 + 8);
                  }
                  operator_delete(local_288,0x28);
                }
              }
              ppiVar25 = &local_48;
              do {
                ppiVar28 = ppiVar25 + -4;
                FUN_140011c70(ppiVar25 + -3);
                ppiVar25 = ppiVar28;
              } while (ppiVar28 != &local_168);
              __cxa_guard_abort(&DAT_14006d0b0);
                    /* WARNING: Subroutine does not return */
              _Unwind_Resume(uVar12);
            }
            uVar21 = uVar21 >> 7;
            puVar13 = operator_new__(uVar21 * 0x90 + 8);
            *puVar13 = uVar21;
            puVar14 = puVar13 + 1;
            if (uVar21 != 0) {
              do {
                *(undefined1 *)(puVar14 + 0x11) = 0;
                puVar15 = puVar14 + 0x12;
                puVar14[0x10] = 0;
                *(undefined1 *)((longlong)puVar14 + 0x89) = 0;
                *puVar14 = 0xffffffffffffffff;
                puVar14[1] = 0xffffffffffffffff;
                puVar14[2] = 0xffffffffffffffff;
                puVar14[3] = 0xffffffffffffffff;
                puVar14[4] = 0xffffffffffffffff;
                puVar14[5] = 0xffffffffffffffff;
                puVar14[6] = 0xffffffffffffffff;
                puVar14[7] = 0xffffffffffffffff;
                puVar14[8] = 0xffffffffffffffff;
                puVar14[9] = 0xffffffffffffffff;
                puVar14[10] = 0xffffffffffffffff;
                puVar14[0xb] = 0xffffffffffffffff;
                puVar14[0xc] = 0xffffffffffffffff;
                puVar14[0xd] = 0xffffffffffffffff;
                puVar14[0xe] = 0xffffffffffffffff;
                puVar14[0xf] = 0xffffffffffffffff;
                puVar14 = puVar15;
              } while (puVar13 + uVar21 * 0x12 + 1 != puVar15);
            }
            local_290 = (int *)0x0;
            *(ulonglong **)(local_270 + 8) = puVar13 + 1;
            if (uVar21 != 0) {
              do {
                lVar29 = 0;
                lVar19 = *(longlong *)(puVar3 + 8);
                do {
                  bVar2 = *(byte *)((longlong)local_290 + lVar19 + lVar29);
                  if (bVar2 != 0xff) {
                    puVar16 = (undefined4 *)
                              ((ulonglong)bVar2 * 0x20 +
                              *(longlong *)((longlong)local_290 + lVar19 + 0x80));
                    lVar23 = (longlong)local_290 + *(longlong *)(local_270 + 8);
                    bVar8 = *(byte *)(lVar23 + 0x89);
                    bVar2 = *(byte *)(lVar23 + 0x88);
                    if (bVar8 == bVar2) {
                      if (bVar2 == 0) {
                        uVar22 = 0x600;
                        uVar27 = 0x30;
                      }
                      else if (bVar2 == 0x30) {
                        uVar22 = 0xa00;
                        uVar27 = 0x50;
                      }
                      else {
                        uVar27 = (ulonglong)bVar2 + 0x10;
                        uVar22 = uVar27 * 0x20;
                      }
                      pvVar17 = operator_new__(uVar22);
                      uVar22 = (ulonglong)bVar2;
                      if (bVar2 == 0) goto LAB_140046a40;
                      memcpy(pvVar17,*(void **)(lVar23 + 0x80),uVar22 << 5);
                      for (; uVar22 < uVar27; uVar22 = uVar22 + 1) {
LAB_140046a40:
                        *(char *)((longlong)pvVar17 + uVar22 * 0x20) = (char)uVar22 + '\x01';
                      }
                      if (*(void **)(lVar23 + 0x80) != (void *)0x0) {
                        operator_delete__(*(void **)(lVar23 + 0x80));
                      }
                      bVar8 = *(byte *)(lVar23 + 0x89);
                      *(void **)(lVar23 + 0x80) = pvVar17;
                      *(char *)(lVar23 + 0x88) = (char)uVar27;
                    }
                    else {
                      pvVar17 = *(void **)(lVar23 + 0x80);
                    }
                    puVar1 = (undefined4 *)((longlong)pvVar17 + (ulonglong)bVar8 * 0x20);
                    *(undefined1 *)(lVar23 + 0x89) = *(undefined1 *)puVar1;
                    *(byte *)(lVar23 + lVar29) = bVar8;
                    uVar12 = *(undefined8 *)(puVar16 + 4);
                    *puVar1 = *puVar16;
                    piVar10 = *(int **)(puVar16 + 2);
                    *(undefined8 *)(puVar1 + 4) = uVar12;
                    uVar12 = *(undefined8 *)(puVar16 + 6);
                    *(int **)(puVar1 + 2) = piVar10;
                    *(undefined8 *)(puVar1 + 6) = uVar12;
                    if (piVar10 != (int *)0x0) {
                      LOCK();
                      *piVar10 = *piVar10 + 1;
                      UNLOCK();
                    }
                  }
                  lVar29 = lVar29 + 1;
                } while (lVar29 != 0x80);
                local_290 = (int *)((longlong)local_290 + 0x90);
              } while (local_290 != (int *)(uVar21 * 0x90));
            }
            if (*puVar3 != 0xffffffff) {
              LOCK();
              *puVar3 = *puVar3 - 1;
              UNLOCK();
              if (*puVar3 == 0) {
                pbVar26 = *(byte **)(puVar3 + 8);
                if (pbVar26 != (byte *)0x0) {
                  lVar19 = *(longlong *)(pbVar26 + -8) * 0x90;
                  pbVar20 = pbVar26 + lVar19;
                  if (pbVar26 != pbVar20) {
                    pbVar26 = pbVar20 + -0x10;
                    do {
                      pbVar24 = pbVar20;
                      pbVar20 = pbVar24 + -0x90;
                      if (*(longlong *)pbVar26 != 0) {
                        pvVar17 = *(void **)pbVar26;
                        pbVar30 = pbVar20;
                        do {
                          bVar2 = *pbVar30;
                          if ((bVar2 != 0xff) &&
                             (piVar10 = *(int **)((longlong)pvVar17 + (ulonglong)bVar2 * 0x20 + 8),
                             piVar10 != (int *)0x0)) {
                            LOCK();
                            *piVar10 = *piVar10 + -1;
                            UNLOCK();
                            if (*piVar10 == 0) {
                              free(*(void **)((longlong)pvVar17 + (ulonglong)bVar2 * 0x20 + 8));
                            }
                            pvVar17 = *(void **)pbVar26;
                          }
                          pbVar30 = pbVar30 + 1;
                        } while (pbVar30 != pbVar26);
                        if (pvVar17 != (void *)0x0) {
                          operator_delete__(pvVar17);
                        }
                      }
                      pbVar26 = pbVar26 + -0x90;
                    } while (*(byte **)(puVar3 + 8) != pbVar20);
                    lVar19 = *(longlong *)(pbVar24 + -0x98) * 0x90;
                  }
                  operator_delete__(pbVar20 + -8,lVar19 + 8);
                }
                operator_delete(puVar3,0x28);
              }
            }
            goto LAB_140046d1a;
          }
        }
        FUN_140037b00((byte *)&local_188,(longlong)local_270,&local_1a8);
        lVar19 = (local_180 >> 7) * 0x90 + *(longlong *)(local_188 + 8);
        piVar10 = (int *)((ulonglong)*(byte *)(lVar19 + (ulonglong)((uint)local_180 & 0x7f)) * 0x20
                         + *(longlong *)(lVar19 + 0x80));
        if ((char)local_178 == '\0') {
          piVar4 = local_280[2];
          *piVar10 = local_1a8;
          piVar5 = local_280[1];
          *(int **)(piVar10 + 4) = piVar4;
          piVar4 = local_280[3];
          *(int **)(piVar10 + 2) = piVar5;
          *(int **)(piVar10 + 6) = piVar4;
          if (piVar5 != (int *)0x0) {
            LOCK();
            *piVar5 = *piVar5 + 1;
            UNLOCK();
          }
        }
        else {
          piVar4 = local_280[1];
          piVar5 = local_280[2];
          piVar18 = local_280[3];
          if (piVar4 != (int *)0x0) {
            LOCK();
            *piVar4 = *piVar4 + 1;
            UNLOCK();
          }
          piVar6 = *(int **)(piVar10 + 2);
          *(int **)(piVar10 + 4) = piVar5;
          *(int **)(piVar10 + 2) = piVar4;
          *(int **)(piVar10 + 6) = piVar18;
          if (piVar6 != (int *)0x0) {
            LOCK();
            *piVar6 = *piVar6 + -1;
            UNLOCK();
            if (*piVar6 == 0) {
              free(piVar6);
            }
          }
        }
        if ((local_288 != (uint *)0x0) && (*local_288 != 0xffffffff)) {
          LOCK();
          *local_288 = *local_288 - 1;
          UNLOCK();
          if (*local_288 == 0) {
            pbVar26 = *(byte **)(local_288 + 8);
            if (pbVar26 != (byte *)0x0) {
              lVar19 = *(longlong *)(pbVar26 + -8) * 0x90;
              pbVar20 = pbVar26 + lVar19;
              if (pbVar26 != pbVar20) {
                pbVar26 = pbVar20 + -0x10;
                do {
                  pbVar24 = pbVar20;
                  pbVar20 = pbVar24 + -0x90;
                  if (*(longlong *)pbVar26 != 0) {
                    pvVar17 = *(void **)pbVar26;
                    pbVar30 = pbVar20;
                    do {
                      bVar2 = *pbVar30;
                      if ((bVar2 != 0xff) &&
                         (piVar10 = *(int **)((longlong)pvVar17 + (ulonglong)bVar2 * 0x20 + 8),
                         piVar10 != (int *)0x0)) {
                        LOCK();
                        *piVar10 = *piVar10 + -1;
                        UNLOCK();
                        if (*piVar10 == 0) {
                          free(*(void **)((longlong)pvVar17 + (ulonglong)bVar2 * 0x20 + 8));
                        }
                        pvVar17 = *(void **)pbVar26;
                      }
                      pbVar30 = pbVar30 + 1;
                    } while (pbVar26 != pbVar30);
                    if (pvVar17 != (void *)0x0) {
                      operator_delete__(pvVar17);
                    }
                  }
                  pbVar26 = pbVar26 + -0x90;
                } while (*(byte **)(local_288 + 8) != pbVar20);
                lVar19 = *(longlong *)(pbVar24 + -0x98) * 0x90;
              }
              operator_delete__(pbVar20 + -8,lVar19 + 8);
            }
            operator_delete(local_288,0x28);
          }
        }
      }
      local_280 = local_280 + 4;
      if (local_280 == &local_48) goto LAB_14004703a;
      local_288 = *(uint **)puVar7;
    } while( true );
  }
  local_260 = QByteArray_exref;
  local_268 = (longlong *)PTR_DAT_140062c90;
LAB_140045cda:
  local_290 = &local_1a8;
  (*local_260)(local_290,&DAT_14005c300,0xffffffffffffffff);
  lVar19 = *local_268;
  if (lVar19 != 0) {
    pbVar26 = *(byte **)(lVar19 + 0x20);
    uVar21 = (longlong)param_2 ^ *(ulonglong *)(lVar19 + 0x18);
    uVar21 = (uVar21 >> 0x20 ^ uVar21) * -0x2917014799a6026d;
    uVar21 = (uVar21 ^ uVar21 >> 0x20) * -0x2917014799a6026d;
    uVar21 = (uVar21 >> 0x20 ^ uVar21) & *(ulonglong *)(lVar19 + 0x10) - 1;
    uVar22 = (ulonglong)((uint)uVar21 & 0x7f);
    pbVar20 = pbVar26 + (uVar21 >> 7) * 0x90;
    while (uVar21 = (ulonglong)pbVar20[uVar22], uVar21 != 0xff) {
      while( true ) {
        piVar10 = (int *)(uVar21 * 0x20 + *(longlong *)(pbVar20 + 0x80));
        if (*piVar10 == param_2) {
          local_188 = *(int **)(piVar10 + 2);
          local_180 = *(ulonglong *)(piVar10 + 4);
          local_178 = *(undefined8 *)(piVar10 + 6);
          if (local_188 != (int *)0x0) {
            LOCK();
            *local_188 = *local_188 + 1;
            UNLOCK();
          }
          goto LAB_140045e0e;
        }
        uVar22 = uVar22 + 1;
        if (uVar22 != 0x80) break;
        pbVar20 = pbVar20 + 0x90;
        uVar22 = 0;
        if (((longlong)pbVar20 - (longlong)pbVar26 >> 4) * -0x71c71c71c71c71c7 -
            (*(ulonglong *)(lVar19 + 0x10) >> 7) == 0) {
          pbVar20 = pbVar26;
        }
        uVar21 = (ulonglong)*pbVar20;
        if (uVar21 == 0xff) goto LAB_140045dd5;
      }
    }
  }
LAB_140045dd5:
  local_188 = (int *)CONCAT44(uStack_1a4,local_1a8);
  local_180 = local_1a0;
  local_178 = local_198;
  if (local_188 != (int *)0x0) {
    LOCK();
    *local_188 = *local_188 + 1;
    UNLOCK();
  }
LAB_140045e0e:
  QByteArray::number((int)local_208,param_2);
  (*local_260)((QByteArray *)&local_168,"HTTP/1.1 ",0xffffffffffffffff);
  puVar11 = (undefined8 *)QByteArray::append((QByteArray *)&local_168);
  local_1e8 = (int *)*puVar11;
  local_1e0 = puVar11[1];
  local_1d8 = puVar11[2];
  if (local_1e8 != (int *)0x0) {
    LOCK();
    *local_1e8 = *local_1e8 + 1;
    UNLOCK();
  }
  if (local_168 != (int *)0x0) {
    LOCK();
    *local_168 = *local_168 + -1;
    UNLOCK();
    if (*local_168 == 0) {
      free(local_168);
    }
  }
  local_238 = 1;
  local_230 = " ";
  puVar11 = (undefined8 *)QByteArray::insert(&local_1e8,local_1d8,&local_238);
  local_1c8 = (int *)*puVar11;
  *puVar11 = 0;
  local_1c0 = puVar11[1];
  puVar11[1] = 0;
  local_1b8 = puVar11[2];
  puVar11[2] = 0;
  puVar11 = (undefined8 *)QByteArray::append((QByteArray *)&local_1c8);
  local_168 = (int *)*puVar11;
  *puVar11 = 0;
  local_160 = puVar11[1];
  puVar11[1] = 0;
  local_158 = puVar11[2];
  puVar11[2] = 0;
  local_238 = 2;
  local_230 = "\r\n";
  puVar11 = (undefined8 *)QByteArray::insert((QByteArray *)&local_168,local_158,&local_238);
  local_228 = (int *)*puVar11;
  *puVar11 = 0;
  local_220 = puVar11[1];
  puVar11[1] = 0;
  local_218 = puVar11[2];
  puVar11[2] = 0;
  if (local_168 != (int *)0x0) {
    LOCK();
    *local_168 = *local_168 + -1;
    UNLOCK();
    if (*local_168 == 0) {
      free(local_168);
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
  if (local_1e8 != (int *)0x0) {
    LOCK();
    *local_1e8 = *local_1e8 + -1;
    UNLOCK();
    if (*local_1e8 == 0) {
      free(local_1e8);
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
  if (local_188 != (int *)0x0) {
    LOCK();
    *local_188 = *local_188 + -1;
    UNLOCK();
    if (*local_188 == 0) {
      free(local_188);
    }
  }
  piVar10 = (int *)CONCAT44(uStack_1a4,local_1a8);
  if (piVar10 != (int *)0x0) {
    LOCK();
    *piVar10 = *piVar10 + -1;
    UNLOCK();
    if (*piVar10 == 0) {
      free((void *)CONCAT44(uStack_1a4,local_1a8));
    }
  }
  (*local_260)((QByteArray *)&local_168,"Content-Type: ",0xffffffffffffffff);
  puVar11 = (undefined8 *)QByteArray::append((QByteArray *)&local_168);
  local_188 = (int *)*puVar11;
  local_180 = puVar11[1];
  local_178 = puVar11[2];
  if (local_188 != (int *)0x0) {
    LOCK();
    *local_188 = *local_188 + 1;
    UNLOCK();
  }
  if (local_168 != (int *)0x0) {
    LOCK();
    *local_168 = *local_168 + -1;
    UNLOCK();
    if (*local_168 == 0) {
      free(local_168);
    }
  }
  local_230 = "\r\n";
  local_238 = 2;
  puVar11 = (undefined8 *)QByteArray::insert(&local_188,local_178,&local_238);
  local_168 = (int *)*puVar11;
  *puVar11 = 0;
  local_160 = puVar11[1];
  puVar11[1] = 0;
  local_158 = puVar11[2];
  puVar11[2] = 0;
  QByteArray::append((QByteArray *)&local_228);
  if (local_168 != (int *)0x0) {
    LOCK();
    *local_168 = *local_168 + -1;
    UNLOCK();
    if (*local_168 == 0) {
      free(local_168);
    }
  }
  if (local_188 != (int *)0x0) {
    LOCK();
    *local_188 = *local_188 + -1;
    UNLOCK();
    if (*local_188 == 0) {
      free(local_188);
    }
  }
  QByteArray::number((longlong)local_290,(int)*(undefined8 *)(param_4 + 0x10));
  (*local_260)((QByteArray *)&local_168,"Content-Length: ",0xffffffffffffffff);
  puVar11 = (undefined8 *)QByteArray::append((QByteArray *)&local_168);
  local_188 = (int *)*puVar11;
  local_180 = puVar11[1];
  local_178 = puVar11[2];
  if (local_188 != (int *)0x0) {
    LOCK();
    *local_188 = *local_188 + 1;
    UNLOCK();
  }
  if (local_168 != (int *)0x0) {
    LOCK();
    *local_168 = *local_168 + -1;
    UNLOCK();
    if (*local_168 == 0) {
      free(local_168);
    }
  }
  local_230 = "\r\n";
  local_238 = 2;
  puVar11 = (undefined8 *)QByteArray::insert(&local_188,local_178,&local_238);
  local_168 = (int *)*puVar11;
  *puVar11 = 0;
  local_160 = puVar11[1];
  puVar11[1] = 0;
  local_158 = puVar11[2];
  puVar11[2] = 0;
  QByteArray::append((QByteArray *)&local_228);
  if (local_168 != (int *)0x0) {
    LOCK();
    *local_168 = *local_168 + -1;
    UNLOCK();
    if (*local_168 == 0) {
      free(local_168);
    }
  }
  if (local_188 != (int *)0x0) {
    LOCK();
    *local_188 = *local_188 + -1;
    UNLOCK();
    if (*local_188 == 0) {
      free(local_188);
    }
  }
  piVar10 = (int *)CONCAT44(uStack_1a4,local_1a8);
  if (piVar10 != (int *)0x0) {
    LOCK();
    *piVar10 = *piVar10 + -1;
    UNLOCK();
    if (*piVar10 == 0) {
      free((void *)CONCAT44(uStack_1a4,local_1a8));
    }
  }
  local_238 = 0x19;
  local_230 = "Cache-Control: no-store\r\n";
  QByteArray::insert((QByteArray *)&local_228,local_218,&local_238);
  local_238 = 0x15;
  local_230 = "Connection: close\r\n\r\n";
  QByteArray::insert((QByteArray *)&local_228,local_218,&local_238);
  local_160 = local_220;
  local_168 = local_228;
  local_158 = local_218;
  if (local_228 != (int *)0x0) {
    LOCK();
    *local_228 = *local_228 + 1;
    UNLOCK();
  }
  puVar11 = (undefined8 *)QByteArray::append((QByteArray *)&local_168);
  local_188 = (int *)*puVar11;
  local_180 = puVar11[1];
  local_178 = puVar11[2];
  if (local_188 != (int *)0x0) {
    LOCK();
    *local_188 = *local_188 + 1;
    UNLOCK();
  }
  if (local_168 != (int *)0x0) {
    LOCK();
    *local_168 = *local_168 + -1;
    UNLOCK();
    if (*local_168 == 0) {
      free(local_168);
    }
  }
  QIODevice::write(param_1);
  if (local_188 != (int *)0x0) {
    LOCK();
    *local_188 = *local_188 + -1;
    UNLOCK();
    if (*local_188 == 0) {
      free(local_188);
    }
  }
  QAbstractSocket::flush();
  if (local_228 != (int *)0x0) {
    LOCK();
    *local_228 = *local_228 + -1;
    UNLOCK();
    if (*local_228 == 0) {
      free(local_228);
    }
  }
  return;
LAB_14004703a:
  FUN_1400014f0((_onexit_t)PTR_FUN_140062dc0);
  __cxa_guard_release(&DAT_14006d0b0);
  ppiVar25 = (int **)local_68;
  do {
    piVar10 = ppiVar25[1];
    if (piVar10 != (int *)0x0) {
      LOCK();
      *piVar10 = *piVar10 + -1;
      UNLOCK();
      if (*piVar10 == 0) {
        free(ppiVar25[1]);
      }
    }
    bVar31 = &local_168 != ppiVar25;
    ppiVar25 = ppiVar25 + -4;
  } while (bVar31);
  goto LAB_140045cda;
}

