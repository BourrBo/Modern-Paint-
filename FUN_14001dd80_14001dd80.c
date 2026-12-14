// FUN_14001dd80 @ 14001dd80

void FUN_14001dd80(longlong *param_1,longlong param_2,undefined8 *param_3)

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
  longlong lVar9;
  ulonglong uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  
  piVar1 = (int *)*param_1;
  if (piVar1 == (int *)0x0) {
    uVar11 = *(undefined4 *)param_3;
    uVar12 = *(undefined4 *)((longlong)param_3 + 4);
    uVar7 = (uint)(param_2 == 0);
    if (param_1[2] == 0) {
      uVar7 = 0;
    }
    goto LAB_14001deba;
  }
  if (*piVar1 < 2) {
    lVar4 = param_1[2];
    if (lVar4 == param_2) {
      uVar5 = param_1[1];
      uVar10 = (longlong)piVar1 + 0x1fU & 0xfffffffffffffff0;
      if (lVar4 != *(longlong *)(piVar1 + 2) - ((longlong)(uVar5 - uVar10) >> 3)) {
        *(undefined8 *)(uVar5 + lVar4 * 8) = *param_3;
        param_1[2] = lVar4 + 1;
        return;
      }
      if ((param_2 == 0) && (uVar5 != uVar10)) {
LAB_14001e028:
        *(undefined8 *)(uVar5 - 8) = *param_3;
        param_1[1] = (longlong)(uVar5 - 8);
        param_1[2] = lVar4 + 1;
        return;
      }
      uVar11 = *(undefined4 *)param_3;
      uVar12 = *(undefined4 *)((longlong)param_3 + 4);
    }
    else {
      if (param_2 != 0) {
        uVar11 = *(undefined4 *)param_3;
        uVar12 = *(undefined4 *)((longlong)param_3 + 4);
        goto LAB_14001dddd;
      }
      uVar5 = param_1[1];
      if (uVar5 != ((longlong)piVar1 + 0x1fU & 0xfffffffffffffff0)) goto LAB_14001e028;
      uVar11 = *(undefined4 *)param_3;
      uVar12 = *(undefined4 *)((longlong)param_3 + 4);
      if (lVar4 != 0) goto LAB_14001df6d;
    }
LAB_14001dde6:
    uVar7 = 0;
    bVar2 = false;
    if ((1 < *piVar1) || (lVar4 = *param_1, lVar4 == 0)) goto LAB_14001deba;
    puVar6 = (undefined4 *)param_1[1];
    lVar8 = param_1[2];
    lVar9 = (longlong)puVar6 - (lVar4 + 0x1fU & 0xfffffffffffffff0);
    lVar3 = lVar9 >> 3;
    if (*(longlong *)(lVar4 + 8) - lVar3 <= lVar8) {
      if ((0 < lVar9) && (uVar7 = 0, lVar8 * 3 < *(longlong *)(lVar4 + 8) * 2)) {
        lVar4 = 0;
        goto LAB_14001de46;
      }
      goto LAB_14001deba;
    }
    puVar6 = puVar6 + param_2 * 2;
joined_r0x00014001dff7:
    if (param_2 < lVar8) {
      memmove(puVar6 + 2,puVar6,(lVar8 - param_2) * 8);
      lVar8 = param_1[2];
    }
  }
  else {
    uVar11 = *(undefined4 *)param_3;
    uVar12 = *(undefined4 *)((longlong)param_3 + 4);
    if ((param_1[2] == 0) || (param_2 != 0)) {
LAB_14001dddd:
      if (piVar1 != (int *)0x0) goto LAB_14001dde6;
      uVar7 = 0;
LAB_14001deba:
      FUN_140047310(param_1,uVar7,1);
      _Dst = (undefined4 *)param_1[1];
      lVar8 = param_1[2];
      puVar6 = _Dst + param_2 * 2;
      if (uVar7 == 0) goto joined_r0x00014001dff7;
    }
    else {
LAB_14001df6d:
      uVar7 = 1;
      bVar2 = true;
      if ((1 < *piVar1) || (lVar4 = *param_1, lVar4 == 0)) goto LAB_14001deba;
      _Dst = (undefined4 *)param_1[1];
      lVar3 = (longlong)_Dst - (lVar4 + 0x1fU & 0xfffffffffffffff0);
      lVar8 = param_1[2];
      puVar6 = _Dst;
      if (lVar3 < 1) {
        lVar4 = *(longlong *)(lVar4 + 8);
        lVar3 = lVar3 >> 3;
        if ((lVar4 - lVar3 <= lVar8) || (lVar4 <= lVar8 * 3)) goto LAB_14001deba;
        lVar4 = ((lVar4 - lVar8) + -1) / 2;
        if (lVar4 < 0) {
          lVar4 = 0;
        }
        lVar4 = lVar4 + 1;
LAB_14001de46:
        _Dst = puVar6 + (lVar4 - lVar3) * 2;
        if ((((lVar8 != 0) && (puVar6 != _Dst)) && (puVar6 != (undefined4 *)0x0)) &&
           (_Dst != (undefined4 *)0x0)) {
          _Dst = memmove(_Dst,puVar6,lVar8 << 3);
          lVar8 = param_1[2];
        }
        param_1[1] = (longlong)_Dst;
        puVar6 = _Dst + param_2 * 2;
        if (!bVar2) goto joined_r0x00014001dff7;
      }
    }
    puVar6 = puVar6 + -2;
    param_1[1] = (longlong)(_Dst + -2);
  }
  param_1[2] = lVar8 + 1;
  *puVar6 = uVar11;
  puVar6[1] = uVar12;
  return;
}

