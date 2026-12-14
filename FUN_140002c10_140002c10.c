// FUN_140002c10 @ 140002c10

void FUN_140002c10(QObject *param_1,undefined4 param_2,longlong *param_3)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  int *piVar4;
  undefined8 uVar5;
  longlong lVar6;
  char cVar7;
  undefined8 uVar8;
  int *local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  switch(param_2) {
  case 0:
    FUN_140016280((longlong)param_1);
    return;
  case 1:
    FUN_140011c90((longlong)param_1);
    return;
  case 2:
    FUN_140011b40((longlong)param_1);
    return;
  case 3:
    FUN_1400117e0((longlong)param_1);
    return;
  case 4:
    FUN_1400191e0((longlong)param_1);
    return;
  case 5:
    cVar7 = QUndoStack::canUndo();
    if (cVar7 != '\0') {
      QUndoStack::undo();
    }
    goto LAB_140002e62;
  case 6:
    cVar7 = QUndoStack::canRedo();
    if (cVar7 != '\0') {
      QUndoStack::redo();
    }
    goto LAB_140002e62;
  case 7:
    FUN_1400206f0((longlong)param_1);
    return;
  case 8:
    uVar8 = FUN_14001ebd0((longlong)param_1);
    if ((undefined1 *)*param_3 == (undefined1 *)0x0) {
      return;
    }
    *(undefined1 *)*param_3 = (char)uVar8;
    return;
  case 9:
    FUN_140022230((longlong)param_1);
    return;
  case 10:
    FUN_1400201d0((longlong)param_1);
    return;
  case 0xb:
    FUN_140020b80((longlong)param_1);
    return;
  case 0xc:
    lVar6 = *(longlong *)(param_1 + 0x28);
    lVar1 = *(longlong *)(lVar6 + 0x20);
    FUN_140049ce0(lVar6,DAT_1400586c0 * *(double *)(lVar6 + 0x38),
                  ((*(int *)(lVar1 + 0x1c) - *(int *)(lVar1 + 0x14)) + 1) / 2,
                  ((*(int *)(lVar1 + 0x20) - *(int *)(lVar1 + 0x18)) + 1) / 2);
    break;
  case 0xd:
    FUN_1400207a0(*(longlong *)(param_1 + 0x28),
                  *(double *)(*(longlong *)(param_1 + 0x28) + 0x38) / DAT_1400586c0);
    break;
  case 0xe:
    if (*(longlong *)(*(longlong *)(param_1 + 0x28) + 0x28) != 0) {
      FUN_140022a40(*(longlong *)(param_1 + 0x28));
    }
    break;
  case 0xf:
    FUN_1400207a0(*(longlong *)(param_1 + 0x28),DAT_1400586c8);
    break;
  case 0x10:
    *(byte *)(*(longlong *)(param_1 + 0x28) + 0x51) =
         *(byte *)(*(longlong *)(param_1 + 0x28) + 0x51) ^ 1;
    goto LAB_140002e6e;
  case 0x11:
    *(byte *)(*(longlong *)(param_1 + 0x28) + 0x52) =
         *(byte *)(*(longlong *)(param_1 + 0x28) + 0x52) ^ 1;
    goto LAB_140002e6e;
  case 0x12:
    FUN_140022b40((longlong)param_1);
    return;
  case 0x13:
    FUN_14001a700(param_1);
    return;
  case 0x14:
    FUN_14001a940((longlong)param_1);
    return;
  case 0x15:
    FUN_14001a9d0((longlong)param_1);
    return;
  case 0x16:
    FUN_1400233e0((longlong)param_1);
    return;
  case 0x17:
    FUN_14001aa60((longlong)param_1);
    return;
  case 0x18:
    FUN_14001ab00((longlong)param_1);
    return;
  case 0x19:
    FUN_14001aba0((longlong)param_1);
    return;
  case 0x1a:
    FUN_14001ac40((longlong)param_1);
    return;
  case 0x1b:
    FUN_14001a820(param_1);
    return;
  case 0x1c:
    lVar6 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x50) + 0x28) + 0x18);
    if (lVar6 == 0) {
      return;
    }
    QImage::invertPixels(lVar6 + 0x18,0);
LAB_140002e62:
    *(undefined1 *)(*(longlong *)(param_1 + 0x28) + 0x98) = 1;
LAB_140002e6e:
                    /* WARNING: Could not recover jumptable at 0x000140002e77. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    QWidget::update();
    return;
  case 0x1d:
    FUN_14001ad90((longlong)param_1);
    return;
  case 0x1e:
    FUN_14001af00((QWidget *)param_1);
    return;
  case 0x1f:
    FUN_140023a70(param_1);
    return;
  case 0x20:
    FUN_140018850(param_1);
    return;
  case 0x21:
    FUN_140018a90(param_1);
    return;
  case 0x22:
    FUN_1400163d0((longlong)param_1);
    return;
  case 0x23:
    FUN_140015700(&local_38,(longlong)param_1,param_3[1],(undefined8 *)param_3[2]);
    puVar3 = (undefined8 *)*param_3;
    if (puVar3 != (undefined8 *)0x0) {
      piVar4 = (int *)*puVar3;
      *puVar3 = local_38;
      uVar8 = puVar3[1];
      puVar3[1] = local_30;
      uVar5 = puVar3[2];
      puVar3[2] = local_28;
      local_38 = piVar4;
      local_30 = uVar8;
      local_28 = uVar5;
    }
    if (local_38 == (int *)0x0) {
      return;
    }
    LOCK();
    *local_38 = *local_38 + -1;
    UNLOCK();
    if (*local_38 != 0) {
      return;
    }
    free(local_38);
    return;
  case 0x24:
    FUN_140015a80((longlong)param_1,param_3[1]);
    return;
  case 0x25:
    plVar2 = *(longlong **)(param_1 + 0x68);
    puVar3 = (undefined8 *)param_3[1];
    if (plVar2 == (longlong *)0x0) {
      return;
    }
    if (*(code **)(*plVar2 + 0x28) == FUN_140011280) {
      *(undefined8 *)((longlong)plVar2 + 0xc) = *puVar3;
      *(undefined4 *)((longlong)plVar2 + 0x14) = *(undefined4 *)(puVar3 + 1);
      *(undefined2 *)(plVar2 + 3) = *(undefined2 *)((longlong)puVar3 + 0xc);
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x00014000311a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar2 + 0x28))();
    return;
  case 0x26:
    break;
  case 0x27:
    FUN_140020a20((longlong)param_1,(int *)param_3[1]);
    return;
  default:
    return;
  }
  FUN_1400207e0((longlong)param_1);
  return;
}

