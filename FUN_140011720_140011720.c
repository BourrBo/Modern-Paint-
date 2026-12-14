// FUN_140011720 @ 140011720

longlong FUN_140011720(longlong param_1,type_info *param_2)

{
  char cVar1;
  longlong in_RAX;
  longlong lVar2;
  longlong extraout_RAX;
  
  if ((int)param_1 == 0) {
    if (param_2 != (type_info *)0x0) {
      if (*(code **)(param_2 + 0x20) != (code *)0x0) {
        (**(code **)(param_2 + 0x20))(param_2 + 0x10,param_2 + 0x10,3);
      }
      operator_delete(param_2,0x30);
      return extraout_RAX;
    }
  }
  else if ((int)param_1 == 1) {
    if (*(longlong *)(param_2 + 0x20) != 0) {
                    /* WARNING: Could not recover jumptable at 0x000140011747. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      lVar2 = (**(code **)(param_2 + 0x28))(param_2 + 0x10);
      return lVar2;
    }
    std::__throw_bad_function_call();
    lVar2 = param_1 + 0x10;
    if (param_2 != (type_info *)&DAT_1400592b0) {
      cVar1 = std::type_info::operator==(param_2,(type_info *)&PTR_PTR_vtable_1400592a0);
      if (cVar1 == '\0') {
        lVar2 = 0;
      }
    }
    return lVar2;
  }
  return in_RAX;
}

