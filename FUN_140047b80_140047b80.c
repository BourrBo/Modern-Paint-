// FUN_140047b80 @ 140047b80

void FUN_140047b80(longlong *param_1,int param_2,ulonglong param_3)

{
  void *_Dst;
  int *piVar1;
  undefined8 uVar2;
  longlong lVar3;
  void *_Src;
  longlong lVar4;
  size_t _Size;
  longlong lVar5;
  int **unaff_R12;
  longlong local_68;
  longlong local_60;
  int *local_58;
  void *local_50;
  longlong local_48;
  
  piVar1 = (int *)*param_1;
  if (param_2 == 0) {
    if (piVar1 == (int *)0x0) {
      lVar3 = param_1[2];
      if (param_1[2] < 0) {
        lVar3 = 0;
      }
      lVar3 = lVar3 + param_3;
    }
    else {
      if ((*piVar1 < 2) && ((param_3 & 1) != 0)) {
        QArrayData::reallocateUnaligned
                  (&local_68,piVar1,param_1[1],0x10,
                   ((longlong)(param_1[1] - ((longlong)piVar1 + 0x1fU & 0xfffffffffffffff0)) >> 4) +
                   param_1[2] + 1,0);
        if (local_60 != 0) {
          *param_1 = local_68;
          param_1[1] = local_60;
          return;
        }
        qBadAlloc();
        goto LAB_140047ed7;
      }
      piVar1 = (int *)*param_1;
      lVar3 = param_1[2];
      if (piVar1 != (int *)0x0) {
        lVar5 = *(longlong *)(piVar1 + 2);
        lVar4 = lVar5;
        if (lVar5 <= lVar3) {
          lVar4 = lVar3;
        }
        lVar3 = (lVar5 - ((longlong)(param_1[1] - ((longlong)piVar1 + 0x1fU & 0xfffffffffffffff0))
                         >> 4)) - lVar3;
        goto LAB_140047c26;
      }
      if (lVar3 < 0) {
        lVar3 = 0;
      }
      lVar3 = lVar3 + param_3;
    }
LAB_140047dc0:
    lVar5 = 0;
  }
  else {
    lVar4 = param_1[2];
    if (piVar1 == (int *)0x0) {
      if (lVar4 < 0) {
        lVar4 = 0;
      }
      lVar3 = lVar4 + param_3;
      goto LAB_140047dc0;
    }
    lVar5 = *(longlong *)(piVar1 + 2);
    if (lVar4 <= lVar5) {
      lVar4 = lVar5;
    }
    lVar3 = (longlong)(param_1[1] - ((longlong)piVar1 + 0x1fU & 0xfffffffffffffff0)) >> 4;
LAB_140047c26:
    lVar3 = (lVar4 + param_3) - lVar3;
    if (((*(byte *)(piVar1 + 1) & 1) != 0) && (lVar3 < *(longlong *)(piVar1 + 2))) {
      lVar3 = *(longlong *)(piVar1 + 2);
    }
  }
  unaff_R12 = &local_58;
  local_50 = (void *)QArrayData::allocate(unaff_R12,0x10,0x10,lVar3,lVar3 <= lVar5);
  if ((local_50 == (void *)0x0) || (local_58 == (int *)0x0)) {
    local_48 = 0;
    if ((param_3 == 1) && (local_50 == (void *)0x0)) {
LAB_140047ed7:
      uVar2 = qBadAlloc();
      FUN_14003a4c0(unaff_R12);
                    /* WARNING: Subroutine does not return */
      _Unwind_Resume(uVar2);
    }
    lVar4 = param_1[2];
    piVar1 = (int *)*param_1;
    _Src = (void *)param_1[1];
    _Dst = local_50;
    goto joined_r0x000140047d40;
  }
  lVar4 = param_1[2];
  piVar1 = (int *)*param_1;
  if (param_2 == 1) {
    lVar3 = (longlong)((*(longlong *)(local_58 + 2) - lVar4) - param_3) / 2;
    if (lVar3 < 0) {
      lVar3 = 0;
    }
    local_50 = (void *)((longlong)local_50 + (lVar3 + param_3) * 0x10);
    if (piVar1 != (int *)0x0) {
      _Src = (void *)param_1[1];
      goto LAB_140047ca4;
    }
    _Src = (void *)param_1[1];
    param_2 = 0;
  }
  else if (piVar1 == (int *)0x0) {
    _Src = (void *)param_1[1];
  }
  else {
    _Src = (void *)param_1[1];
    local_50 = (void *)((longlong)local_50 +
                       ((longlong)_Src - ((longlong)piVar1 + 0x1fU & 0xfffffffffffffff0)));
LAB_140047ca4:
    param_2 = piVar1[1];
  }
  local_58[1] = param_2;
  _Dst = local_50;
joined_r0x000140047d40:
  if (lVar4 == 0) {
    local_48 = 0;
    lVar4 = 0;
  }
  else {
    local_48 = 0;
    _Size = lVar4 << 4;
    if (_Size == 0) {
      piVar1 = (int *)*param_1;
      lVar4 = param_1[2];
    }
    else {
      local_50 = _Dst;
      memcpy(_Dst,_Src,_Size);
      piVar1 = (int *)*param_1;
      local_48 = (longlong)_Size >> 4;
      _Src = (void *)param_1[1];
      lVar4 = param_1[2];
    }
  }
  param_1[1] = (longlong)_Dst;
  param_1[2] = local_48;
  *param_1 = (longlong)local_58;
  if (piVar1 != (int *)0x0) {
    LOCK();
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (*piVar1 == 0) {
      local_58 = piVar1;
      local_50 = _Src;
      local_48 = lVar4;
      free(piVar1);
      return;
    }
  }
  return;
}

