// FUN_14004e4f0 @ 14004e4f0

void FUN_14004e4f0(int param_1,char *param_2,uint param_3,undefined8 *param_4)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *(int *)((longlong)param_4 + 0xc);
  if ((int)param_3 < 1) {
    if (iVar4 < 1) {
      if (iVar4 == 0) goto LAB_14004e522;
      *(undefined4 *)((longlong)param_4 + 0xc) = 0xffffffff;
      goto joined_r0x00014004e69c;
    }
    iVar4 = iVar4 + -1;
    *(int *)((longlong)param_4 + 0xc) = iVar4;
LAB_14004e522:
    iVar5 = *(int *)(param_4 + 2);
    if (iVar4 <= iVar5) {
      *(undefined4 *)((longlong)param_4 + 0xc) = 0xffffffff;
      if (0 < (int)param_3) {
        bVar1 = *(byte *)((longlong)param_4 + 9);
        goto joined_r0x00014004e5ed;
      }
      goto joined_r0x00014004e69c;
    }
    iVar4 = iVar4 - iVar5;
    *(int *)((longlong)param_4 + 0xc) = iVar4;
    if ((iVar5 < 1) && ((*(uint *)(param_4 + 1) & 0x800) == 0)) {
      if ((0 < (int)param_3) &&
         (((*(uint *)(param_4 + 1) & 0x1000) != 0 && (*(short *)(param_4 + 4) != 0)))) {
LAB_14004e603:
        uVar3 = (param_3 + 2) / 3;
        if (uVar3 != 1) {
          if (0 < iVar4) {
            iVar5 = iVar4 - uVar3;
            iVar4 = iVar4 + -1;
            do {
              if (iVar5 + 1 == iVar4) {
                *(int *)((longlong)param_4 + 0xc) = iVar4;
                goto LAB_14004e645;
              }
              iVar4 = iVar4 + -1;
            } while (iVar4 != -1);
            *(undefined4 *)((longlong)param_4 + 0xc) = 0;
          }
          goto joined_r0x00014004e69c;
        }
        goto LAB_14004e645;
      }
    }
    else {
      iVar4 = iVar4 + -1;
      *(int *)((longlong)param_4 + 0xc) = iVar4;
      if ((0 < (int)param_3) &&
         (((*(byte *)((longlong)param_4 + 9) & 0x10) != 0 && (*(short *)(param_4 + 4) != 0))))
      goto LAB_14004e603;
LAB_14004e645:
      if (iVar4 < 1) goto joined_r0x00014004e69c;
    }
    if (param_1 == 0) {
      uVar3 = *(uint *)(param_4 + 1);
      if ((uVar3 & 0x1c0) == 0) {
        if (((uVar3 & 0x600) == 0) &&
           (iVar4 = *(int *)((longlong)param_4 + 0xc),
           *(int *)((longlong)param_4 + 0xc) = iVar4 + -1, 0 < iVar4)) goto LAB_14004e680;
      }
      else {
        *(int *)((longlong)param_4 + 0xc) = iVar4 + -1;
        if ((iVar4 + -1 != 0) && ((uVar3 & 0x600) == 0)) goto LAB_14004e678;
      }
      goto LAB_14004e54d;
    }
    *(int *)((longlong)param_4 + 0xc) = iVar4 + -1;
    if (iVar4 + -1 == 0) goto LAB_14004e6a2;
    if ((*(uint *)(param_4 + 1) & 0x600) == 0) {
LAB_14004e678:
      *(int *)((longlong)param_4 + 0xc) = iVar4 + -2;
LAB_14004e680:
      do {
        FUN_14004e0b0(0x20,param_4);
        iVar4 = *(int *)((longlong)param_4 + 0xc);
        *(int *)((longlong)param_4 + 0xc) = iVar4 + -1;
      } while (0 < iVar4);
      goto joined_r0x00014004e69c;
    }
    FUN_14004e0b0(0x2d,param_4);
  }
  else {
    if ((int)param_3 <= iVar4) {
      iVar4 = iVar4 - param_3;
      *(int *)((longlong)param_4 + 0xc) = iVar4;
      goto LAB_14004e522;
    }
    bVar1 = *(byte *)((longlong)param_4 + 9);
    *(undefined4 *)((longlong)param_4 + 0xc) = 0xffffffff;
joined_r0x00014004e5ed:
    if (((bVar1 & 0x10) != 0) && (*(short *)(param_4 + 4) != 0)) {
      iVar4 = -1;
      goto LAB_14004e603;
    }
joined_r0x00014004e69c:
    if (param_1 == 0) {
      uVar3 = *(uint *)(param_4 + 1);
LAB_14004e54d:
      if ((uVar3 & 0x100) == 0) {
        if ((uVar3 & 0x40) != 0) {
          FUN_14004e0b0(0x20,param_4);
        }
      }
      else {
        FUN_14004e0b0(0x2b,param_4);
      }
    }
    else {
LAB_14004e6a2:
      FUN_14004e0b0(0x2d,param_4);
    }
  }
  if ((0 < *(int *)((longlong)param_4 + 0xc)) && ((*(uint *)(param_4 + 1) & 0x600) == 0x200)) {
    *(int *)((longlong)param_4 + 0xc) = *(int *)((longlong)param_4 + 0xc) + -1;
    do {
      FUN_14004e0b0(0x30,param_4);
      iVar4 = *(int *)((longlong)param_4 + 0xc);
      *(int *)((longlong)param_4 + 0xc) = iVar4 + -1;
    } while (0 < iVar4);
  }
  if ((int)param_3 < 1) {
    FUN_14004e0b0(0x30,param_4);
    iVar4 = *(int *)(param_4 + 2);
    if ((iVar4 < 1) && ((*(byte *)((longlong)param_4 + 9) & 8) == 0)) {
      if (param_3 == 0) goto LAB_14004e6c1;
    }
    else {
      FUN_14004e3f0(param_4);
      if (param_3 == 0) goto LAB_14004e73b;
      iVar4 = *(int *)(param_4 + 2);
    }
    *(uint *)(param_4 + 2) = iVar4 + param_3;
    do {
      FUN_14004e0b0(0x30,param_4);
      param_3 = param_3 + 1;
    } while (param_3 != 0);
  }
  else {
    while( true ) {
      cVar2 = *param_2;
      iVar4 = 0x30;
      if (cVar2 != '\0') {
        param_2 = param_2 + 1;
        iVar4 = (int)cVar2;
      }
      FUN_14004e0b0(iVar4,param_4);
      param_3 = param_3 - 1;
      if (param_3 == 0) break;
      if ((((*(byte *)((longlong)param_4 + 9) & 0x10) != 0) && (*(short *)(param_4 + 4) != 0)) &&
         (param_3 == (param_3 / 3) * 3)) {
        FUN_14004e110((WCHAR *)(param_4 + 4),1,param_4);
      }
    }
    iVar4 = *(int *)(param_4 + 2);
    if ((iVar4 < 1) && ((*(byte *)((longlong)param_4 + 9) & 8) == 0)) {
LAB_14004e6c1:
      *(int *)(param_4 + 2) = iVar4 + -1;
      return;
    }
    FUN_14004e3f0(param_4);
  }
LAB_14004e73b:
  while (iVar4 = *(int *)(param_4 + 2), *(int *)(param_4 + 2) = iVar4 + -1, 0 < iVar4) {
    cVar2 = *param_2;
    iVar4 = 0x30;
    if (cVar2 != '\0') {
      param_2 = param_2 + 1;
      iVar4 = (int)cVar2;
    }
    FUN_14004e0b0(iVar4,param_4);
  }
  return;
}

