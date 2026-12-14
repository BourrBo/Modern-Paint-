// FUN_140049f60 @ 140049f60

undefined4 * FUN_140049f60(undefined4 *param_1,undefined8 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  puVar4 = operator_new(0x40);
  piVar2 = *(int **)(param_1 + 8);
  *(undefined8 *)(puVar4 + 10) = *(undefined8 *)(param_1 + 10);
  uVar3 = *(undefined8 *)(param_1 + 0xc);
  *(int **)(puVar4 + 8) = piVar2;
  *(undefined8 *)(puVar4 + 0xc) = uVar3;
  if (piVar2 != (int *)0x0) {
    LOCK();
    *piVar2 = *piVar2 + 1;
    UNLOCK();
  }
  uVar3 = *(undefined8 *)(param_1 + 0xe);
  *(undefined8 *)(puVar4 + 2) = param_2;
  *(undefined8 *)(puVar4 + 4) = 0;
  puVar5 = *(undefined4 **)(param_1 + 6);
  *(undefined8 *)(puVar4 + 6) = 0;
  *(undefined8 *)(puVar4 + 0xe) = uVar3;
  *puVar4 = *param_1;
  if (puVar5 != (undefined4 *)0x0) {
    puVar5 = FUN_140049f60(puVar5,puVar4);
    *(undefined4 **)(puVar4 + 6) = puVar5;
  }
  puVar7 = puVar4;
  for (puVar5 = *(undefined4 **)(param_1 + 4); puVar5 != (undefined4 *)0x0;
      puVar5 = *(undefined4 **)(puVar5 + 4)) {
    puVar6 = operator_new(0x40);
    piVar2 = *(int **)(puVar5 + 8);
    *(undefined8 *)(puVar6 + 10) = *(undefined8 *)(puVar5 + 10);
    uVar3 = *(undefined8 *)(puVar5 + 0xc);
    *(int **)(puVar6 + 8) = piVar2;
    *(undefined8 *)(puVar6 + 0xc) = uVar3;
    if (piVar2 != (int *)0x0) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
    }
    *(undefined8 *)(puVar6 + 0xe) = *(undefined8 *)(puVar5 + 0xe);
    uVar1 = *puVar5;
    *(undefined8 *)(puVar6 + 4) = 0;
    *(undefined8 *)(puVar6 + 6) = 0;
    *puVar6 = uVar1;
    *(undefined4 **)(puVar7 + 4) = puVar6;
    *(undefined4 **)(puVar6 + 2) = puVar7;
    if (*(undefined4 **)(puVar5 + 6) != (undefined4 *)0x0) {
      puVar7 = FUN_140049f60(*(undefined4 **)(puVar5 + 6),puVar6);
      *(undefined4 **)(puVar6 + 6) = puVar7;
    }
    puVar7 = puVar6;
  }
  return puVar4;
}

