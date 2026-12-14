// FUN_14002c660 @ 14002c660

void FUN_14002c660(void)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  longlong lVar4;
  void *pvVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  
  piVar2 = DAT_14006d050;
  if ((DAT_14006d050 != (int *)0x0) && (*DAT_14006d050 != -1)) {
    LOCK();
    *DAT_14006d050 = *DAT_14006d050 + -1;
    piVar3 = DAT_14006d050;
    UNLOCK();
    if ((*piVar2 == 0) && (DAT_14006d050 != (int *)0x0)) {
      pbVar7 = *(byte **)(DAT_14006d050 + 8);
      if (pbVar7 != (byte *)0x0) {
        lVar4 = *(longlong *)(pbVar7 + -8) * 0x90;
        pbVar9 = pbVar7 + lVar4;
        if (pbVar7 != pbVar9) {
          pbVar7 = pbVar9 + -0x10;
          do {
            pbVar8 = pbVar9;
            pbVar9 = pbVar8 + -0x90;
            if (*(longlong *)pbVar7 != 0) {
              pvVar5 = *(void **)pbVar7;
              pbVar6 = pbVar9;
              do {
                bVar1 = *pbVar6;
                if (bVar1 != 0xff) {
                  piVar2 = *(int **)((longlong)pvVar5 + (ulonglong)bVar1 * 0x20 + 8);
                  if (piVar2 != (int *)0x0) {
                    LOCK();
                    *piVar2 = *piVar2 + -1;
                    UNLOCK();
                    if (*piVar2 == 0) {
                      free(*(void **)((longlong)pvVar5 + (ulonglong)bVar1 * 0x20 + 8));
                    }
                    pvVar5 = *(void **)pbVar7;
                  }
                }
                pbVar6 = pbVar6 + 1;
              } while (pbVar6 != pbVar7);
              if (pvVar5 != (void *)0x0) {
                operator_delete__(pvVar5);
              }
            }
            pbVar7 = pbVar7 + -0x90;
          } while (*(byte **)(piVar3 + 8) != pbVar9);
          lVar4 = *(longlong *)(pbVar8 + -0x98) * 0x90;
        }
        operator_delete__(pbVar9 + -8,lVar4 + 8);
      }
      operator_delete(piVar3,0x28);
      return;
    }
  }
  return;
}

