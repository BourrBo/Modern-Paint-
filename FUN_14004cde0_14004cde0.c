// FUN_14004cde0 @ 14004cde0

void FUN_14004cde0(undefined4 *param_1,undefined4 *param_2,ulonglong param_3,undefined8 param_4)

{
  uint uVar1;
  BOOL BVar2;
  DWORD DVar3;
  ulonglong *puVar4;
  longlong lVar5;
  undefined4 *puVar6;
  IMAGE_DOS_HEADER *pIVar7;
  SIZE_T SVar8;
  int iVar9;
  ulonglong uVar10;
  uint uVar11;
  longlong lVar12;
  PDWORD lpflOldProtect;
  undefined8 uVar13;
  _MEMORY_BASIC_INFORMATION local_58;
  
  lVar12 = (longlong)DAT_14006d114;
  uVar10 = param_3;
  if (DAT_14006d114 < 1) {
    lVar12 = 0;
  }
  else {
    iVar9 = 0;
    puVar4 = (ulonglong *)(DAT_14006d118 + 0x18);
    do {
      if (((undefined4 *)*puVar4 <= param_1) &&
         (uVar10 = (ulonglong)*(uint *)(puVar4[1] + 8),
         param_1 < (undefined4 *)((longlong)*puVar4 + uVar10))) goto LAB_14004ceb5;
      iVar9 = iVar9 + 1;
      puVar4 = puVar4 + 5;
    } while (iVar9 != DAT_14006d114);
  }
  lVar5 = FUN_14004d940((longlong)param_1);
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_14004cd70("Address %p has no image-section",param_1,uVar10,param_4);
  }
  lVar12 = lVar12 * 0x28;
  puVar6 = (undefined4 *)(DAT_14006d118 + lVar12);
  *(longlong *)(puVar6 + 8) = lVar5;
  *puVar6 = 0;
  pIVar7 = FUN_14004da80();
  uVar11 = *(uint *)(lVar5 + 0xc);
  *(char **)(DAT_14006d118 + 0x18 + lVar12) = pIVar7->e_magic + uVar11;
  SVar8 = VirtualQuery(pIVar7->e_magic + uVar11,&local_58,0x30);
  if (SVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_14004cd70("  VirtualQuery failed for %d bytes at address %p",(ulonglong)*(uint *)(lVar5 + 8)
                  ,*(undefined8 *)(DAT_14006d118 + 0x18 + lVar12),param_4);
  }
  if (((local_58.Protect - 0x40 & 0xffffffbf) != 0) && ((local_58.Protect - 4 & 0xfffffffb) != 0)) {
    uVar13 = 4;
    if (local_58.Protect != 2) {
      uVar13 = 0x40;
    }
    lpflOldProtect = (PDWORD)(lVar12 + DAT_14006d118);
    *(PVOID *)(lpflOldProtect + 2) = local_58.BaseAddress;
    *(SIZE_T *)(lpflOldProtect + 4) = local_58.RegionSize;
    BVar2 = VirtualProtect(local_58.BaseAddress,local_58.RegionSize,(DWORD)uVar13,lpflOldProtect);
    if (BVar2 == 0) {
      DVar3 = GetLastError();
                    /* WARNING: Subroutine does not return */
      FUN_14004cd70("  VirtualProtect failed with code 0x%x",(ulonglong)DVar3,uVar13,lpflOldProtect)
      ;
    }
  }
  DAT_14006d114 = DAT_14006d114 + 1;
LAB_14004ceb5:
  uVar11 = (uint)param_3;
  if (uVar11 < 8) {
    if ((param_3 & 4) == 0) {
      if ((uVar11 != 0) && (*(undefined1 *)param_1 = *(undefined1 *)param_2, (param_3 & 2) != 0)) {
        *(undefined2 *)((longlong)param_1 + ((param_3 & 0xffffffff) - 2)) =
             *(undefined2 *)((longlong)param_2 + ((param_3 & 0xffffffff) - 2));
      }
    }
    else {
      *param_1 = *param_2;
      *(undefined4 *)((longlong)param_1 + ((param_3 & 0xffffffff) - 4)) =
           *(undefined4 *)((longlong)param_2 + ((param_3 & 0xffffffff) - 4));
    }
  }
  else {
    *(undefined8 *)((longlong)param_1 + ((param_3 & 0xffffffff) - 8)) =
         *(undefined8 *)((longlong)param_2 + ((param_3 & 0xffffffff) - 8));
    if (7 < uVar11 - 1) {
      uVar1 = 0;
      do {
        uVar10 = (ulonglong)uVar1;
        uVar1 = uVar1 + 8;
        *(undefined8 *)((longlong)param_1 + uVar10) = *(undefined8 *)((longlong)param_2 + uVar10);
      } while (uVar1 < (uVar11 - 1 & 0xfffffff8));
      return;
    }
  }
  return;
}

