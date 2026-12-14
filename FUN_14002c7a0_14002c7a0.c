// FUN_14002c7a0 @ 14002c7a0

bool FUN_14002c7a0(longlong param_1)

{
  undefined8 uVar1;
  int iVar2;
  
  uVar1 = QDate::currentDate();
  iVar2 = QDate::daysTo(param_1 + 8,uVar1);
  return iVar2 < 0x1e;
}

