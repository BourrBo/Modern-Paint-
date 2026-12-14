// FUN_140022ca0 @ 140022ca0

void FUN_140022ca0(undefined8 *param_1)

{
  longlong *plVar1;
  int *piVar2;
  longlong *plVar3;
  
  plVar1 = (longlong *)param_1[9];
  plVar3 = (longlong *)param_1[8];
  if (plVar1 != plVar3) {
    do {
      if ((longlong *)*plVar3 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar3 + 8))();
      }
      plVar3 = plVar3 + 1;
    } while (plVar1 != plVar3);
    plVar3 = (longlong *)param_1[8];
  }
  if (plVar3 != (longlong *)0x0) {
    operator_delete(plVar3,param_1[10] - (longlong)plVar3);
  }
  QImage::~QImage((QImage *)(param_1 + 3));
  piVar2 = (int *)*param_1;
  if (piVar2 != (int *)0x0) {
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (*piVar2 == 0) {
      free((void *)*param_1);
    }
  }
  operator_delete(param_1,0x58);
  return;
}

