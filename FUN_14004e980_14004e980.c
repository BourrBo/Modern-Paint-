// FUN_14004e980 @ 14004e980

void FUN_14004e980(ulonglong param_1,undefined8 *param_2)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  bool bVar4;
  longlong lVar5;
  uint uVar6;
  ulonglong uVar7;
  char *pcVar8;
  int iVar9;
  char *pcVar10;
  ulonglong uVar11;
  int iVar12;
  char *pcVar13;
  undefined8 auStack_60 [5];
  
  iVar3 = *(int *)(param_2 + 2);
  uVar11 = (ulonglong)*(uint *)(param_2 + 1);
  iVar12 = *(int *)((longlong)param_2 + 0xc);
  auStack_60[0] = 0x14004e9dc;
  uVar7 = FUN_14004dc00();
  lVar5 = -uVar7;
  pcVar1 = &stack0xffffffffffffffc8 + lVar5;
  pcVar13 = pcVar1;
  if ((uVar11 & 0x80) == 0) {
LAB_14004e9fb:
    if (param_1 != 0) goto LAB_14004ea07;
  }
  else {
    if (-1 < (longlong)param_1) {
      uVar11 = uVar11 & 0xffffffffffffff7f;
      *(int *)(param_2 + 1) = (int)uVar11;
      goto LAB_14004e9fb;
    }
    param_1 = -param_1;
LAB_14004ea07:
    do {
      pcVar10 = pcVar13 + 1;
      pcVar8 = pcVar13;
      if ((((pcVar1 != pcVar13) && ((uVar11 & 0x1000) != 0)) && (*(short *)(param_2 + 4) != 0)) &&
         (((longlong)pcVar13 - (longlong)pcVar1) % 4 == 3)) {
        *pcVar13 = ',';
        pcVar8 = pcVar10;
        pcVar10 = pcVar13 + 2;
      }
      pcVar13 = pcVar10;
      *pcVar8 = (char)param_1 + (char)(param_1 / 10) * -10 + '0';
      bVar4 = 9 < param_1;
      param_1 = param_1 / 10;
    } while (bVar4);
  }
  if (iVar3 < 1) {
    if ((pcVar1 != pcVar13) || (iVar3 == 0)) goto LAB_14004eade;
  }
  else {
    iVar9 = iVar3 - ((int)pcVar13 - (int)pcVar1);
    if (0 < iVar9) {
      uVar6 = iVar9 - 1;
      pcVar10 = pcVar13;
      do {
        pcVar8 = pcVar10 + 1;
        *pcVar10 = '0';
        pcVar10 = pcVar8;
      } while (pcVar13 + (ulonglong)uVar6 + 1 != pcVar8);
      pcVar13 = pcVar13 + (longlong)(int)uVar6 + 1;
    }
    if (pcVar1 != pcVar13) goto LAB_14004eade;
  }
  *pcVar13 = '0';
  pcVar13 = pcVar13 + 1;
LAB_14004eade:
  if (0 < iVar12) {
    iVar12 = iVar12 - ((int)pcVar13 - (int)pcVar1);
    *(int *)((longlong)param_2 + 0xc) = iVar12;
    if (0 < iVar12) {
      if ((uVar11 & 0x1c0) != 0) {
        *(int *)((longlong)param_2 + 0xc) = iVar12 + -1;
      }
      if ((iVar3 < 0) && (((uint)uVar11 & 0x600) == 0x200)) {
        iVar3 = *(int *)((longlong)param_2 + 0xc);
        uVar6 = iVar3 - 1;
        *(uint *)((longlong)param_2 + 0xc) = uVar6;
        if (0 < iVar3) {
          pcVar10 = pcVar13;
          do {
            pcVar8 = pcVar10 + 1;
            *pcVar10 = '0';
            pcVar10 = pcVar8;
          } while (pcVar8 != pcVar13 + (ulonglong)uVar6 + 1);
          pcVar13 = pcVar13 + (ulonglong)uVar6 + 1;
          *(undefined4 *)((longlong)param_2 + 0xc) = 0xffffffff;
        }
      }
      else if (((uVar11 & 0x400) == 0) &&
              (iVar3 = *(int *)((longlong)param_2 + 0xc),
              *(int *)((longlong)param_2 + 0xc) = iVar3 + -1, 0 < iVar3)) {
        do {
          *(undefined8 *)((longlong)auStack_60 + lVar5) = 0x14004eb2e;
          FUN_14004e0b0(0x20,param_2);
          iVar3 = *(int *)((longlong)param_2 + 0xc);
          *(int *)((longlong)param_2 + 0xc) = iVar3 + -1;
        } while (0 < iVar3);
        uVar11 = (ulonglong)*(uint *)(param_2 + 1);
      }
    }
  }
  if ((uVar11 & 0x80) == 0) {
    if ((uVar11 & 0x100) == 0) {
      pcVar10 = pcVar13;
      if ((uVar11 & 0x40) != 0) {
        pcVar10 = pcVar13 + 1;
        *pcVar13 = ' ';
      }
    }
    else {
      *pcVar13 = '+';
      pcVar10 = pcVar13 + 1;
    }
  }
  else {
    pcVar10 = pcVar13 + 1;
    *pcVar13 = '-';
  }
  if (pcVar10 <= pcVar1) goto LAB_14004eb90;
  do {
    pcVar10 = pcVar10 + -1;
    cVar2 = *pcVar10;
    *(undefined8 *)((longlong)auStack_60 + lVar5) = 0x14004eb71;
    FUN_14004e0b0((int)cVar2,param_2);
  } while (pcVar1 != pcVar10);
  iVar3 = *(int *)((longlong)param_2 + 0xc);
  *(int *)((longlong)param_2 + 0xc) = iVar3 + -1;
  while (0 < iVar3) {
    *(undefined8 *)((longlong)auStack_60 + lVar5) = 0x14004eb90;
    FUN_14004e0b0(0x20,param_2);
LAB_14004eb90:
    iVar3 = *(int *)((longlong)param_2 + 0xc);
    *(int *)((longlong)param_2 + 0xc) = iVar3 + -1;
  }
  return;
}

