// FUN_140003470 @ 140003470

void FUN_140003470(longlong param_1)

{
  if (*(code **)(param_1 + 0x10) != (code *)0x0) {
    (**(code **)(param_1 + 0x10))(param_1,param_1,3);
  }
  return;
}

