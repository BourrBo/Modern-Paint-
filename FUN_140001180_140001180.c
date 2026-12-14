// FUN_140001180 @ 140001180

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_140001180(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  longlong lVar7;
  LPTOP_LEVEL_EXCEPTION_FILTER pPVar8;
  undefined8 *puVar9;
  char **ppcVar10;
  size_t sVar11;
  char *pcVar12;
  char **ppcVar13;
  longlong lVar14;
  LPSTARTUPINFOA p_Var15;
  LPSTARTUPINFOA p_Var16;
  LPSTARTUPINFOA p_Var17;
  LPSTARTUPINFOA p_Var18;
  ulonglong uVar19;
  longlong unaff_GS_OFFSET;
  bool bVar20;
  _STARTUPINFOA local_a8;
  
  puVar4 = PTR_DAT_140062d50;
  p_Var16 = &local_a8;
  p_Var15 = p_Var16;
  for (lVar14 = 0xd; lVar14 != 0; lVar14 = lVar14 + -1) {
    *(undefined8 *)p_Var15 = 0;
    p_Var15 = (LPSTARTUPINFOA)&p_Var15->lpReserved;
  }
  uVar19 = (ulonglong)*(uint *)PTR_DAT_140062d50;
  p_Var15 = (LPSTARTUPINFOA)0x0;
  p_Var17 = p_Var16;
  if (*(uint *)PTR_DAT_140062d50 != 0) {
    GetStartupInfoA(p_Var16);
    p_Var15 = p_Var16;
  }
  puVar5 = PTR_DAT_140062da0;
  lVar14 = *(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x30) + 8);
  while( true ) {
    LOCK();
    lVar7 = *(longlong *)puVar5;
    if (lVar7 == 0) {
      *(longlong *)puVar5 = lVar14;
      lVar7 = 0;
    }
    p_Var16 = (LPSTARTUPINFOA)PTR_DAT_140062e30;
    puVar6 = PTR_DAT_140062db0;
    UNLOCK();
    if (lVar7 == 0) {
      bVar20 = false;
      iVar3 = *(int *)PTR_DAT_140062db0;
      goto joined_r0x000140001401;
    }
    if (lVar14 == lVar7) break;
    p_Var15 = (LPSTARTUPINFOA)0x3e8;
    Sleep(1000);
  }
  bVar20 = true;
  iVar3 = *(int *)PTR_DAT_140062db0;
joined_r0x000140001401:
  if (iVar3 == 1) {
    p_Var15 = (LPSTARTUPINFOA)0x1f;
    _amsg_exit(0x1f);
    iVar3 = *(int *)puVar6;
    p_Var16 = (LPSTARTUPINFOA)PTR_DAT_140062e00;
    p_Var18 = (LPSTARTUPINFOA)PTR_DAT_140062e10;
  }
  else {
    if (*(int *)PTR_DAT_140062db0 == 0) {
      *(undefined4 *)PTR_DAT_140062db0 = 1;
      p_Var15 = (LPSTARTUPINFOA)PTR_DAT_140062e20;
      _initterm();
    }
    else {
      DAT_14006d008 = 1;
      p_Var16 = p_Var17;
    }
    iVar3 = *(int *)puVar6;
    p_Var17 = p_Var16;
    p_Var16 = (LPSTARTUPINFOA)PTR_DAT_140062e00;
    p_Var18 = (LPSTARTUPINFOA)PTR_DAT_140062e10;
  }
  PTR_DAT_140062e00 = (undefined *)p_Var16;
  PTR_DAT_140062e10 = (undefined *)p_Var18;
  if (iVar3 == 1) {
    _initterm();
    *(undefined4 *)puVar6 = 2;
    p_Var15 = p_Var16;
    p_Var17 = p_Var18;
  }
  if (!bVar20) {
    LOCK();
    *(undefined8 *)puVar5 = 0;
    UNLOCK();
  }
  if (*(code **)PTR_PTR_140062cf0 != (code *)0x0) {
    param_3 = 0;
    p_Var17 = (LPSTARTUPINFOA)0x2;
    p_Var15 = (LPSTARTUPINFOA)0x0;
    (**(code **)PTR_PTR_140062cf0)();
  }
  FUN_14004cfe0(p_Var15,p_Var17,param_3,uVar19);
  pPVar8 = SetUnhandledExceptionFilter(FUN_14004d3b0);
  *(LPTOP_LEVEL_EXCEPTION_FILTER *)PTR_DAT_140062d90 = pPVar8;
  FUN_140052aa0(FUN_140001000);
  FUN_14004cd60();
  _DAT_14006dbc0 = PTR_IMAGE_DOS_HEADER_140062d00;
  puVar9 = (undefined8 *)FUN_1400529b0();
  iVar3 = DAT_14006d028;
  bVar20 = false;
  pcVar12 = (char *)*puVar9;
  if (pcVar12 != (char *)0x0) {
    do {
      cVar2 = *pcVar12;
      if (cVar2 < '!') {
        if ((cVar2 == '\0') || (!bVar20)) goto LAB_1400012c0;
        bVar20 = true;
      }
      else if (cVar2 == '\"') {
        bVar20 = (bool)(bVar20 ^ 1);
      }
      pcVar12 = pcVar12 + 1;
    } while( true );
  }
  goto LAB_1400012e7;
LAB_1400012c0:
  _DAT_14006dbc8 = pcVar12;
  if (cVar2 != '\0') {
    do {
      pcVar12 = pcVar12 + 1;
      _DAT_14006dbc8 = pcVar12;
      if (*pcVar12 == '\0') break;
    } while (*pcVar12 < '!');
  }
LAB_1400012e7:
  if ((*(int *)puVar4 != 0) && (_DAT_140054000 = 10, ((byte)local_a8.dwFlags & 1) != 0)) {
    _DAT_140054000 = (uint)local_a8.wShowWindow;
  }
  iVar1 = DAT_14006d028 + 1;
  ppcVar10 = malloc((longlong)iVar1 * 8);
  lVar14 = (longlong)DAT_14006d020;
  ppcVar13 = ppcVar10;
  if (0 < iVar3) {
    uVar19 = 0;
    do {
      sVar11 = strlen(*(char **)(lVar14 + uVar19 * 8));
      pcVar12 = malloc(sVar11 + 1);
      ppcVar10[uVar19] = pcVar12;
      memcpy(pcVar12,*(void **)(lVar14 + uVar19 * 8),sVar11 + 1);
      bVar20 = iVar3 - 1 != uVar19;
      uVar19 = uVar19 + 1;
    } while (bVar20);
    ppcVar13 = ppcVar10 + (longlong)iVar1 + -1;
  }
  *ppcVar13 = (char *)0x0;
  DAT_14006d020 = ppcVar10;
  FUN_14004cb70();
  iVar3 = DAT_14006d028;
  **(undefined8 **)PTR_PTR___initenv_140062d10 = DAT_14006d018;
  DAT_14006d010 = FUN_140053280(iVar3,DAT_14006d020);
  if (DAT_14006d00c == 0) {
                    /* WARNING: Subroutine does not return */
    exit(DAT_14006d010);
  }
  if (DAT_14006d008 == 0) {
    _cexit();
    return DAT_14006d010;
  }
  return DAT_14006d010;
}

