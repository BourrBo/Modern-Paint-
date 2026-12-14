// FUN_14001fcb0 @ 14001fcb0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14001fcb0(longlong param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ulonglong uVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double local_78;
  double local_70 [8];
  
  uVar6 = DAT_140059c50;
  iVar1 = *(int *)(param_1 + 0xf8);
  if ((iVar1 == 0) || (*(char *)(param_1 + 0x70) == '\0')) {
    return;
  }
  iVar2 = param_2[1];
  iVar3 = *param_2;
  if (iVar1 == 9) {
    iVar1 = *(int *)(param_1 + 0xf0);
    iVar4 = *(int *)(param_1 + 0xf4);
    dVar9 = FUN_14004dcd0((double)*(int *)(param_1 + 0x100) - (double)iVar4,
                          (double)*(int *)(param_1 + 0xfc) - (double)iVar1);
    dVar10 = FUN_14004dcd0((double)iVar2 - (double)iVar4,(double)iVar3 - (double)iVar1);
    *(double *)(param_1 + 200) = (dVar10 - dVar9) * _DAT_140059cd8 + *(double *)(param_1 + 0x118);
    goto LAB_14001fe39;
  }
  dVar10 = (double)(iVar3 - *(int *)(param_1 + 0xfc));
  dVar9 = (double)(iVar2 - *(int *)(param_1 + 0x100));
  if (iVar1 == 10) {
    *(double *)(param_1 + 0xe8) = dVar9 + *(double *)(param_1 + 0x128);
    *(double *)(param_1 + 0xe0) = dVar10 + *(double *)(param_1 + 0x120);
    goto LAB_14001fe39;
  }
  iVar2 = *(int *)(param_1 + 0x60);
  iVar3 = *(int *)(param_1 + 100);
  iVar4 = *(int *)(param_1 + 0x68);
  iVar5 = *(int *)(param_1 + 0x6c);
  FUN_1400528e0((double)(*(ulonglong *)(param_1 + 0x118) ^ DAT_140059c50) * _DAT_140059ce0,local_70,
                &local_78);
  dVar8 = local_70[0] * dVar10 + local_78 * dVar9;
  dVar7 = *(double *)(param_1 + 0x108);
  dVar10 = local_78 * dVar10 - local_70[0] * dVar9;
  dVar9 = *(double *)(param_1 + 0x110);
  switch(iVar1) {
  default:
    break;
  case 1:
    dVar10 = (double)((ulonglong)dVar10 ^ uVar6);
  case 3:
    dVar7 = dVar7 + dVar10 / (double)((iVar4 - iVar2) + 1);
switchD_14001fdbd_caseD_2:
    dVar8 = (double)((ulonglong)dVar8 ^ uVar6);
switchD_14001fdbd_caseD_6:
    dVar9 = dVar9 + dVar8 / (double)((iVar5 - iVar3) + 1);
    break;
  case 2:
    goto switchD_14001fdbd_caseD_2;
  case 5:
    goto switchD_14001fdbd_caseD_5;
  case 6:
    goto switchD_14001fdbd_caseD_6;
  case 7:
    dVar10 = (double)((ulonglong)dVar10 ^ uVar6);
    goto switchD_14001fdbd_caseD_5;
  case 8:
    dVar10 = (double)((ulonglong)dVar10 ^ uVar6);
  case 4:
    dVar7 = dVar7 + dVar10 / (double)((iVar4 - iVar2) + 1);
  }
  if (dVar7 <= DAT_140059cd0) {
    dVar7 = DAT_140059cd0;
  }
  if (dVar9 <= DAT_140059cd0) {
    dVar9 = DAT_140059cd0;
  }
  *(double *)(param_1 + 0xd0) = dVar7;
  *(double *)(param_1 + 0xd8) = dVar9;
LAB_14001fe39:
  FUN_14001fba0(param_1);
  return;
switchD_14001fdbd_caseD_5:
  dVar7 = dVar7 + dVar10 / (double)((iVar4 - iVar2) + 1);
  goto switchD_14001fdbd_caseD_6;
}

