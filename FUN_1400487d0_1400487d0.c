// FUN_1400487d0 @ 1400487d0

bool FUN_1400487d0(longlong param_1)

{
  int *piVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  bool bVar6;
  int *local_48;
  undefined8 *local_40;
  longlong local_38;
  
  bVar6 = false;
  if (0x13 < *(longlong *)(param_1 + 0x10)) {
    QString::split(&local_48,param_1,0x2d,0,1);
    piVar1 = local_48;
    bVar6 = false;
    if (local_38 == 5) {
      if ((local_48 == (int *)0x0) || (1 < *local_48)) {
        FUN_140048520((longlong *)&local_48);
      }
      bVar6 = local_40[2] == 3;
      piVar1 = local_48;
      if (1 < local_38) {
        lVar5 = 0x18;
        puVar2 = local_40;
        lVar3 = 0;
        do {
          if ((piVar1 == (int *)0x0) || (1 < *piVar1)) {
            FUN_140048520((longlong *)&local_48);
            piVar1 = local_48;
            puVar2 = local_40;
          }
          if (*(longlong *)((longlong)puVar2 + lVar5 + 0x10) != 4) {
            bVar6 = false;
          }
          lVar5 = lVar5 + 0x18;
          lVar4 = lVar3 + 2;
          lVar3 = lVar3 + 1;
        } while (lVar4 < local_38);
      }
    }
    if (piVar1 != (int *)0x0) {
      LOCK();
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (*piVar1 == 0) {
        for (puVar2 = local_40; puVar2 != local_40 + local_38 * 3; puVar2 = puVar2 + 3) {
          piVar1 = (int *)*puVar2;
          if (piVar1 != (int *)0x0) {
            LOCK();
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if (*piVar1 == 0) {
              free((void *)*puVar2);
            }
          }
        }
        free(local_48);
      }
    }
  }
  return bVar6;
}

