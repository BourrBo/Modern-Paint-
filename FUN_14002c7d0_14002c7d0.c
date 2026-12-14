// FUN_14002c7d0 @ 14002c7d0

undefined8 FUN_14002c7d0(undefined8 param_1,int *param_2)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong local_48;
  char *local_40;
  int *local_38 [4];
  
  lVar4 = 0;
  iVar3 = *param_2;
  if (iVar3 == 1) {
    local_40 = "Pro License";
    do {
      local_48 = lVar4 + 1;
      lVar1 = lVar4 + 1;
      lVar4 = local_48;
    } while ("Pro License"[lVar1] != '\0');
  }
  else {
    if (iVar3 != 2) {
      if (iVar3 == 0) {
        bVar2 = FUN_14002c7a0((longlong)param_2);
        lVar4 = 0;
        if (!bVar2) {
          local_40 = "Free Version";
          do {
            local_48 = lVar4 + 1;
            lVar1 = lVar4 + 1;
            lVar4 = local_48;
          } while ("Free Version"[lVar1] != '\0');
          goto LAB_14002c841;
        }
        do {
          local_48 = lVar4 + 1;
          lVar1 = lVar4 + 1;
          lVar4 = local_48;
        } while ("Trial: %1 days remaining"[lVar1] != '\0');
        local_40 = "Trial: %1 days remaining";
        QString::fromUtf8(local_38,&local_48);
        lVar4 = 0;
        if (*param_2 == 0) {
          uVar5 = QDate::currentDate();
          iVar3 = QDate::daysTo(param_2 + 2,uVar5);
          iVar3 = 0x1e - iVar3;
          if (iVar3 < 0) {
            iVar3 = 0;
          }
          lVar4 = (longlong)iVar3;
        }
        QString::arg(param_1,local_38,lVar4,0,10,0x20);
        if (local_38[0] != (int *)0x0) {
          LOCK();
          *local_38[0] = *local_38[0] + -1;
          UNLOCK();
          if (*local_38[0] == 0) {
            free(local_38[0]);
          }
        }
      }
      else {
        do {
          local_48 = lVar4 + 1;
          lVar1 = lVar4 + 1;
          lVar4 = local_48;
        } while ("Unknown"[lVar1] != '\0');
        local_40 = "Unknown";
        QString::fromUtf8(param_1,&local_48);
      }
      return param_1;
    }
    local_40 = "Enterprise License";
    do {
      local_48 = lVar4 + 1;
      lVar1 = lVar4 + 1;
      lVar4 = local_48;
    } while ("Enterprise License"[lVar1] != '\0');
  }
LAB_14002c841:
  QString::fromUtf8(param_1,&local_48);
  return param_1;
}

