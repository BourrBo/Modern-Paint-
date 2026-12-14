// FUN_140002140 @ 140002140

undefined8 FUN_140002140(undefined8 param_1,longlong param_2,longlong param_3)

{
  undefined8 uVar1;
  longlong local_28;
  undefined8 local_20;
  longlong local_18;
  undefined8 local_10;
  
  uVar1 = 0;
  local_28 = *(longlong *)(param_2 + 0x10);
  if (local_28 == *(longlong *)(param_3 + 0x10)) {
    local_10 = *(undefined8 *)(param_2 + 8);
    local_20 = *(undefined8 *)(param_3 + 8);
    local_18 = local_28;
    uVar1 = QtPrivate::equalStrings(&local_18,&local_28);
  }
  return uVar1;
}

