// FUN_14001e9f0 @ 14001e9f0

void FUN_14001e9f0(longlong param_1,undefined8 *param_2,int param_3)

{
  int *piVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined8 local_20;
  
  if (param_3 != 1) {
    return;
  }
  *(undefined1 *)(param_1 + 0x28) = 1;
  lVar3 = 0;
  if (*(longlong *)(param_1 + 0x50) != 0) {
    piVar1 = *(int **)(param_1 + 0x40);
    uVar2 = 0;
    if (piVar1 != (int *)0x0) {
      if (*piVar1 < 2) {
        *(undefined8 *)(param_1 + 0x50) = 0;
        lVar3 = 0;
        goto LAB_14001ea21;
      }
      uVar2 = *(undefined8 *)(piVar1 + 2);
    }
    uVar2 = QArrayData::allocate(&local_20,8,0x10,uVar2,1);
    piVar1 = *(int **)(param_1 + 0x40);
    *(undefined8 *)(param_1 + 0x50) = 0;
    *(undefined8 *)(param_1 + 0x48) = uVar2;
    *(undefined8 *)(param_1 + 0x40) = local_20;
    lVar3 = 0;
    if (piVar1 != (int *)0x0) {
      LOCK();
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (*piVar1 == 0) {
        free(piVar1);
      }
      lVar3 = *(longlong *)(param_1 + 0x50);
    }
  }
LAB_14001ea21:
  FUN_14001dd80((longlong *)(param_1 + 0x40),lVar3,param_2);
  if ((*(int **)(param_1 + 0x40) != (int *)0x0) && (**(int **)(param_1 + 0x40) < 2)) {
    return;
  }
  FUN_140047310((longlong *)(param_1 + 0x40),0,0);
  return;
}

