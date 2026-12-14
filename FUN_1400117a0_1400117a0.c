// FUN_1400117a0 @ 1400117a0

longlong FUN_1400117a0(longlong param_1,type_info *param_2)

{
  char cVar1;
  longlong lVar2;
  
  lVar2 = param_1 + 0x10;
  if (param_2 != (type_info *)&DAT_1400592b0) {
    cVar1 = std::type_info::operator==(param_2,(type_info *)&PTR_PTR_vtable_1400592a0);
    if (cVar1 == '\0') {
      lVar2 = 0;
    }
  }
  return lVar2;
}

