// FUN_140002190 @ 140002190

uint FUN_140002190(undefined8 param_1,longlong param_2,longlong param_3)

{
  uint uVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  local_28 = *(undefined8 *)(param_3 + 0x10);
  local_20 = *(undefined8 *)(param_3 + 8);
  local_18 = *(undefined8 *)(param_2 + 0x10);
  local_10 = *(undefined8 *)(param_2 + 8);
  uVar1 = QtPrivate::compareStrings(&local_18,&local_28,1);
  return uVar1 >> 0x1f;
}

