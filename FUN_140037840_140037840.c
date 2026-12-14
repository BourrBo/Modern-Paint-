// FUN_140037840 @ 140037840

longlong FUN_140037840(undefined8 *param_1,undefined8 *param_2)

{
  byte bVar1;
  int *piVar2;
  undefined8 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  byte *pbVar6;
  undefined8 *puVar7;
  byte *pbVar8;
  byte *pbVar9;
  longlong lVar10;
  longlong lVar11;
  byte *pbVar12;
  uint *local_60;
  ulonglong local_58;
  ulonglong local_50;
  char local_48;
  
  local_60 = (uint *)*param_1;
  if ((local_60 == (uint *)0x0) || (*local_60 < 2)) {
    local_60 = (uint *)0x0;
  }
  else if (*local_60 != 0xffffffff) {
    LOCK();
    *local_60 = *local_60 + 1;
    UNLOCK();
  }
  FUN_1400301a0(param_1);
  FUN_140030720(&local_58,(void *)*param_1,(longlong)param_2);
  if (local_48 == '\0') {
    uVar5 = (ulonglong)((uint)local_50 & 0x7f);
    lVar11 = (local_50 >> 7) * 0x90;
    piVar2 = (int *)*param_2;
    lVar4 = *(longlong *)(local_58 + 0x20) + lVar11;
    lVar10 = *(longlong *)(lVar4 + 0x80);
    puVar7 = (undefined8 *)((ulonglong)*(byte *)(lVar4 + uVar5) * 0x30 + lVar10);
    puVar7[1] = param_2[1];
    uVar3 = param_2[2];
    *puVar7 = piVar2;
    puVar7[2] = uVar3;
    if (piVar2 != (int *)0x0) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
      lVar4 = *(longlong *)(local_58 + 0x20) + lVar11;
      lVar10 = *(longlong *)(lVar4 + 0x80);
    }
    puVar7[3] = 0;
    puVar7[4] = 0;
    puVar7[5] = 0;
  }
  else {
    uVar5 = (ulonglong)((uint)local_50 & 0x7f);
    lVar4 = (local_50 >> 7) * 0x90 + *(longlong *)(local_58 + 0x20);
    lVar10 = *(longlong *)(lVar4 + 0x80);
  }
  bVar1 = *(byte *)(lVar4 + uVar5);
  if ((local_60 != (uint *)0x0) && (*local_60 != 0xffffffff)) {
    LOCK();
    *local_60 = *local_60 - 1;
    UNLOCK();
    if ((*local_60 == 0) && (local_60 != (uint *)0x0)) {
      pbVar12 = *(byte **)(local_60 + 8);
      if (pbVar12 != (byte *)0x0) {
        lVar4 = *(longlong *)(pbVar12 + -8) * 0x90;
        pbVar9 = pbVar12 + lVar4;
        if (pbVar12 != pbVar9) {
          pbVar12 = pbVar9 + -0x10;
          do {
            pbVar8 = pbVar9;
            pbVar9 = pbVar8 + -0x90;
            pbVar6 = pbVar9;
            if (*(longlong *)pbVar12 != 0) {
              do {
                if (*pbVar6 != 0xff) {
                  puVar7 = (undefined8 *)((ulonglong)*pbVar6 * 0x30 + *(longlong *)pbVar12);
                  piVar2 = (int *)puVar7[3];
                  if (piVar2 != (int *)0x0) {
                    LOCK();
                    *piVar2 = *piVar2 + -1;
                    UNLOCK();
                    if (*piVar2 == 0) {
                      free((void *)puVar7[3]);
                    }
                  }
                  piVar2 = (int *)*puVar7;
                  if (piVar2 != (int *)0x0) {
                    LOCK();
                    *piVar2 = *piVar2 + -1;
                    UNLOCK();
                    if (*piVar2 == 0) {
                      free((void *)*puVar7);
                    }
                  }
                }
                pbVar6 = pbVar6 + 1;
              } while (pbVar12 != pbVar6);
              if (*(void **)pbVar12 != (void *)0x0) {
                operator_delete__(*(void **)pbVar12);
              }
            }
            pbVar12 = pbVar12 + -0x90;
          } while (*(byte **)(local_60 + 8) != pbVar9);
          lVar4 = *(longlong *)(pbVar8 + -0x98) * 0x90;
        }
        operator_delete__(pbVar9 + -8,lVar4 + 8);
      }
      operator_delete(local_60,0x28);
    }
  }
  return lVar10 + 0x18 + (ulonglong)bVar1 * 0x30;
}

