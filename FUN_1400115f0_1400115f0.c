// FUN_1400115f0 @ 1400115f0

undefined8 FUN_1400115f0(longlong *param_1,longlong *param_2,int param_3)

{
  longlong *plVar1;
  int *piVar2;
  void *pvVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 *puVar7;
  
  if (param_3 == 0) {
    *param_1 = (longlong)&PTR_PTR_vtable_1400592c0;
    return 0;
  }
  if (param_3 != 1) {
    if (param_3 == 2) {
      puVar5 = (undefined8 *)*param_2;
      puVar7 = operator_new(0x18);
      *puVar7 = *puVar5;
      lVar6 = puVar5[1];
      puVar7[1] = lVar6;
      if (lVar6 != 0) {
        LOCK();
        *(int *)(lVar6 + 8) = *(int *)(lVar6 + 8) + 1;
        UNLOCK();
      }
      puVar7[2] = puVar5[2];
      *param_1 = (longlong)puVar7;
    }
    else if ((param_3 == 3) && (pvVar3 = (void *)*param_1, pvVar3 != (void *)0x0)) {
      plVar4 = *(longlong **)((longlong)pvVar3 + 8);
      if (plVar4 != (longlong *)0x0) {
        LOCK();
        plVar1 = plVar4 + 1;
        *(int *)plVar1 = (int)*plVar1 + -1;
        UNLOCK();
        if ((int)*plVar1 == 0) {
          if (*(code **)(*plVar4 + 0x10) != FUN_1400111f0) {
            (**(code **)(*plVar4 + 0x10))(plVar4);
          }
          LOCK();
          piVar2 = (int *)((longlong)plVar4 + 0xc);
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (*piVar2 == 0) {
            if (*(code **)(*plVar4 + 0x18) == FUN_1400112a0) {
              operator_delete(plVar4,0x18);
            }
            else {
              (**(code **)(*plVar4 + 0x18))(plVar4);
            }
          }
        }
      }
      operator_delete(pvVar3,0x18);
    }
    return 0;
  }
  *param_1 = *param_2;
  return 0;
}

