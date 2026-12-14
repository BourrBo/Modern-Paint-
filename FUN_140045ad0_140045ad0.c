// FUN_140045ad0 @ 140045ad0

void FUN_140045ad0(longlong *param_1)

{
  longlong lVar1;
  void *_Dst;
  longlong lVar2;
  int *piVar3;
  int iVar4;
  longlong lVar5;
  size_t _Size;
  longlong lVar6;
  longlong local_48;
  void *local_40;
  longlong local_38;
  
  FUN_1400451e0((int *)*param_1);
  lVar1 = *param_1;
  if (lVar1 == 0) {
    lVar2 = 0;
    lVar6 = param_1[2];
    if (param_1[2] < 0) {
      lVar6 = lVar2;
    }
  }
  else {
    lVar2 = *(longlong *)(lVar1 + 8);
    lVar5 = param_1[2];
    lVar6 = lVar5;
    if (lVar5 <= lVar2) {
      lVar6 = lVar2;
    }
    lVar6 = lVar6 - ((lVar2 - ((longlong)(param_1[1] - (lVar1 + 0x1fU & 0xfffffffffffffff0)) >> 3))
                    - lVar5);
    lVar5 = lVar2;
    if (lVar2 <= lVar6) {
      lVar5 = lVar6;
    }
    if ((*(byte *)(lVar1 + 4) & 1) != 0) {
      lVar6 = lVar5;
    }
  }
  local_40 = (void *)QArrayData::allocate(&local_48,8,0x10,lVar6,lVar6 <= lVar2);
  if ((local_40 == (void *)0x0) || (local_48 == 0)) {
    piVar3 = (int *)*param_1;
  }
  else {
    piVar3 = (int *)*param_1;
    if (piVar3 == (int *)0x0) {
      iVar4 = 0;
    }
    else {
      local_40 = (void *)((longlong)local_40 +
                         (param_1[1] - ((longlong)piVar3 + 0x1fU & 0xfffffffffffffff0)));
      iVar4 = piVar3[1];
    }
    *(int *)(local_48 + 4) = iVar4;
  }
  _Dst = local_40;
  local_38 = 0;
  lVar1 = param_1[2];
  if (lVar1 != 0) {
    FUN_1400451e0(piVar3);
    _Size = lVar1 << 3;
    if (_Size != 0) {
      memcpy(_Dst,(void *)param_1[1],_Size);
      local_38 = (longlong)_Size >> 3;
    }
  }
  lVar1 = *param_1;
  *param_1 = local_48;
  local_40 = (void *)param_1[1];
  param_1[1] = (longlong)_Dst;
  lVar2 = param_1[2];
  param_1[2] = local_38;
  local_48 = lVar1;
  local_38 = lVar2;
  FUN_140012330(&local_48);
  return;
}

