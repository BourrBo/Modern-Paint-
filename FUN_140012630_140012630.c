// FUN_140012630 @ 140012630

void FUN_140012630(longlong *param_1,longlong param_2,undefined4 *param_3)

{
  int *piVar1;
  bool bVar2;
  longlong lVar3;
  undefined4 *_Dst;
  longlong lVar4;
  ulonglong uVar5;
  undefined4 *puVar6;
  uint uVar7;
  longlong lVar8;
  ulonglong uVar9;
  longlong lVar10;
  undefined4 uVar11;
  
  piVar1 = (int *)*param_1;
  if (piVar1 == (int *)0x0) {
    uVar11 = *param_3;
    uVar7 = (uint)(param_2 == 0);
    if (param_1[2] == 0) {
      uVar7 = 0;
    }
    goto LAB_14001280e;
  }
  if (*piVar1 < 2) {
    lVar4 = param_1[2];
    uVar11 = *param_3;
    if (lVar4 == param_2) {
      uVar5 = param_1[1];
      uVar9 = (longlong)piVar1 + 0x1fU & 0xfffffffffffffff0;
      if (lVar4 != *(longlong *)(piVar1 + 2) - ((longlong)(uVar5 - uVar9) >> 2)) {
        *(undefined4 *)(uVar5 + lVar4 * 4) = uVar11;
        param_1[2] = lVar4 + 1;
        return;
      }
      if ((lVar4 == 0) && (uVar5 != uVar9)) {
LAB_140012890:
        *(undefined4 *)(uVar5 - 4) = uVar11;
        param_1[1] = uVar5 - 4;
        param_1[2] = lVar4 + 1;
        return;
      }
    }
    else {
      if (param_2 != 0) goto LAB_140012670;
      uVar5 = param_1[1];
      if (uVar5 != ((longlong)piVar1 + 0x1fU & 0xfffffffffffffff0)) goto LAB_140012890;
      if (lVar4 != 0) goto LAB_140012777;
    }
LAB_140012679:
    uVar7 = 0;
    bVar2 = false;
    if ((1 < *piVar1) || (lVar4 = *param_1, lVar4 == 0)) goto LAB_14001280e;
    puVar6 = (undefined4 *)param_1[1];
    lVar8 = param_1[2];
    lVar10 = (longlong)puVar6 - (lVar4 + 0x1fU & 0xfffffffffffffff0);
    lVar3 = lVar10 >> 2;
    if (*(longlong *)(lVar4 + 8) - lVar3 <= lVar8) {
      if ((0 < lVar10) && (uVar7 = 0, lVar8 * 3 < *(longlong *)(lVar4 + 8) * 2)) {
        lVar4 = 0;
        goto LAB_1400126dd;
      }
      goto LAB_14001280e;
    }
    puVar6 = puVar6 + param_2;
joined_r0x0001400128b7:
    if (param_2 < lVar8) {
      memmove(puVar6 + 1,puVar6,(lVar8 - param_2) * 4);
      lVar8 = param_1[2];
    }
  }
  else {
    uVar11 = *param_3;
    if ((param_1[2] == 0) || (param_2 != 0)) {
LAB_140012670:
      if (piVar1 != (int *)0x0) goto LAB_140012679;
      uVar7 = 0;
LAB_14001280e:
      FUN_140047760(param_1,uVar7,1);
      _Dst = (undefined4 *)param_1[1];
      lVar8 = param_1[2];
      puVar6 = _Dst + param_2;
      if (uVar7 == 0) goto joined_r0x0001400128b7;
    }
    else {
LAB_140012777:
      uVar7 = 1;
      bVar2 = true;
      if ((1 < *piVar1) || (lVar4 = *param_1, lVar4 == 0)) goto LAB_14001280e;
      _Dst = (undefined4 *)param_1[1];
      lVar3 = (longlong)_Dst - (lVar4 + 0x1fU & 0xfffffffffffffff0);
      lVar8 = param_1[2];
      puVar6 = _Dst;
      if (lVar3 < 1) {
        lVar4 = *(longlong *)(lVar4 + 8);
        lVar3 = lVar3 >> 2;
        if ((lVar4 - lVar3 <= lVar8) || (lVar4 <= lVar8 * 3)) goto LAB_14001280e;
        lVar4 = ((lVar4 - lVar8) + -1) / 2;
        if (lVar4 < 0) {
          lVar4 = 0;
        }
        lVar4 = lVar4 + 1;
LAB_1400126dd:
        _Dst = puVar6 + (lVar4 - lVar3);
        if ((((lVar8 != 0) && (puVar6 != _Dst)) && (puVar6 != (undefined4 *)0x0)) &&
           (_Dst != (undefined4 *)0x0)) {
          _Dst = memmove(_Dst,puVar6,lVar8 << 2);
          lVar8 = param_1[2];
        }
        param_1[1] = (longlong)_Dst;
        puVar6 = _Dst + param_2;
        if (!bVar2) goto joined_r0x0001400128b7;
      }
    }
    puVar6 = puVar6 + -1;
    param_1[1] = (longlong)(_Dst + -1);
  }
  param_1[2] = lVar8 + 1;
  *puVar6 = uVar11;
  return;
}

