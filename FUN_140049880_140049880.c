// FUN_140049880 @ 140049880

void FUN_140049880(longlong *param_1,int param_2)

{
  longlong *plVar1;
  undefined8 *puVar2;
  longlong lVar3;
  int *piVar4;
  longlong *plVar5;
  ulonglong uVar6;
  longlong *plVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong *plVar10;
  
  if (-1 < param_2) {
    plVar1 = (longlong *)param_1[1];
    lVar9 = *param_1;
    uVar6 = (longlong)plVar1 - lVar9 >> 3;
    if (((ulonglong)(longlong)param_2 < uVar6) && ((longlong)plVar1 - lVar9 != 8)) {
      plVar5 = (longlong *)(lVar9 + (longlong)param_2 * 8);
      if (*plVar5 == param_1[3]) {
        if (param_2 < 1) {
          param_2 = 1;
        }
        uVar8 = (longlong)(param_2 + -1);
        if (uVar6 - 1 <= (ulonglong)(longlong)(param_2 + -1)) {
          uVar8 = (longlong)((int)uVar6 + -2);
        }
        param_1[3] = *(longlong *)(lVar9 + uVar8 * 8);
      }
      plVar10 = plVar5 + 1;
      plVar7 = plVar10;
      if ((plVar1 != plVar10) &&
         (lVar9 = (longlong)plVar1 - (longlong)plVar10 >> 3, plVar7 = plVar1,
         0 < (longlong)plVar1 - (longlong)plVar10)) {
        while( true ) {
          puVar2 = (undefined8 *)*plVar5;
          lVar3 = plVar5[1];
          plVar5[1] = 0;
          *plVar5 = lVar3;
          if (puVar2 != (undefined8 *)0x0) {
            plVar1 = (longlong *)puVar2[9];
            plVar5 = (longlong *)puVar2[8];
            if (plVar1 != plVar5) {
              do {
                if ((longlong *)*plVar5 != (longlong *)0x0) {
                  (**(code **)(*(longlong *)*plVar5 + 8))();
                }
                plVar5 = plVar5 + 1;
              } while (plVar1 != plVar5);
              plVar5 = (longlong *)puVar2[8];
            }
            if (plVar5 != (longlong *)0x0) {
              operator_delete(plVar5,puVar2[10] - (longlong)plVar5);
            }
            QImage::~QImage((QImage *)(puVar2 + 3));
            piVar4 = (int *)*puVar2;
            if (piVar4 != (int *)0x0) {
              LOCK();
              *piVar4 = *piVar4 + -1;
              UNLOCK();
              if (*piVar4 == 0) {
                free((void *)*puVar2);
              }
            }
            operator_delete(puVar2,0x58);
          }
          lVar9 = lVar9 + -1;
          if (lVar9 == 0) break;
          plVar5 = plVar10;
          plVar10 = plVar10 + 1;
        }
        plVar7 = (longlong *)param_1[1];
      }
      puVar2 = (undefined8 *)plVar7[-1];
      param_1[1] = (longlong)(plVar7 + -1);
      if (puVar2 != (undefined8 *)0x0) {
        plVar1 = (longlong *)puVar2[9];
        plVar5 = (longlong *)puVar2[8];
        if (plVar1 != plVar5) {
          do {
            if ((longlong *)*plVar5 != (longlong *)0x0) {
              (**(code **)(*(longlong *)*plVar5 + 8))();
            }
            plVar5 = plVar5 + 1;
          } while (plVar1 != plVar5);
          plVar5 = (longlong *)puVar2[8];
        }
        if (plVar5 != (longlong *)0x0) {
          operator_delete(plVar5,puVar2[10] - (longlong)plVar5);
        }
        QImage::~QImage((QImage *)(puVar2 + 3));
        piVar4 = (int *)*puVar2;
        if (piVar4 != (int *)0x0) {
          LOCK();
          *piVar4 = *piVar4 + -1;
          UNLOCK();
          if (*piVar4 == 0) {
            free((void *)*puVar2);
          }
        }
        operator_delete(puVar2,0x58);
        return;
      }
    }
  }
  return;
}

