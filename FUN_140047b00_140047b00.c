// FUN_140047b00 @ 140047b00

void FUN_140047b00(longlong param_1,undefined8 *param_2)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  code *local_10;
  
  local_28 = *param_2;
  local_20 = param_2[1];
  local_18 = *(undefined8 *)(param_1 + 0x10);
  local_10 = *(code **)(param_1 + 8);
  if (*(code **)(param_1 + 8) == (code *)0x0) {
    local_10 = _empty_exref;
  }
  QtPrivate::findByteArray(&local_18,0,&local_28);
  return;
}

