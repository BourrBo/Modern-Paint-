// FUN_1400492e0 @ 1400492e0

void FUN_1400492e0(longlong *param_1,int param_2)

{
  char *pcVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  longlong *plVar5;
  code *pcVar6;
  int iVar7;
  int *piVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  undefined8 *puVar12;
  longlong lVar13;
  longlong *plVar14;
  undefined *local_e8;
  longlong local_e0;
  undefined8 *local_d0;
  int *local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  int *local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  QImage local_88 [16];
  undefined8 local_78;
  code *local_68 [2];
  undefined8 local_58;
  
  if ((-1 < param_2) &&
     (uVar11 = (ulonglong)param_2, uVar11 < (ulonglong)(param_1[1] - *param_1 >> 3))) {
    piVar8 = (int *)FUN_14002cde0();
    if ((ulonglong)(-(uint)(*piVar8 - 1U < 2) & 0x3e4) + 3 <=
        (ulonglong)(param_1[1] - *param_1 >> 3)) {
      return;
    }
    puVar2 = *(undefined8 **)(*param_1 + uVar11 * 8);
    local_c0 = puVar2[1];
    local_c8 = (int *)*puVar2;
    local_b8 = puVar2[2];
    if (local_c8 != (int *)0x0) {
      LOCK();
      *local_c8 = *local_c8 + 1;
      UNLOCK();
    }
    lVar13 = 0;
    do {
      local_e0 = lVar13 + 1;
      pcVar1 = &DAT_14005c626 + lVar13;
      lVar13 = local_e0;
    } while (*pcVar1 != '\0');
    local_e8 = &DAT_14005c625;
    puVar9 = (undefined8 *)QString::append(&local_c8,&local_e8);
    piVar8 = (int *)*puVar9;
    *puVar9 = 0;
    uVar3 = puVar9[1];
    uVar4 = puVar9[2];
    puVar9[1] = 0;
    puVar9[2] = 0;
    local_a8 = piVar8;
    local_a0 = uVar3;
    local_98 = uVar4;
    local_d0 = operator_new(0x58);
    *local_d0 = piVar8;
    local_d0[1] = uVar3;
    local_d0[2] = uVar4;
    if (piVar8 != (int *)0x0) {
      LOCK();
      *piVar8 = *piVar8 + 1;
      UNLOCK();
    }
    QImage::QImage((QImage *)(local_d0 + 3));
    *(undefined1 *)(local_d0 + 6) = 1;
    *(undefined4 *)((longlong)local_d0 + 0x34) = 100;
    local_d0[7] = 0;
    local_d0[8] = 0;
    local_d0[9] = 0;
    local_d0[10] = 0;
    QImage::QImage(local_88,param_1 + 4,5);
    QPaintDevice::QPaintDevice((QPaintDevice *)local_68);
    uVar3 = local_78;
    pcVar6 = vtable_exref;
    local_78 = 0;
    local_68[0] = vtable_exref + 0x10;
    local_58 = local_d0[5];
    local_d0[5] = uVar3;
    QImage::~QImage((QImage *)local_68);
    QImage::~QImage(local_88);
    QImage::fill((QImage *)(local_d0 + 3));
    if (local_a8 != (int *)0x0) {
      LOCK();
      *local_a8 = *local_a8 + -1;
      UNLOCK();
      if (*local_a8 == 0) {
        free(local_a8);
      }
    }
    if (local_c8 != (int *)0x0) {
      LOCK();
      *local_c8 = *local_c8 + -1;
      UNLOCK();
      if (*local_c8 == 0) {
        free(local_c8);
      }
    }
    puVar9 = local_d0;
    *(undefined1 *)(local_d0 + 6) = *(undefined1 *)(puVar2 + 6);
    iVar7 = *(int *)((longlong)puVar2 + 0x34);
    if (*(int *)((longlong)puVar2 + 0x34) < 0) {
      iVar7 = 0;
    }
    if (100 < iVar7) {
      iVar7 = 100;
    }
    *(int *)((longlong)local_d0 + 0x34) = iVar7;
    *(undefined4 *)(local_d0 + 7) = *(undefined4 *)(puVar2 + 7);
    *(undefined4 *)((longlong)local_d0 + 0x3c) = *(undefined4 *)((longlong)puVar2 + 0x3c);
    local_a8 = (int *)0x0;
    local_a0 = 0xffffffffffffffff;
    QImage::copy((QRect *)local_88);
    QPaintDevice::QPaintDevice((QPaintDevice *)local_68);
    uVar3 = local_78;
    local_78 = 0;
    local_68[0] = pcVar6 + 0x10;
    local_58 = puVar9[5];
    puVar9[5] = uVar3;
    QImage::~QImage((QImage *)local_68);
    QImage::~QImage(local_88);
    param_1[3] = (longlong)puVar9;
    puVar2 = (undefined8 *)(*param_1 + 8 + uVar11 * 8);
    puVar10 = (undefined8 *)param_1[1];
    if (puVar10 == (undefined8 *)param_1[2]) {
      FUN_140022d30(param_1,puVar2,&local_d0);
      puVar10 = local_d0;
    }
    else {
      if (puVar2 == puVar10) {
        *puVar2 = puVar9;
        param_1[1] = (longlong)(puVar10 + 1);
        return;
      }
      uVar3 = puVar10[-1];
      puVar10[-1] = 0;
      puVar12 = puVar10 + -1;
      *puVar10 = uVar3;
      param_1[1] = (longlong)(puVar10 + 1);
      lVar13 = (longlong)puVar12 - (longlong)puVar2 >> 3;
      if (0 < (longlong)puVar12 - (longlong)puVar2) {
        while( true ) {
          puVar9 = (undefined8 *)*puVar12;
          uVar3 = puVar12[-1];
          puVar12[-1] = 0;
          *puVar12 = uVar3;
          if (puVar9 != (undefined8 *)0x0) {
            plVar5 = (longlong *)puVar9[9];
            plVar14 = (longlong *)puVar9[8];
            if (plVar5 != plVar14) {
              do {
                if ((longlong *)*plVar14 != (longlong *)0x0) {
                  (**(code **)(*(longlong *)*plVar14 + 8))();
                }
                plVar14 = plVar14 + 1;
              } while (plVar5 != plVar14);
              plVar14 = (longlong *)puVar9[8];
            }
            if (plVar14 != (longlong *)0x0) {
              operator_delete(plVar14,puVar9[10] - (longlong)plVar14);
            }
            QImage::~QImage((QImage *)(puVar9 + 3));
            piVar8 = (int *)*puVar9;
            if (piVar8 != (int *)0x0) {
              LOCK();
              *piVar8 = *piVar8 + -1;
              UNLOCK();
              if (*piVar8 == 0) {
                free((void *)*puVar9);
              }
            }
            operator_delete(puVar9,0x58);
          }
          lVar13 = lVar13 + -1;
          puVar9 = local_d0;
          if (lVar13 == 0) break;
          puVar12 = puVar12 + -1;
        }
      }
      local_d0 = (undefined8 *)0x0;
      puVar10 = (undefined8 *)*puVar2;
      *puVar2 = puVar9;
      if (puVar10 == (undefined8 *)0x0) {
        return;
      }
      plVar5 = (longlong *)puVar10[9];
      plVar14 = (longlong *)puVar10[8];
      if (plVar5 != plVar14) {
        do {
          if ((longlong *)*plVar14 != (longlong *)0x0) {
            (**(code **)(*(longlong *)*plVar14 + 8))();
          }
          plVar14 = plVar14 + 1;
        } while (plVar5 != plVar14);
        plVar14 = (longlong *)puVar10[8];
      }
      if (plVar14 != (longlong *)0x0) {
        operator_delete(plVar14,puVar10[10] - (longlong)plVar14);
      }
      QImage::~QImage((QImage *)(puVar10 + 3));
      piVar8 = (int *)*puVar10;
      if (piVar8 == (int *)0x0) goto LAB_1400497c6;
      LOCK();
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (*piVar8 == 0) {
        free((void *)*puVar10);
      }
      puVar2 = local_d0;
      operator_delete(puVar10,0x58);
      puVar10 = puVar2;
    }
    if (puVar10 != (undefined8 *)0x0) {
      plVar5 = (longlong *)puVar10[9];
      plVar14 = (longlong *)puVar10[8];
      if (plVar5 != plVar14) {
        do {
          if ((longlong *)*plVar14 != (longlong *)0x0) {
            (**(code **)(*(longlong *)*plVar14 + 8))();
          }
          plVar14 = plVar14 + 1;
        } while (plVar5 != plVar14);
        plVar14 = (longlong *)puVar10[8];
      }
      if (plVar14 != (longlong *)0x0) {
        operator_delete(plVar14,puVar10[10] - (longlong)plVar14);
      }
      QImage::~QImage((QImage *)(puVar10 + 3));
      piVar8 = (int *)*puVar10;
      if (piVar8 != (int *)0x0) {
        LOCK();
        *piVar8 = *piVar8 + -1;
        UNLOCK();
        if (*piVar8 == 0) {
          free((void *)*puVar10);
        }
      }
LAB_1400497c6:
      operator_delete(puVar10,0x58);
      return;
    }
  }
  return;
}

