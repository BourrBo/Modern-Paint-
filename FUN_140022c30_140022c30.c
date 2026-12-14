// FUN_140022c30 @ 140022c30

void FUN_140022c30(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = (longlong *)param_1[1];
  plVar2 = (longlong *)*param_1;
  if (plVar1 != plVar2) {
    do {
      if ((longlong *)*plVar2 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar2 + 8))();
      }
      plVar2 = plVar2 + 1;
    } while (plVar1 != plVar2);
    plVar2 = (longlong *)*param_1;
  }
  if (plVar2 == (longlong *)0x0) {
    return;
  }
  operator_delete(plVar2,param_1[2] - (longlong)plVar2);
  return;
}

