// FUN_140025780 @ 140025780

void FUN_140025780(QObject *param_1,int param_2)

{
  QString *pQVar1;
  longlong lVar2;
  QMetaObject *pQVar3;
  int *local_48 [5];
  
  pQVar1 = *(QString **)(param_1 + 0x40);
  QString::number((int)local_48,param_2);
  QLabel::setText(pQVar1);
  if (local_48[0] != (int *)0x0) {
    LOCK();
    *local_48[0] = *local_48[0] + -1;
    UNLOCK();
    if (*local_48[0] == 0) {
      free(local_48[0]);
      lVar2 = *(longlong *)(param_1 + 0x28);
      pQVar3 = (QMetaObject *)PTR_DAT_140062990;
      goto joined_r0x00014002580a;
    }
  }
  lVar2 = *(longlong *)(param_1 + 0x28);
  pQVar3 = (QMetaObject *)PTR_DAT_140062990;
joined_r0x00014002580a:
  if (lVar2 != 0) {
    PTR_DAT_140062990 = pQVar3;
    *(int *)(lVar2 + 8) = param_2;
                    /* WARNING: Could not recover jumptable at 0x0001400257ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    QMetaObject::activate(param_1,pQVar3,0,(void **)0x0);
    return;
  }
  PTR_DAT_140062990 = pQVar3;
  return;
}

