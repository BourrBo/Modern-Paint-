// FUN_1400521f0 @ 1400521f0

undefined8 * FUN_1400521f0(undefined8 *param_1,uint param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined8 *puVar4;
  
  if (((param_2 & 3) != 0) &&
     (param_1 = FUN_140051fd0(param_1,*(int *)(&DAT_1400625c0 +
                                              (longlong)(int)((param_2 & 3) - 1) * 4),0),
     param_1 == (undefined8 *)0x0)) {
    return (undefined8 *)0x0;
  }
  uVar3 = (int)param_2 >> 2;
  if (uVar3 != 0) {
    puVar2 = DAT_14006d1c0;
    if (DAT_14006d1c0 == (undefined8 *)0x0) {
      FUN_140051d40(1);
      puVar2 = DAT_14006d1c0;
      if (DAT_14006d1c0 == (undefined8 *)0x0) {
        puVar2 = (undefined8 *)FUN_140051e60(1);
        if (puVar2 == (undefined8 *)0x0) {
          DAT_14006d1c0 = (undefined8 *)0x0;
          return (undefined8 *)0x0;
        }
        DAT_14006d1c0 = puVar2;
        *(undefined8 *)((longlong)puVar2 + 0x14) = 0x27100000001;
        *puVar2 = 0;
      }
      if (DAT_14006db30 == 2) {
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_14006db68);
      }
    }
    while( true ) {
      puVar4 = puVar2;
      uVar1 = uVar3 & 1;
      uVar3 = (int)uVar3 >> 1;
      if (uVar1 != 0) {
        puVar2 = (undefined8 *)FUN_1400520c0((longlong)param_1,(longlong)puVar4);
        if (puVar2 == (undefined8 *)0x0) {
          return (undefined8 *)0x0;
        }
        FUN_140051f60(param_1);
        param_1 = puVar2;
      }
      if (uVar3 == 0) break;
      puVar2 = (undefined8 *)*puVar4;
      if ((undefined8 *)*puVar4 == (undefined8 *)0x0) {
        FUN_140051d40(1);
        puVar2 = (undefined8 *)*puVar4;
        if (puVar2 == (undefined8 *)0x0) {
          puVar2 = (undefined8 *)FUN_1400520c0((longlong)puVar4,(longlong)puVar4);
          *puVar4 = puVar2;
          if (puVar2 == (undefined8 *)0x0) {
            return (undefined8 *)0x0;
          }
          *puVar2 = 0;
        }
        if (DAT_14006db30 == 2) {
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_14006db68);
        }
      }
    }
  }
  return param_1;
}

