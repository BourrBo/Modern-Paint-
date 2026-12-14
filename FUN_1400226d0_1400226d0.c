// FUN_1400226d0 @ 1400226d0

void FUN_1400226d0(longlong param_1)

{
  longlong lVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_18;
  int local_14;
  int local_10;
  int local_c [3];
  
  piVar2 = *(int **)(param_1 + 0x28);
  if (piVar2 != (int *)0x0) {
    lVar1 = *(longlong *)(param_1 + 0x20);
    local_10 = *(int *)(lVar1 + 0x1c) - *(int *)(lVar1 + 0x14);
    if ((-1 < local_10) && (iVar4 = *(int *)(lVar1 + 0x20) - *(int *)(lVar1 + 0x18), -1 < iVar4)) {
      local_c[0] = *(int *)(param_1 + 0x40);
      iVar5 = (int)((double)*piVar2 * *(double *)(param_1 + 0x38));
      iVar3 = (int)((double)piVar2[1] * *(double *)(param_1 + 0x38));
      if (iVar5 < local_10 + 1) {
        local_10 = local_10 + -0x4f;
        iVar5 = 0x50 - iVar5;
        piVar2 = local_c;
        if (local_10 < local_c[0]) {
          piVar2 = &local_10;
          local_c[0] = local_10;
        }
        if (iVar5 < local_c[0]) {
          iVar5 = *piVar2;
        }
      }
      else {
        local_18 = 0;
        iVar5 = (local_10 + 1) - iVar5;
        local_14 = local_c[0];
        piVar2 = &local_14;
        if (0 < local_c[0]) {
          local_c[0] = 0;
          piVar2 = &local_18;
        }
        if (iVar5 < local_c[0]) {
          iVar5 = *piVar2;
        }
      }
      *(int *)(param_1 + 0x40) = iVar5;
      local_c[0] = *(int *)(param_1 + 0x44);
      if (iVar3 < iVar4 + 1) {
        local_10 = iVar4 + -0x4f;
        iVar3 = 0x50 - iVar3;
        piVar2 = local_c;
        if (local_10 < local_c[0]) {
          piVar2 = &local_10;
          local_c[0] = local_10;
        }
        if (iVar3 < local_c[0]) {
          *(int *)(param_1 + 0x44) = *piVar2;
          return;
        }
      }
      else {
        local_18 = 0;
        iVar3 = (iVar4 + 1) - iVar3;
        local_14 = local_c[0];
        piVar2 = &local_14;
        if (0 < local_c[0]) {
          local_c[0] = 0;
          piVar2 = &local_18;
        }
        if (iVar3 < local_c[0]) {
          iVar3 = *piVar2;
        }
      }
      *(int *)(param_1 + 0x44) = iVar3;
    }
  }
  return;
}

