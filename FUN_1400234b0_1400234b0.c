// FUN_1400234b0 @ 1400234b0

void FUN_1400234b0(undefined8 *param_1)

{
  int *piVar1;
  void *pvVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  
  piVar1 = (int *)*param_1;
  if ((piVar1 != (int *)0x0) && (*piVar1 != -1)) {
    LOCK();
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if ((*piVar1 == 0) && (pvVar2 = (void *)*param_1, pvVar2 != (void *)0x0)) {
      lVar4 = *(longlong *)((longlong)pvVar2 + 0x20);
      if (lVar4 != 0) {
        lVar3 = *(longlong *)(lVar4 + -8) * 0x90;
        lVar5 = lVar4 + lVar3;
        if (lVar4 != lVar5) {
          do {
            lVar4 = lVar5;
            lVar5 = lVar4 + -0x90;
            if (*(void **)(lVar4 + -0x10) != (void *)0x0) {
              operator_delete__(*(void **)(lVar4 + -0x10));
            }
          } while (*(longlong *)((longlong)pvVar2 + 0x20) != lVar5);
          lVar3 = *(longlong *)(lVar4 + -0x98) * 0x90;
        }
        operator_delete__((void *)(lVar5 + -8),lVar3 + 8);
      }
      operator_delete(pvVar2,0x28);
      return;
    }
  }
  return;
}

