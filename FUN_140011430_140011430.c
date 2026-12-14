// FUN_140011430 @ 140011430

void FUN_140011430(undefined8 *param_1)

{
  char *pcVar1;
  undefined8 *puVar2;
  int *piVar3;
  undefined8 uVar4;
  int iVar5;
  longlong *plVar6;
  QString *pQVar7;
  undefined4 *puVar8;
  longlong lVar9;
  longlong local_68;
  undefined *local_60;
  undefined8 local_58;
  undefined8 local_50;
  int *local_48 [5];
  
  puVar2 = (undefined8 *)*param_1;
  piVar3 = (int *)*puVar2;
  iVar5 = *piVar3 + 1;
  *piVar3 = iVar5;
  if (0x50 < iVar5) {
    return;
  }
  QApplication::activeModalWidget();
  plVar6 = (longlong *)QMetaObject::cast((QObject *)staticMetaObject_exref);
  if (plVar6 != (longlong *)0x0) {
    local_58 = 0;
    local_50 = 0;
    pQVar7 = (QString *)qt_qFindChild_helper(plVar6,&local_58,staticMetaObject_exref,1);
    if (pQVar7 != (QString *)0x0) {
      lVar9 = 0;
      do {
        local_68 = lVar9 + 1;
        pcVar1 = &DAT_140058765 + lVar9;
        lVar9 = local_68;
      } while (*pcVar1 != '\0');
      local_60 = &DAT_140058764;
      QString::fromUtf8(local_48,&local_68);
      QPlainTextEdit::setPlainText(pQVar7);
      if (local_48[0] != (int *)0x0) {
        LOCK();
        *local_48[0] = *local_48[0] + -1;
        UNLOCK();
        if (*local_48[0] == 0) {
          free(local_48[0]);
        }
      }
    }
                    /* WARNING: Could not recover jumptable at 0x00014001151c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar6 + 0x1b8))(plVar6);
    return;
  }
  lVar9 = puVar2[2];
  uVar4 = *(undefined8 *)self_exref;
  puVar8 = operator_new(0x30);
  *puVar8 = 1;
  *(undefined8 *)(puVar8 + 8) = 0;
  *(code **)(puVar8 + 2) = FUN_140011720;
  if (*(code **)(lVar9 + 0x10) != (code *)0x0) {
    (**(code **)(lVar9 + 0x10))(puVar8 + 4,lVar9,2);
    *(undefined8 *)(puVar8 + 10) = *(undefined8 *)(lVar9 + 0x18);
    *(undefined8 *)(puVar8 + 8) = *(undefined8 *)(lVar9 + 0x10);
  }
                    /* WARNING: Could not recover jumptable at 0x0001400115ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  QTimer::singleShotImpl(0x19,0,uVar4,puVar8);
  return;
}

