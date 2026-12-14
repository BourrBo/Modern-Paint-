// FUN_14004f410 @ 14004f410

void FUN_14004f410(ulonglong param_1,short param_2,undefined8 *param_3)

{
  short sVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  char cVar6;
  byte bVar7;
  short sVar8;
  byte *pbVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  ulonglong uVar13;
  int iVar14;
  int iVar15;
  WCHAR local_5a;
  byte local_58;
  byte local_57 [31];
  
  if ((param_2 != 0) || (sVar8 = 0, param_1 != 0)) {
    sVar8 = param_2 + -3;
  }
  uVar4 = *(uint *)(param_3 + 2);
  if (uVar4 < 0xf) {
    cVar6 = (char)uVar4;
    uVar13 = (param_1 >> 1) + (4L << (('\x0e' - cVar6) * '\x04' & 0x3fU));
    if ((longlong)uVar13 < 0) {
      sVar8 = sVar8 + 4;
      param_1 = (uVar13 >> 3) >> (('\x0f' - cVar6) * '\x04' & 0x3fU);
    }
    else {
      param_1 = uVar13 * 2 >> (('\x0f' - cVar6) * '\x04' & 0x3fU);
      if ((param_1 == 0) && ((int)uVar4 < 1)) goto LAB_14004f48a;
    }
    iVar5 = uVar4 + 1;
LAB_14004f5ab:
    uVar4 = *(uint *)(param_3 + 1);
    pbVar9 = &local_58;
    do {
      uVar10 = (uint)param_1 & 0xf;
      cVar6 = (char)uVar10;
      if (iVar5 == 1) {
        if (((&local_58 < pbVar9) || ((uVar4 & 0x800) != 0)) || (0 < *(int *)(param_3 + 2))) {
          *pbVar9 = 0x2e;
          pbVar9 = pbVar9 + 1;
          goto LAB_14004f5ed;
        }
        if ((param_1 & 0xf) == 0) {
          if (*(int *)(param_3 + 2) == 0) {
LAB_14004f604:
            cVar6 = '\0';
            goto LAB_14004f606;
          }
          break;
        }
LAB_14004f722:
        if (uVar10 < 10) {
LAB_14004f606:
          bVar7 = cVar6 + 0x30;
          pbVar3 = pbVar9;
        }
        else {
          bVar7 = cVar6 + 0x37U | (byte)uVar4 & 0x20;
          pbVar3 = pbVar9;
        }
        pbVar9 = pbVar3 + 1;
        *pbVar3 = bVar7;
      }
      else {
        if (0 < *(int *)(param_3 + 2)) {
          *(int *)(param_3 + 2) = *(int *)(param_3 + 2) + -1;
        }
LAB_14004f5ed:
        if ((param_1 & 0xf) != 0) goto LAB_14004f722;
        cVar6 = '\0';
        if (&local_58 < pbVar9) goto LAB_14004f606;
        if (-1 < *(int *)(param_3 + 2)) goto LAB_14004f604;
      }
      param_1 = param_1 >> 4;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    if (pbVar9 != &local_58) {
      iVar5 = *(int *)((longlong)param_3 + 0xc);
      goto joined_r0x00014004f4ba;
    }
    if (*(int *)(param_3 + 2) < 1) goto LAB_14004f492;
    local_58 = 0x2e;
    pbVar3 = local_57;
  }
  else {
    if ((param_1 != 0) || ((int)uVar4 >= 1)) {
      iVar5 = 0x10;
      goto LAB_14004f5ab;
    }
LAB_14004f48a:
    uVar4 = *(uint *)(param_3 + 1);
LAB_14004f492:
    pbVar3 = &local_58;
    if ((uVar4 & 0x800) != 0) {
      local_58 = 0x2e;
      pbVar3 = local_57;
    }
  }
  iVar5 = *(int *)((longlong)param_3 + 0xc);
  pbVar9 = pbVar3 + 1;
  *pbVar3 = 0x30;
joined_r0x00014004f4ba:
  iVar15 = 2;
  if (0 < iVar5) {
    iVar15 = 2;
    iVar2 = (int)pbVar9 - (int)&local_58;
    if (0 < *(int *)(param_3 + 2)) {
      iVar2 = *(int *)(param_3 + 2) + iVar2;
    }
    iVar14 = iVar2 + 5 + (uint)((uVar4 & 0x1c0) != 0);
    iVar2 = (int)sVar8 / 10;
    iVar12 = iVar14;
    iVar11 = iVar14;
    if (iVar2 != 0) {
      do {
        iVar12 = iVar11 + 1;
        sVar1 = (short)iVar11;
        iVar2 = iVar2 / 10;
        iVar11 = iVar12;
      } while (iVar2 != 0);
      iVar15 = (int)(short)((sVar1 + 3) - (short)iVar14);
    }
    if (iVar12 < iVar5) {
      iVar5 = iVar5 - iVar12;
      if ((uVar4 & 0x600) == 0) {
        *(int *)((longlong)param_3 + 0xc) = iVar5 + -1;
        if (0 < iVar5) {
          do {
            FUN_14004e0b0(0x20,param_3);
            iVar5 = *(int *)((longlong)param_3 + 0xc);
            *(int *)((longlong)param_3 + 0xc) = iVar5 + -1;
          } while (0 < iVar5);
          uVar4 = *(uint *)(param_3 + 1);
        }
      }
      else {
        *(int *)((longlong)param_3 + 0xc) = iVar5;
      }
    }
    else {
      *(undefined4 *)((longlong)param_3 + 0xc) = 0xffffffff;
    }
  }
  if ((uVar4 & 0x80) == 0) {
    if ((uVar4 & 0x100) == 0) {
      if ((uVar4 & 0x40) != 0) {
        FUN_14004e0b0(0x20,param_3);
      }
    }
    else {
      FUN_14004e0b0(0x2b,param_3);
    }
  }
  else {
    FUN_14004e0b0(0x2d,param_3);
  }
  FUN_14004e0b0(0x30,param_3);
  FUN_14004e0b0(*(uint *)(param_3 + 1) & 0x20 | 0x58,param_3);
  if ((0 < *(int *)((longlong)param_3 + 0xc)) && ((*(byte *)((longlong)param_3 + 9) & 2) != 0)) {
    *(int *)((longlong)param_3 + 0xc) = *(int *)((longlong)param_3 + 0xc) + -1;
    do {
      FUN_14004e0b0(0x30,param_3);
      iVar5 = *(int *)((longlong)param_3 + 0xc);
      *(int *)((longlong)param_3 + 0xc) = iVar5 + -1;
    } while (0 < iVar5);
  }
  if (&local_58 < pbVar9) {
    do {
      pbVar9 = pbVar9 + -1;
      iVar5 = (int)(char)*pbVar9;
      if (iVar5 == 0x2e) {
        FUN_14004e3f0(param_3);
      }
      else if (iVar5 == 0x2c) {
        local_5a = *(WCHAR *)(param_3 + 4);
        if (local_5a != L'\0') {
          FUN_14004e110(&local_5a,1,param_3);
        }
      }
      else {
        FUN_14004e0b0(iVar5,param_3);
      }
    } while (pbVar9 != &local_58);
  }
  while (iVar5 = *(int *)(param_3 + 2), *(int *)(param_3 + 2) = iVar5 + -1, 0 < iVar5) {
    FUN_14004e0b0(0x30,param_3);
  }
  FUN_14004e0b0(*(uint *)(param_3 + 1) & 0x20 | 0x50,param_3);
  *(int *)((longlong)param_3 + 0xc) = *(int *)((longlong)param_3 + 0xc) + iVar15;
  *(uint *)(param_3 + 1) = *(uint *)(param_3 + 1) | 0x1c0;
  FUN_14004e980((longlong)sVar8,param_3);
  return;
}

