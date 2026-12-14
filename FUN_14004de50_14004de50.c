// FUN_14004de50 @ 14004de50

double FUN_14004de50(double param_1)

{
  double dVar1;
  int *piVar2;
  undefined1 local_38 [10];
  float10 local_28 [2];
  
  if ((((((ulonglong)param_1 & 0xfffff00000000) != 0 || SUB84(param_1,0) != 0) ||
       ((ulonglong)param_1 & 0x7ff0000000000000) != 0) &&
       ((ulonglong)param_1 & 0x7ff0000000000000) != 0) &&
     (((uint)((ulonglong)param_1 >> 0x20) & 0x7ff00000) == 0x7ff00000)) {
    if (((ulonglong)param_1 & 0xfffff00000000) != 0 || SUB84(param_1,0) != 0) {
      piVar2 = _errno();
      *piVar2 = 0x21;
      FUN_14004d350(1,&DAT_140062370,param_1,0,param_1);
      return param_1;
    }
    piVar2 = _errno();
    dVar1 = DAT_140062378;
    *piVar2 = 0x21;
    FUN_14004d350(1,&DAT_140062370,param_1,0,dVar1);
    return dVar1;
  }
  local_38 = (undefined1  [10])(float10)param_1;
  FUN_14004df70(local_28,&local_38);
  return (double)local_28[0];
}

