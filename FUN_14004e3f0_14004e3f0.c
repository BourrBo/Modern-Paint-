// FUN_14004e3f0 @ 14004e3f0

void FUN_14004e3f0(undefined8 *param_1)

{
  char cVar1;
  ulonglong uVar2;
  longlong lVar3;
  lconv *plVar4;
  longlong lVar5;
  WCHAR WVar6;
  LPSTR pCVar7;
  undefined8 auStack_60 [5];
  CHAR aCStack_38 [6];
  WCHAR local_32;
  byte local_30 [8];
  LPSTR pCVar8;
  
  if (*(int *)((longlong)param_1 + 0x14) == -3) {
    local_30[0] = 0;
    local_30[1] = 0;
    local_30[2] = 0;
    local_30[3] = 0;
    local_30[4] = 0;
    local_30[5] = 0;
    local_30[6] = 0;
    local_30[7] = 0;
    auStack_60[0] = 0x14004e4a1;
    plVar4 = localeconv();
    auStack_60[0] = 0x14004e4b6;
    lVar5 = FUN_140052e00(&local_32,(byte *)plVar4->decimal_point,0x10,local_30);
    if ((int)lVar5 < 1) {
      local_32 = *(WCHAR *)(param_1 + 3);
    }
    else {
      *(WCHAR *)(param_1 + 3) = local_32;
    }
    *(int *)((longlong)param_1 + 0x14) = (int)lVar5;
    WVar6 = local_32;
  }
  else {
    WVar6 = *(WCHAR *)(param_1 + 3);
  }
  if (WVar6 == L'\0') {
    auStack_60[0] = 0x14004e482;
    FUN_14004e0b0(0x2e,param_1);
    return;
  }
  auStack_60[0] = 0x14004e427;
  uVar2 = FUN_14004dc00();
  lVar5 = -uVar2;
  local_30[0] = 0;
  local_30[1] = 0;
  local_30[2] = 0;
  local_30[3] = 0;
  local_30[4] = 0;
  local_30[5] = 0;
  local_30[6] = 0;
  local_30[7] = 0;
  *(undefined8 *)((longlong)auStack_60 + lVar5) = 0x14004e443;
  lVar3 = FUN_140052b50(aCStack_38 + lVar5,WVar6);
  if ((int)lVar3 < 1) {
    *(undefined8 *)((longlong)auStack_60 + lVar5) = 0x14004e4dd;
    FUN_14004e0b0(0x2e,param_1);
  }
  else {
    pCVar8 = aCStack_38 + lVar5;
    do {
      pCVar7 = pCVar8 + 1;
      cVar1 = *pCVar8;
      *(undefined8 *)((longlong)auStack_60 + lVar5) = 0x14004e463;
      FUN_14004e0b0((int)cVar1,param_1);
      pCVar8 = pCVar7;
    } while (pCVar7 != aCStack_38 + (ulonglong)((int)lVar3 - 1) + lVar5 + 1);
  }
  return;
}

