// FUN_140002810 @ 140002810

void FUN_140002810(QTcpServer *param_1)

{
  int *piVar1;
  void *pvVar2;
  longlong lVar3;
  byte *pbVar4;
  undefined8 *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  
  *(undefined ***)param_1 = &PTR_FUN_1400570a8;
  if (*(code **)(param_1 + 0x30) != (code *)0x0) {
    (**(code **)(param_1 + 0x30))(param_1 + 0x20,param_1 + 0x20,3);
  }
  piVar1 = *(int **)(param_1 + 0x18);
  if ((piVar1 != (int *)0x0) && (*piVar1 != -1)) {
    LOCK();
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if ((*piVar1 == 0) && (pvVar2 = *(void **)(param_1 + 0x18), pvVar2 != (void *)0x0)) {
      pbVar8 = *(byte **)((longlong)pvVar2 + 0x20);
      if (pbVar8 != (byte *)0x0) {
        lVar3 = *(longlong *)(pbVar8 + -8) * 0x90;
        pbVar7 = pbVar8 + lVar3;
        if (pbVar8 != pbVar7) {
          pbVar8 = pbVar7 + -0x10;
          do {
            pbVar6 = pbVar7;
            pbVar7 = pbVar6 + -0x90;
            pbVar4 = pbVar7;
            if (*(longlong *)pbVar8 != 0) {
              do {
                if (*pbVar4 != 0xff) {
                  puVar5 = (undefined8 *)((ulonglong)*pbVar4 * 0x30 + *(longlong *)pbVar8);
                  piVar1 = (int *)puVar5[3];
                  if (piVar1 != (int *)0x0) {
                    LOCK();
                    *piVar1 = *piVar1 + -1;
                    UNLOCK();
                    if (*piVar1 == 0) {
                      free((void *)puVar5[3]);
                    }
                  }
                  piVar1 = (int *)*puVar5;
                  if (piVar1 != (int *)0x0) {
                    LOCK();
                    *piVar1 = *piVar1 + -1;
                    UNLOCK();
                    if (*piVar1 == 0) {
                      free((void *)*puVar5);
                    }
                  }
                }
                pbVar4 = pbVar4 + 1;
              } while (pbVar4 != pbVar8);
              if (*(void **)pbVar8 != (void *)0x0) {
                operator_delete__(*(void **)pbVar8);
              }
            }
            pbVar8 = pbVar8 + -0x90;
          } while (*(byte **)((longlong)pvVar2 + 0x20) != pbVar7);
          lVar3 = *(longlong *)(pbVar6 + -0x98) * 0x90;
        }
        operator_delete__(pbVar7 + -8,lVar3 + 8);
      }
      operator_delete(pvVar2,0x28);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x000140002961. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  QTcpServer::~QTcpServer(param_1);
  return;
}

