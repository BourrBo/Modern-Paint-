// FUN_140021c90 @ 140021c90

void FUN_140021c90(longlong *param_1)

{
  longlong lVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  
  if ((int *)*param_1 == (int *)0x0) {
    piVar6 = operator_new(0x38);
    *piVar6 = 0;
    piVar6[4] = 0;
    piVar6[6] = 0;
    piVar6[7] = 0;
    *(int **)(piVar6 + 8) = piVar6 + 4;
    *(int **)(piVar6 + 10) = piVar6 + 4;
    piVar6[0xc] = 0;
    piVar6[0xd] = 0;
    *param_1 = (longlong)piVar6;
    LOCK();
    *piVar6 = *piVar6 + 1;
    UNLOCK();
    return;
  }
  if (*(int *)*param_1 != 1) {
    piVar4 = operator_new(0x38);
    lVar1 = *param_1;
    piVar4[6] = 0;
    piVar4[7] = 0;
    piVar6 = piVar4 + 4;
    *piVar4 = 0;
    piVar4[4] = 0;
    puVar2 = *(undefined4 **)(lVar1 + 0x18);
    *(int **)(piVar4 + 8) = piVar6;
    *(int **)(piVar4 + 10) = piVar6;
    piVar4[0xc] = 0;
    piVar4[0xd] = 0;
    if (puVar2 != (undefined4 *)0x0) {
      puVar5 = FUN_140049f60(puVar2,piVar6);
      puVar2 = puVar5;
      do {
        puVar7 = puVar2;
        puVar2 = *(undefined4 **)(puVar7 + 4);
      } while (puVar2 != (undefined4 *)0x0);
      *(undefined4 **)(piVar4 + 8) = puVar7;
      puVar2 = puVar5;
      do {
        puVar7 = puVar2;
        puVar2 = *(undefined4 **)(puVar7 + 6);
      } while (puVar2 != (undefined4 *)0x0);
      uVar3 = *(undefined8 *)(lVar1 + 0x30);
      *(undefined4 **)(piVar4 + 10) = puVar7;
      *(undefined4 **)(piVar4 + 6) = puVar5;
      *(undefined8 *)(piVar4 + 0xc) = uVar3;
    }
    LOCK();
    *piVar4 = *piVar4 + 1;
    UNLOCK();
    piVar6 = (int *)*param_1;
    *param_1 = (longlong)piVar4;
    if (piVar6 != (int *)0x0) {
      LOCK();
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (*piVar6 == 0) {
        FUN_140049dd0(*(void **)(piVar6 + 6));
        operator_delete(piVar6,0x38);
        return;
      }
    }
  }
  return;
}

