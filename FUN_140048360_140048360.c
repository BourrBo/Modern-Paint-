// FUN_140048360 @ 140048360

void FUN_140048360(longlong *param_1)

{
  size_t _Size;
  int iVar1;
  void *_Dst;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  void *_Src;
  longlong lVar5;
  int *_Memory;
  longlong local_30 [2];
  
  lVar3 = *param_1;
  if (lVar3 == 0) {
    lVar2 = 0;
    lVar5 = param_1[2];
    if (param_1[2] < 0) {
      lVar5 = lVar2;
    }
  }
  else {
    lVar2 = *(longlong *)(lVar3 + 8);
    lVar4 = param_1[2];
    lVar5 = lVar4;
    if (lVar4 <= lVar2) {
      lVar5 = lVar2;
    }
    lVar5 = lVar5 - ((lVar2 - ((longlong)(param_1[1] - (lVar3 + 0x1fU & 0xfffffffffffffff0)) >> 3))
                    - lVar4);
    lVar4 = lVar2;
    if (lVar2 <= lVar5) {
      lVar4 = lVar5;
    }
    if ((*(byte *)(lVar3 + 4) & 1) != 0) {
      lVar5 = lVar4;
    }
  }
  _Dst = (void *)QArrayData::allocate(local_30,8,0x10,lVar5,lVar5 <= lVar2);
  _Memory = (int *)*param_1;
  if ((_Dst != (void *)0x0) && (local_30[0] != 0)) {
    if (_Memory == (int *)0x0) {
      iVar1 = 0;
    }
    else {
      _Dst = (void *)((longlong)_Dst +
                     (param_1[1] - ((longlong)_Memory + 0x1fU & 0xfffffffffffffff0)));
      iVar1 = _Memory[1];
    }
    *(int *)(local_30[0] + 4) = iVar1;
  }
  lVar3 = 0;
  if (param_1[2] == 0) goto LAB_140048468;
  _Size = param_1[2] * 8;
  if (_Memory == (int *)0x0) {
    _Src = (void *)param_1[1];
    if (_Size == 0) {
      *param_1 = local_30[0];
      param_1[1] = (longlong)_Dst;
      param_1[2] = 0;
      return;
    }
  }
  else {
    if (*_Memory < 2) {
      if (_Size == 0) {
        _Memory = (int *)*param_1;
        lVar3 = 0;
      }
      else {
        _Dst = memcpy(_Dst,(void *)param_1[1],_Size);
        _Memory = (int *)*param_1;
        lVar3 = (longlong)_Size >> 3;
      }
      goto LAB_140048468;
    }
    _Memory = (int *)*param_1;
    lVar3 = 0;
    if (_Size == 0) goto LAB_140048468;
    _Src = (void *)param_1[1];
  }
  _Dst = memcpy(_Dst,_Src,_Size);
  lVar3 = (longlong)_Size >> 3;
LAB_140048468:
  *param_1 = local_30[0];
  param_1[1] = (longlong)_Dst;
  param_1[2] = lVar3;
  if (_Memory != (int *)0x0) {
    LOCK();
    *_Memory = *_Memory + -1;
    UNLOCK();
    if (*_Memory == 0) {
      free(_Memory);
      return;
    }
  }
  return;
}

