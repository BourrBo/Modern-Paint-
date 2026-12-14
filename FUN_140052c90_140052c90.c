// FUN_140052c90 @ 140052c90

undefined8
FUN_140052c90(LPWSTR param_1,byte *param_2,ulonglong param_3,byte *param_4,UINT param_5,uint param_6
             )

{
  byte TestChar;
  uint uVar1;
  char cVar2;
  BOOL BVar3;
  int iVar4;
  int *piVar5;
  undefined4 local_1c;
  
  if (param_2 == (byte *)0x0) {
    return 0;
  }
  if (param_3 == 0) {
    return 0xfffffffe;
  }
  TestChar = *param_2;
  local_1c = *(undefined4 *)param_4;
  param_4[0] = 0;
  param_4[1] = 0;
  param_4[2] = 0;
  param_4[3] = 0;
  if (TestChar == 0) {
    *param_1 = L'\0';
    return 0;
  }
  if (param_6 < 2) {
LAB_140052d44:
    if (param_5 == 0) {
      *param_1 = (ushort)*param_2;
      return 1;
    }
    iVar4 = MultiByteToWideChar(param_5,8,(LPCSTR)param_2,1,param_1,1);
    if (iVar4 != 0) {
      return 1;
    }
  }
  else {
    cVar2 = (char)local_1c;
    if (cVar2 == '\0') {
      BVar3 = IsDBCSLeadByteEx(param_5,TestChar);
      if (BVar3 == 0) goto LAB_140052d44;
      if (param_3 < 2) {
        *param_4 = *param_2;
        return 0xfffffffe;
      }
    }
    else {
      uVar1 = (uint)local_1c >> 0x10;
      local_1c._2_2_ = (undefined2)uVar1;
      local_1c._0_2_ = CONCAT11(TestChar,cVar2);
      param_2 = (byte *)&local_1c;
    }
    iVar4 = MultiByteToWideChar(param_5,8,(LPCSTR)param_2,2,param_1,1);
    if (iVar4 != 0) {
      return 2;
    }
  }
  piVar5 = _errno();
  *piVar5 = 0x2a;
  return 0xffffffff;
}

