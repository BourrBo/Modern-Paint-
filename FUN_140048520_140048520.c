// FUN_140048520 @ 140048520

void FUN_140048520(longlong *param_1)

{
  int *piVar1;
  undefined8 uVar2;
  int iVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  longlong lVar9;
  longlong lVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  longlong lVar13;
  int *piVar14;
  longlong local_20;
  
  lVar5 = *param_1;
  if (lVar5 == 0) {
    lVar9 = 0;
    lVar13 = param_1[2];
    if (param_1[2] < 0) {
      lVar13 = lVar9;
    }
  }
  else {
    lVar9 = *(longlong *)(lVar5 + 8);
    lVar10 = param_1[2];
    lVar13 = lVar10;
    if (lVar10 <= lVar9) {
      lVar13 = lVar9;
    }
    lVar13 = lVar13 - ((lVar9 + ((longlong)(param_1[1] - (lVar5 + 0x1fU & 0xfffffffffffffff0)) >> 3)
                                * 0x5555555555555555) - lVar10);
    lVar10 = lVar9;
    if (lVar9 <= lVar13) {
      lVar10 = lVar13;
    }
    if ((*(byte *)(lVar5 + 4) & 1) != 0) {
      lVar13 = lVar10;
    }
  }
  puVar4 = (undefined8 *)QArrayData::allocate(&local_20,0x18,0x10,lVar13,lVar13 <= lVar9);
  piVar14 = (int *)*param_1;
  if ((local_20 == 0) || (puVar4 == (undefined8 *)0x0)) {
    lVar5 = param_1[2];
    puVar11 = (undefined8 *)param_1[1];
  }
  else {
    if (piVar14 == (int *)0x0) {
      puVar11 = (undefined8 *)param_1[1];
      iVar3 = 0;
    }
    else {
      puVar11 = (undefined8 *)param_1[1];
      iVar3 = piVar14[1];
      puVar4 = (undefined8 *)
               ((longlong)puVar4 +
               ((longlong)puVar11 - ((longlong)piVar14 + 0x1fU & 0xfffffffffffffff0)));
    }
    lVar5 = param_1[2];
    *(int *)(local_20 + 4) = iVar3;
  }
  if (lVar5 == 0) {
    lVar9 = 0;
    lVar5 = 0;
    goto LAB_1400485fb;
  }
  if (piVar14 == (int *)0x0) {
    if (puVar11 == puVar11 + lVar5 * 3) {
      *param_1 = local_20;
      param_1[1] = (longlong)puVar4;
      param_1[2] = 0;
      return;
    }
LAB_14004873b:
    puVar6 = puVar11 + lVar5 * 3;
    puVar8 = puVar4;
    lVar5 = 1;
    if (puVar11 < puVar6) {
      do {
        lVar9 = lVar5;
        piVar14 = (int *)*puVar11;
        puVar8[1] = puVar11[1];
        uVar2 = puVar11[2];
        *puVar8 = piVar14;
        puVar8[2] = uVar2;
        if (piVar14 != (int *)0x0) {
          LOCK();
          *piVar14 = *piVar14 + 1;
          UNLOCK();
        }
        puVar11 = puVar11 + 3;
        puVar8 = puVar8 + 3;
        lVar5 = lVar9 + 1;
      } while (puVar11 < puVar6);
      piVar14 = (int *)*param_1;
      puVar11 = (undefined8 *)param_1[1];
      lVar5 = param_1[2];
    }
    else {
      piVar14 = (int *)*param_1;
      lVar9 = 0;
      puVar11 = (undefined8 *)param_1[1];
      lVar5 = param_1[2];
    }
  }
  else {
    puVar8 = puVar11 + lVar5 * 3;
    if (*piVar14 < 2) {
      piVar14 = (int *)*param_1;
      if ((puVar11 != puVar8) && (puVar11 < puVar8)) {
        lVar9 = 0;
        puVar6 = puVar11;
        puVar12 = puVar4;
        do {
          uVar2 = *puVar6;
          puVar7 = puVar6 + 3;
          lVar9 = lVar9 + 1;
          *puVar6 = 0;
          *puVar12 = uVar2;
          uVar2 = puVar6[1];
          puVar6[1] = 0;
          puVar12[1] = uVar2;
          uVar2 = puVar6[2];
          puVar6[2] = 0;
          puVar12[2] = uVar2;
          puVar6 = puVar7;
          puVar12 = puVar12 + 3;
        } while (puVar7 < puVar8);
        lVar5 = param_1[2];
        goto LAB_1400485fb;
      }
    }
    else {
      if (puVar11 != puVar8) goto LAB_14004873b;
      piVar14 = (int *)*param_1;
    }
    lVar9 = 0;
  }
LAB_1400485fb:
  *param_1 = local_20;
  param_1[1] = (longlong)puVar4;
  param_1[2] = lVar9;
  if (piVar14 != (int *)0x0) {
    LOCK();
    *piVar14 = *piVar14 + -1;
    UNLOCK();
    if (*piVar14 == 0) {
      puVar4 = puVar11 + lVar5 * 3;
      for (; puVar11 != puVar4; puVar11 = puVar11 + 3) {
        piVar1 = (int *)*puVar11;
        if (piVar1 != (int *)0x0) {
          LOCK();
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (*piVar1 == 0) {
            free((void *)*puVar11);
          }
        }
      }
      free(piVar14);
      return;
    }
  }
  return;
}

