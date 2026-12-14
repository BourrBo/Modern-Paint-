// FUN_14002b270 @ 14002b270

void FUN_14002b270(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  int *piVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  
  puVar1 = *(undefined8 **)(param_1 + 0x28);
  if (puVar1 != (undefined8 *)0x0) {
    puVar2 = (undefined8 *)puVar1[1];
    puVar7 = (undefined8 *)*puVar1;
    if (puVar2 != puVar7) {
      do {
        puVar3 = (undefined8 *)*puVar7;
        if (puVar3 != (undefined8 *)0x0) {
          plVar4 = (longlong *)puVar3[9];
          plVar6 = (longlong *)puVar3[8];
          if (plVar4 != plVar6) {
            do {
              if ((longlong *)*plVar6 != (longlong *)0x0) {
                (**(code **)(*(longlong *)*plVar6 + 8))();
              }
              plVar6 = plVar6 + 1;
            } while (plVar4 != plVar6);
            plVar6 = (longlong *)puVar3[8];
          }
          if (plVar6 != (longlong *)0x0) {
            operator_delete(plVar6,puVar3[10] - (longlong)plVar6);
          }
          QImage::~QImage((QImage *)(puVar3 + 3));
          piVar5 = (int *)*puVar3;
          if (piVar5 != (int *)0x0) {
            LOCK();
            *piVar5 = *piVar5 + -1;
            UNLOCK();
            if (*piVar5 == 0) {
              free((void *)*puVar3);
            }
          }
          operator_delete(puVar3,0x58);
        }
        puVar7 = puVar7 + 1;
      } while (puVar2 != puVar7);
      puVar7 = (undefined8 *)*puVar1;
    }
    if (puVar7 != (undefined8 *)0x0) {
      operator_delete(puVar7,puVar1[2] - (longlong)puVar7);
    }
    operator_delete(puVar1,0x28);
  }
  piVar5 = *(int **)(param_1 + 8);
  if (piVar5 != (int *)0x0) {
    LOCK();
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (*piVar5 == 0) {
      free(*(void **)(param_1 + 8));
      return;
    }
  }
  return;
}

