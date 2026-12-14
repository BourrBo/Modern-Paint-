// FUN_14001aba0 @ 14001aba0

void FUN_14001aba0(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  
  plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x50) + 0x28);
  lVar3 = plVar1[1] - *plVar1 >> 3;
  if (lVar3 != 0) {
    lVar2 = 0;
    do {
      iVar4 = (int)lVar2;
      if (plVar1[3] == *(longlong *)(*plVar1 + lVar2 * 8)) goto LAB_14001abe2;
      lVar2 = lVar2 + 1;
    } while (lVar3 != lVar2);
  }
  iVar4 = -1;
LAB_14001abe2:
  FUN_140049a90(plVar1,iVar4);
  FUN_140028630(*(longlong *)(param_1 + 0x40));
  if (*(longlong *)(param_1 + 0x68) != 0) {
    *(undefined8 *)(*(longlong *)(param_1 + 0x68) + 0x20) =
         *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 0x50) + 0x28) + 0x18);
  }
  *(undefined1 *)(*(longlong *)(param_1 + 0x28) + 0x98) = 1;
                    /* WARNING: Could not recover jumptable at 0x00014001ac1f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  QWidget::update();
  return;
}

