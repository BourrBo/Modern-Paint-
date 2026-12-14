// FUN_14004e350 @ 14004e350

void FUN_14004e350(int param_1,longlong param_2,undefined8 *param_3)

{
  uint uVar1;
  longlong lVar2;
  byte *pbVar3;
  byte local_c [12];
  
  uVar1 = *(uint *)(param_3 + 1);
  *(undefined4 *)(param_3 + 2) = 0xffffffff;
  if (param_1 == 0) {
    if ((uVar1 & 0x100) == 0) {
      if ((uVar1 & 0x40) == 0) {
        pbVar3 = local_c;
      }
      else {
        local_c[0] = 0x20;
        pbVar3 = local_c + 1;
      }
    }
    else {
      local_c[0] = 0x2b;
      pbVar3 = local_c + 1;
    }
  }
  else {
    local_c[0] = 0x2d;
    pbVar3 = local_c + 1;
  }
  lVar2 = 0;
  do {
    pbVar3[lVar2] = *(byte *)(param_2 + lVar2) & 0xdf | (byte)uVar1 & 0x20;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 3);
  FUN_14004e220((char *)local_c,((int)pbVar3 + 3) - (int)local_c,param_3);
  return;
}

