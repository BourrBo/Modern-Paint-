// FUN_1400123f0 @ 1400123f0

void FUN_1400123f0(undefined8 *param_1)

{
  int *piVar1;
  void *pvVar2;
  longlong lVar3;
  undefined8 *puVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  
  piVar1 = (int *)*param_1;
  if ((piVar1 != (int *)0x0) && (*piVar1 != -1)) {
    LOCK();
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if ((*piVar1 == 0) && (pvVar2 = (void *)*param_1, pvVar2 != (void *)0x0)) {
      pbVar7 = *(byte **)((longlong)pvVar2 + 0x20);
      if (pbVar7 != (byte *)0x0) {
        lVar3 = *(longlong *)(pbVar7 + -8) * 0x90;
        pbVar6 = pbVar7 + lVar3;
        if (pbVar7 != pbVar6) {
          pbVar7 = pbVar6 + -0x10;
          do {
            pbVar5 = pbVar6;
            pbVar6 = pbVar5 + -0x90;
            pbVar8 = pbVar6;
            if (*(longlong *)pbVar7 != 0) {
              do {
                if (*pbVar8 != 0xff) {
                  puVar4 = (undefined8 *)((ulonglong)*pbVar8 * 0x20 + *(longlong *)pbVar7);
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
              } while (pbVar7 != pbVar8);
              if (*(void **)pbVar7 != (void *)0x0) {
                operator_delete__(*(void **)pbVar7);
              }
            }
            pbVar7 = pbVar7 + -0x90;
          } while (*(byte **)((longlong)pvVar2 + 0x20) != pbVar6);
          lVar3 = *(longlong *)(pbVar5 + -0x98) * 0x90;
        }
        operator_delete__(pbVar6 + -8,lVar3 + 8);
      }
      operator_delete(pvVar2,0x28);
      return;
    }
  }
  return;
}

