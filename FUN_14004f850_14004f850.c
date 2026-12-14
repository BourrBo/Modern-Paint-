// FUN_14004f850 @ 14004f850

int FUN_14004f850(uint param_1,undefined8 param_2,undefined4 param_3,char *param_4,
                 ulonglong *param_5)

{
  int iVar1;
  longlong *plVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  lconv *plVar6;
  longlong lVar7;
  size_t sVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  ulonglong uVar12;
  ulonglong *puVar13;
  ushort uVar14;
  undefined1 (*pauVar15) [10];
  char *pcVar16;
  uint uVar17;
  char *pcVar18;
  wchar_t *_Str;
  ushort uVar19;
  uint *puVar20;
  float10 fVar21;
  ushort uStack_c0;
  undefined1 local_a8 [3] [10];
  WCHAR local_8a;
  undefined2 local_88;
  int6 iStack_86;
  ushort uStack_80;
  int6 iStack_7e;
  undefined8 local_78;
  uint local_70;
  uint local_6c;
  uint auStack_68 [2];
  undefined2 local_60;
  int local_5c;
  WCHAR local_58;
  int local_54;
  undefined4 local_50;
  undefined4 local_4c;
  
  uVar17 = param_1 & 0x6000;
  piVar5 = _errno();
  iVar9 = (int)*param_4;
  iVar1 = *piVar5;
  local_6c = 0xffffffff;
  local_5c = 0;
  auStack_68[0] = 0xffffffff;
  auStack_68[1] = 0xfffffffd;
  local_60 = 0;
  local_58 = L'\0';
  local_54 = 0;
  local_50 = param_3;
  local_4c = 0xffffffff;
  local_78 = param_2;
  local_70 = uVar17;
LAB_14004f8f4:
  if (iVar9 == 0) {
    return local_54;
  }
  while (pcVar16 = param_4 + 1, iVar9 != 0x25) {
    FUN_14004e0b0(iVar9,&local_78);
    pcVar18 = param_4 + 1;
    iVar9 = (int)*pcVar18;
    param_4 = pcVar16;
    if (*pcVar18 == '\0') {
      return local_54;
    }
  }
  iVar9 = 0;
  local_6c = 0xffffffff;
  auStack_68[0] = 0xffffffff;
  puVar20 = &local_6c;
  uVar11 = 0;
  cVar3 = param_4[1];
  param_4 = pcVar16;
  local_70 = uVar17;
LAB_14004f961:
  iVar10 = (int)cVar3;
  pcVar18 = param_4;
  if (cVar3 != '\0') {
LAB_14004f973:
    param_4 = pcVar18 + 1;
    switch(cVar3) {
    case ' ':
      goto switchD_14004f98a_caseD_20;
    default:
      if ((9 < (byte)(cVar3 - 0x30U)) || (3 < uVar11)) goto LAB_14005023f;
      if (uVar11 == 0) {
        uVar11 = 1;
      }
      else {
LAB_140050164:
        if (uVar11 == 2) {
          uVar11 = 3;
        }
      }
      if (puVar20 == (uint *)0x0) goto LAB_14004fee1;
      if (-1 < (int)*puVar20) {
        *puVar20 = iVar10 + -0x30 + *puVar20 * 10;
        cVar3 = pcVar18[1];
        goto LAB_14004f961;
      }
      *puVar20 = iVar10 - 0x30;
      goto LAB_14004fee1;
    case '#':
      if (uVar11 != 0) goto LAB_14004fee1;
      local_70 = local_70 | 0x800;
      cVar3 = pcVar18[1];
      goto LAB_14004f961;
    case '%':
      FUN_14004e0b0(0x25,&local_78);
      break;
    case '\'':
      if (uVar11 != 0) goto LAB_14004fee1;
      local_70 = local_70 | 0x1000;
      plVar6 = localeconv();
      lVar7 = FUN_140052e00(&local_8a,(byte *)plVar6->thousands_sep,0x10,(byte *)&local_88);
      if (0 < (int)lVar7) {
        local_58 = local_8a;
      }
      local_5c = (int)lVar7;
      cVar3 = pcVar18[1];
      goto LAB_14004f961;
    case '*':
      if (puVar20 == (uint *)0x0) goto LAB_14004fefa;
      if ((uVar11 & 0xfffffffd) != 0) {
        cVar3 = pcVar18[1];
        puVar20 = (uint *)0x0;
        uVar11 = 4;
        goto LAB_14004f961;
      }
      uVar12 = *param_5;
      param_5 = param_5 + 1;
      *puVar20 = (uint)uVar12;
      if ((int)(uint)uVar12 < 0) {
        if (uVar11 == 0) {
          local_70 = local_70 | 0x400;
          puVar20 = (uint *)0x0;
          local_6c = -local_6c;
          cVar3 = pcVar18[1];
          goto LAB_14004f961;
        }
        auStack_68[0] = 0xffffffff;
      }
      cVar3 = pcVar18[1];
      puVar20 = (uint *)0x0;
      goto LAB_14004f961;
    case '+':
      if (uVar11 == 0) {
        local_70 = local_70 | 0x100;
      }
      goto LAB_14004fee1;
    case '-':
      if (uVar11 != 0) goto LAB_14004fee1;
      local_70 = local_70 | 0x400;
      cVar3 = pcVar18[1];
      goto LAB_14004f961;
    case '.':
      if (uVar11 < 2) {
        cVar3 = pcVar18[1];
        puVar20 = auStack_68;
        uVar11 = 2;
        auStack_68[0] = 0;
      }
      else {
LAB_14004fefa:
        cVar3 = pcVar18[1];
        uVar11 = 4;
      }
      goto LAB_14004f961;
    case '0':
      if (uVar11 == 0) {
        local_70 = local_70 | 0x200;
        goto LAB_14004fee1;
      }
      if (uVar11 < 4) goto LAB_140050164;
LAB_14005023f:
      FUN_14004e0b0(0x25,&local_78);
      param_4 = pcVar16;
      break;
    case 'A':
      puVar13 = (ulonglong *)*param_5;
      if ((local_70 & 4) != 0) goto LAB_14004fbcc;
LAB_14004ff25:
      uVar11 = (uint)puVar13;
      fVar21 = (float10)(double)puVar13;
      uStack_c0 = (ushort)((unkuint10)fVar21 >> 0x40);
      uVar4 = (uint)((ulonglong)puVar13 >> 0x20);
      local_88._0_1_ = SUB101(fVar21,0);
      local_88._1_1_ = (undefined1)((unkuint10)fVar21 >> 8);
      iStack_86 = (int6)((unkuint10)fVar21 >> 0x10);
      uStack_80 = uStack_c0;
      if (-1 < (int)(0x7ff00000 - ((-uVar11 | uVar11) >> 0x1f | uVar4 & 0x7fffffff))) {
        if ((short)uStack_c0 < 0) {
          local_70 = local_70 | 0x80;
        }
        if (((uVar11 == 0 && ((ulonglong)puVar13 & 0xfffff00000000) == 0) &&
             (uVar4 & 0x7ff00000) == 0x7ff00000) &&
           ((uVar11 != 0 || ((ulonglong)puVar13 & 0xfffff00000000) != 0) ||
            ((ulonglong)puVar13 & 0x7ff0000000000000) != 0)) {
          FUN_14004e350(uStack_c0 & 0x8000,0x14006239a,&local_78);
          param_5 = param_5 + 1;
          break;
        }
        uVar14 = uStack_c0 & 0x7fff;
        uVar12 = SUB108(fVar21,0);
        if (((uStack_c0 & 0x7fff) == 0) || (0x3c00 < uVar14)) {
          if ((uStack_c0 & 0x7fff) != 0) goto LAB_140050141;
          if (uVar12 != 0) {
            uVar14 = 0xfc05;
          }
        }
        else {
          uVar12 = uVar12 >> ((byte)(0x3c01 - uVar14) & 0x3f);
          uVar14 = uVar14 + (0x3c01 - uVar14);
LAB_140050141:
          uVar14 = uVar14 + 0xc004;
        }
        uVar12 = uVar12 >> 3;
        goto LAB_14005014d;
      }
LAB_14005017e:
      FUN_14004e350(0,0x140062396,&local_78);
      param_5 = param_5 + 1;
      break;
    case 'C':
LAB_14004fe02:
      auStack_68[0] = 0xffffffff;
      local_88._0_1_ = (byte)(uint)*param_5;
      local_88._1_1_ = (undefined1)((uint)*param_5 >> 8);
      FUN_14004e110(&local_88,1,&local_78);
      param_5 = param_5 + 1;
      break;
    case 'E':
      pauVar15 = (undefined1 (*) [10])*param_5;
      if ((local_70 & 4) != 0) goto LAB_14004fc7c;
LAB_14004fe3a:
      local_a8[0] = (undefined1  [10])(float10)(double)pauVar15;
      FUN_14004ed60(local_a8,&local_78);
      param_5 = param_5 + 1;
      break;
    case 'F':
      pauVar15 = (undefined1 (*) [10])*param_5;
      if ((local_70 & 4) != 0) goto LAB_14004fa3c;
LAB_14004fe75:
      local_a8[0] = (undefined1  [10])(float10)(double)pauVar15;
      FUN_14004e8d0(local_a8,&local_78);
      param_5 = param_5 + 1;
      break;
    case 'G':
      pauVar15 = (undefined1 (*) [10])*param_5;
      if ((local_70 & 4) != 0) goto LAB_14004fd21;
LAB_14004fea9:
      local_a8[0] = (undefined1  [10])(float10)(double)pauVar15;
      FUN_14004ee00(local_a8,&local_78);
      param_5 = param_5 + 1;
      break;
    case 'I':
      cVar3 = pcVar18[1];
      if (cVar3 == '6') {
        if (pcVar18[2] != '4') goto LAB_14005023f;
        param_4 = pcVar18 + 3;
        cVar3 = pcVar18[3];
        iVar9 = 3;
        uVar11 = 4;
      }
      else if (cVar3 == '3') {
        if (pcVar18[2] != '2') goto code_r0x0001400501c3;
        param_4 = pcVar18 + 3;
        cVar3 = pcVar18[3];
        iVar9 = 2;
        uVar11 = 4;
      }
      else {
        iVar9 = 3;
        uVar11 = 4;
      }
      goto LAB_14004f961;
    case 'L':
      local_70 = local_70 | 4;
      uVar11 = 4;
      cVar3 = pcVar18[1];
      goto LAB_14004f961;
    case 'S':
LAB_14004fab5:
      _Str = (wchar_t *)*param_5;
      if (_Str == (WCHAR *)0x0) {
        _Str = L"(null)";
      }
      if ((int)auStack_68[0] < 0) {
        sVar8 = wcslen(_Str);
        iVar9 = (int)sVar8;
      }
      else {
        iVar9 = FUN_1400528b0(_Str,(longlong)(int)auStack_68[0]);
      }
      FUN_14004e110(_Str,iVar9,&local_78);
      param_5 = param_5 + 1;
      break;
    case 'X':
    case 'o':
    case 'u':
    case 'x':
      local_70 = local_70 & 0xfffffeff;
      if (iVar9 == 3) {
        uVar12 = *param_5;
        local_88._0_1_ = (byte)uVar12;
        local_88._1_1_ = (undefined1)(uVar12 >> 8);
        iStack_86 = (int6)(uVar12 >> 0x10);
      }
      else {
        uVar11 = (uint)*param_5;
        uVar12 = (ulonglong)uVar11;
        if (iVar9 != 2) {
          local_88._0_1_ = (byte)uVar11;
          if (iVar9 == 1) {
            uVar12 = (ulonglong)(ushort)uVar11;
            local_88._1_1_ = (undefined1)(uVar11 >> 8);
            iStack_86 = 0;
            goto LAB_14004fb39;
          }
          if (iVar9 == 5) {
            uVar12 = (ulonglong)(byte)local_88;
          }
        }
        local_88._0_1_ = (byte)uVar12;
        local_88._1_1_ = (undefined1)(uVar12 >> 8);
        iStack_86 = (int6)(uVar12 >> 0x10);
      }
LAB_14004fb39:
      if (iVar10 == 0x75) goto LAB_14004fb9b;
      FUN_14004ef70(iVar10,uVar12,&local_78);
      param_5 = param_5 + 1;
      break;
    case 'a':
      puVar13 = (ulonglong *)*param_5;
      uVar4 = local_70 | 0x20;
      uVar11 = local_70 & 4;
      local_70 = uVar4;
      if (uVar11 == 0) goto LAB_14004ff25;
LAB_14004fbcc:
      uVar12 = *puVar13;
      uVar19 = (ushort)(uint)puVar13[1];
      uVar11 = (uint)(uVar12 >> 0x20) & 0x7fffffff | (uint)uVar12;
      if ((int)(0xfffe - ((-uVar11 | uVar11) >> 0x1f | (short)uVar19 * 2 & 0xffffU)) >> 0x10 != 0)
      goto LAB_14005017e;
      if ((short)uVar19 < 0) {
        local_70 = local_70 | 0x80;
      }
      uVar14 = uVar19 & 0x7fff;
      if ((uVar11 == 0) && (uVar14 == 0x7fff)) {
        FUN_14004e350((int)(short)uVar19 & 0x8000,0x14006239a,&local_78);
        param_5 = param_5 + 1;
      }
      else {
        if (((uint)puVar13[1] & 0x7fff) == 0) {
          if (uVar12 != 0) {
            uVar14 = 0xc002;
          }
        }
        else {
          uVar14 = uVar14 + 0xc001;
        }
LAB_14005014d:
        FUN_14004f410(uVar12,uVar14,&local_78);
        param_5 = param_5 + 1;
      }
      break;
    case 'c':
      auStack_68[0] = 0xffffffff;
      if (iVar9 - 2U < 2) goto LAB_14004fe02;
      local_88._0_1_ = (byte)(uint)*param_5;
      FUN_14004e220((char *)&local_88,1,&local_78);
      param_5 = param_5 + 1;
      break;
    case 'd':
    case 'i':
      local_70 = local_70 | 0x80;
      if (iVar9 == 3) {
        uVar12 = *param_5;
        local_88._0_1_ = (byte)uVar12;
        local_88._1_1_ = (undefined1)(uVar12 >> 8);
        iStack_86 = (int6)(uVar12 >> 0x10);
      }
      else {
        uVar11 = (uint)*param_5;
        uVar12 = (ulonglong)(int)uVar11;
        if (iVar9 != 2) {
          local_88._0_1_ = (byte)uVar11;
          if (iVar9 == 1) {
            uVar12 = (ulonglong)(short)uVar11;
            local_88._1_1_ = (undefined1)(uVar11 >> 8);
            iStack_86 = (int6)((short)uVar11 >> 0xf);
            goto LAB_14004fb8f;
          }
          if (iVar9 == 5) {
            uVar12 = (ulonglong)(char)(byte)local_88;
          }
        }
        local_88._0_1_ = (byte)uVar12;
        local_88._1_1_ = (undefined1)(uVar12 >> 8);
        iStack_86 = (int6)(uVar12 >> 0x10);
      }
LAB_14004fb8f:
      uStack_80 = (ushort)((longlong)uVar12 >> 0x3f);
      iStack_7e = (int6)((longlong)uVar12 >> 0x3f);
LAB_14004fb9b:
      FUN_14004e980(uVar12,&local_78);
      param_5 = param_5 + 1;
      break;
    case 'e':
      pauVar15 = (undefined1 (*) [10])*param_5;
      uVar4 = local_70 | 0x20;
      uVar11 = local_70 & 4;
      local_70 = uVar4;
      if (uVar11 == 0) goto LAB_14004fe3a;
LAB_14004fc7c:
      local_a8[0] = *pauVar15;
      FUN_14004ed60(local_a8,&local_78);
      param_5 = param_5 + 1;
      break;
    case 'f':
      pauVar15 = (undefined1 (*) [10])*param_5;
      uVar4 = local_70 | 0x20;
      uVar11 = local_70 & 4;
      local_70 = uVar4;
      if (uVar11 == 0) goto LAB_14004fe75;
LAB_14004fa3c:
      local_a8[0] = *pauVar15;
      FUN_14004e8d0(local_a8,&local_78);
      param_5 = param_5 + 1;
      break;
    case 'g':
      pauVar15 = (undefined1 (*) [10])*param_5;
      uVar4 = local_70 | 0x20;
      uVar11 = local_70 & 4;
      local_70 = uVar4;
      if (uVar11 == 0) goto LAB_14004fea9;
LAB_14004fd21:
      local_a8[0] = *pauVar15;
      FUN_14004ee00(local_a8,&local_78);
      param_5 = param_5 + 1;
      break;
    case 'h':
      cVar3 = pcVar18[1];
      iVar9 = 1;
      uVar11 = 4;
      if (cVar3 == 'h') {
        param_4 = pcVar18 + 2;
        cVar3 = pcVar18[2];
        iVar9 = 5;
      }
      goto LAB_14004f961;
    case 'j':
    case 't':
    case 'z':
      cVar3 = pcVar18[1];
      iVar9 = 3;
      uVar11 = 4;
      goto LAB_14004f961;
    case 'l':
      cVar3 = pcVar18[1];
      iVar9 = 2;
      uVar11 = 4;
      if (cVar3 == 'l') {
        param_4 = pcVar18 + 2;
        cVar3 = pcVar18[2];
        iVar9 = 3;
      }
      goto LAB_14004f961;
    case 'm':
      pcVar16 = strerror(iVar1);
      FUN_14004e300(pcVar16,&local_78);
      break;
    case 'n':
      plVar2 = (longlong *)*param_5;
      param_5 = param_5 + 1;
      if (iVar9 == 5) {
        *(char *)plVar2 = (char)local_54;
      }
      else if (iVar9 == 1) {
        *(short *)plVar2 = (short)local_54;
      }
      else if ((iVar9 == 2) || (iVar9 != 3)) {
        *(int *)plVar2 = local_54;
      }
      else {
        *plVar2 = (longlong)local_54;
      }
      break;
    case 'p':
      if ((uVar11 == 0) && (local_70 == uVar17)) {
        auStack_68[0] = 0x10;
        local_70 = uVar17 | 0x200;
      }
      uVar12 = *param_5;
      uStack_80 = 0;
      iStack_7e = 0;
      local_88._0_1_ = (byte)uVar12;
      local_88._1_1_ = (undefined1)(uVar12 >> 8);
      iStack_86 = (int6)(uVar12 >> 0x10);
      FUN_14004ef70(0x78,uVar12,&local_78);
      param_5 = param_5 + 1;
      break;
    case 's':
      if (iVar9 - 2U < 2) goto LAB_14004fab5;
      FUN_14004e300((char *)*param_5,&local_78);
      param_5 = param_5 + 1;
    }
    iVar9 = (int)*param_4;
    goto LAB_14004f8f4;
  }
  iVar9 = 0;
  goto LAB_14004f8f4;
code_r0x0001400501c3:
  uVar11 = 4;
  iVar9 = 3;
  iVar10 = 0x33;
  pcVar18 = param_4;
  goto LAB_14004f973;
switchD_14004f98a_caseD_20:
  if (uVar11 == 0) {
    local_70 = local_70 | 0x40;
    cVar3 = pcVar18[1];
  }
  else {
LAB_14004fee1:
    cVar3 = pcVar18[1];
  }
  goto LAB_14004f961;
}

