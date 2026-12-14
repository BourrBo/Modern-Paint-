// FUN_1400039e0 @ 1400039e0

void FUN_1400039e0(undefined8 *param_1)

{
  int *piVar1;
  void *pvVar2;
  longlong lVar3;
  undefined8 *puVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  
  QJsonArray::~QJsonArray((QJsonArray *)(param_1 + 0xc));
  piVar1 = (int *)param_1[0xb];
  if ((piVar1 != (int *)0x0) && (*piVar1 != -1)) {
    LOCK();
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if ((*piVar1 == 0) && (pvVar2 = (void *)param_1[0xb], pvVar2 != (void *)0x0)) {
      pbVar5 = *(byte **)((longlong)pvVar2 + 0x20);
      if (pbVar5 != (byte *)0x0) {
        lVar3 = *(longlong *)(pbVar5 + -8) * 0x90;
        pbVar7 = pbVar5 + lVar3;
        if (pbVar5 != pbVar7) {
          pbVar5 = pbVar7 + -0x10;
          do {
            pbVar6 = pbVar7;
            pbVar7 = pbVar6 + -0x90;
            pbVar8 = pbVar7;
            if (*(longlong *)pbVar5 != 0) {
              do {
                if (*pbVar8 != 0xff) {
                  puVar4 = (undefined8 *)((ulonglong)*pbVar8 * 0x20 + *(longlong *)pbVar5);
                  QJsonObject::~QJsonObject((QJsonObject *)(puVar4 + 3));
                  piVar1 = (int *)*puVar4;
                  if (piVar1 != (int *)0x0) {
                    LOCK();
                    *piVar1 = *piVar1 + -1;
                    UNLOCK();
                    if (*piVar1 == 0) {
                      free((void *)*puVar4);
                    }
                  }
                }
                pbVar8 = pbVar8 + 1;
              } while (pbVar5 != pbVar8);
              if (*(void **)pbVar5 != (void *)0x0) {
                operator_delete__(*(void **)pbVar5);
              }
            }
            pbVar5 = pbVar5 + -0x90;
          } while (*(byte **)((longlong)pvVar2 + 0x20) != pbVar7);
          lVar3 = *(longlong *)(pbVar6 + -0x98) * 0x90;
        }
        operator_delete__(pbVar7 + -8,lVar3 + 8);
      }
      operator_delete(pvVar2,0x28);
    }
  }
  piVar1 = (int *)param_1[8];
  if (piVar1 != (int *)0x0) {
    LOCK();
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (*piVar1 == 0) {
      free((void *)param_1[8]);
    }
  }
  piVar1 = (int *)param_1[4];
  if (piVar1 != (int *)0x0) {
    LOCK();
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (*piVar1 == 0) {
      free((void *)param_1[4]);
    }
  }
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    LOCK();
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (*piVar1 == 0) {
      free((void *)*param_1);
      return;
    }
  }
  return;
}

