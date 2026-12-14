// FUN_14001e070 @ 14001e070

void FUN_14001e070(longlong param_1,int *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  
  if (*(char *)(param_1 + 0x28) != '\0') {
    plVar1 = (longlong *)(param_1 + 0x40);
    lVar7 = 0;
    if (*(longlong *)(param_1 + 0x50) != 0) {
      if ((*(int **)(param_1 + 0x40) == (int *)0x0) || (1 < **(int **)(param_1 + 0x40))) {
        FUN_140047310(plVar1,0,0);
      }
      lVar7 = *(longlong *)(param_1 + 0x50);
      lVar2 = *(longlong *)(param_1 + 0x48) + lVar7 * 8;
      uVar3 = *(int *)(lVar2 + -8) - *param_2;
      uVar6 = *(int *)(lVar2 + -4) - param_2[1];
      uVar4 = (int)uVar3 >> 0x1f;
      uVar5 = (int)uVar6 >> 0x1f;
      if ((int)(((uVar3 ^ uVar4) - uVar4) + ((uVar6 ^ uVar5) - uVar5)) < 4) {
        return;
      }
    }
    FUN_14001dd80(plVar1,lVar7,(undefined8 *)param_2);
    if ((*(int **)(param_1 + 0x40) == (int *)0x0) || (1 < **(int **)(param_1 + 0x40))) {
      FUN_140047310(plVar1,0,0);
      return;
    }
  }
  return;
}

