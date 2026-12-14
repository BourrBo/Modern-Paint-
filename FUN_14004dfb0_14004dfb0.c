// FUN_14004dfb0 @ 14004dfb0

void FUN_14004dfb0(uint param_1,ulonglong *param_2,uint param_3,uint *param_4,uint *param_5)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;
  uint local_24;
  undefined8 local_20;
  ulonglong local_18;
  uint local_10;
  
  local_18 = *param_2;
  local_10 = (uint)param_2[1];
  uVar3 = (ushort)local_10 & 0x7fff;
  if ((local_10 & 0x7fff) == 0) {
    if ((int)local_18 == 0 && (int)(local_18 >> 0x20) == 0) {
      local_24 = 0;
      iVar1 = 0;
    }
    else {
      if ((longlong)local_18 < 0) goto LAB_14004dfe4;
      local_24 = 2;
      iVar1 = -0x403d;
    }
  }
  else if (uVar3 == 0x7fff) {
    if ((local_18 & 0x7fffffff00000000) != 0 || (int)local_18 != 0) {
      local_24 = 4;
      iVar1 = 0;
      uVar2 = 0;
      goto LAB_14004dffd;
    }
    local_24 = 3;
    iVar1 = 0;
  }
  else {
LAB_14004dfe4:
    local_24 = 1;
    iVar1 = (short)uVar3 + -0x403e;
  }
  uVar2 = local_10 & 0x8000;
LAB_14004dffd:
  *param_5 = uVar2;
  FUN_140050580((int *)&DAT_140054470,iVar1,(uint *)&local_18,&local_24,param_1,param_3,param_4,
                &local_20);
  return;
}

