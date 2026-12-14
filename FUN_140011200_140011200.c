// FUN_140011200 @ 140011200

undefined8 FUN_140011200(undefined8 *param_1,undefined8 *param_2,int param_3)

{
  if (param_3 == 0) {
    *param_1 = &PTR_PTR_vtable_1400592e0;
    return 0;
  }
  if (param_3 != 1) {
    if (param_3 == 2) {
      *param_1 = *param_2;
    }
    return 0;
  }
  *param_1 = param_2;
  return 0;
}

