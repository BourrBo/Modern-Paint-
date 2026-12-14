// FUN_140039980 @ 140039980

_Rb_tree_node_base * FUN_140039980(longlong *param_1,undefined8 *param_2,undefined4 *param_3)

{
  _Rb_tree_node_base *p_Var1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined4 *puVar7;
  byte bVar8;
  bool bVar9;
  int iVar10;
  byte extraout_var;
  int *piVar11;
  _Rb_tree_node_base *p_Var12;
  _Rb_tree_node_base *p_Var13;
  int *piVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  _Rb_tree_node_base *p_Var17;
  _Rb_tree_node_base *local_b0;
  _Rb_tree_node_base *local_88;
  _Rb_tree_node_base *local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  int *local_50;
  
  piVar14 = (int *)*param_1;
  if (piVar14 == (int *)0x0) {
    local_50 = (int *)0x0;
LAB_140039d3c:
    piVar14 = operator_new(0x38);
    *piVar14 = 0;
    piVar14[4] = 0;
    piVar14[6] = 0;
    piVar14[7] = 0;
    *(int **)(piVar14 + 8) = piVar14 + 4;
    *(int **)(piVar14 + 10) = piVar14 + 4;
    piVar14[0xc] = 0;
    piVar14[0xd] = 0;
    *param_1 = (longlong)piVar14;
    LOCK();
    *piVar14 = *piVar14 + 1;
    UNLOCK();
LAB_1400399e0:
    piVar14 = (int *)*param_1;
    local_b0 = (_Rb_tree_node_base *)(piVar14 + 4);
  }
  else {
    if (*piVar14 == 1) {
      local_50 = (int *)0x0;
      piVar11 = piVar14;
    }
    else {
      LOCK();
      *piVar14 = *piVar14 + 1;
      UNLOCK();
      piVar11 = (int *)*param_1;
      local_50 = piVar14;
    }
    if (piVar11 == (int *)0x0) goto LAB_140039d3c;
    if (*piVar11 == 1) goto LAB_1400399e0;
    piVar14 = operator_new(0x38);
    lVar6 = *param_1;
    local_b0 = (_Rb_tree_node_base *)(piVar14 + 4);
    *piVar14 = 0;
    piVar14[6] = 0;
    piVar14[7] = 0;
    piVar14[4] = 0;
    puVar7 = *(undefined4 **)(lVar6 + 0x18);
    *(_Rb_tree_node_base **)(piVar14 + 8) = local_b0;
    *(_Rb_tree_node_base **)(piVar14 + 10) = local_b0;
    piVar14[0xc] = 0;
    piVar14[0xd] = 0;
    if (puVar7 != (undefined4 *)0x0) {
      puVar15 = FUN_140049e30(puVar7,local_b0);
      puVar7 = puVar15;
      do {
        puVar16 = puVar7;
        puVar7 = *(undefined4 **)(puVar16 + 4);
      } while (puVar7 != (undefined4 *)0x0);
      *(undefined4 **)(piVar14 + 8) = puVar16;
      puVar7 = puVar15;
      do {
        puVar16 = puVar7;
        puVar7 = *(undefined4 **)(puVar16 + 6);
      } while (puVar7 != (undefined4 *)0x0);
      uVar2 = *(undefined8 *)(lVar6 + 0x30);
      *(undefined4 **)(piVar14 + 10) = puVar16;
      *(undefined4 **)(piVar14 + 6) = puVar15;
      *(undefined8 *)(piVar14 + 0xc) = uVar2;
    }
    LOCK();
    *piVar14 = *piVar14 + 1;
    UNLOCK();
    piVar11 = (int *)*param_1;
    *param_1 = (longlong)piVar14;
    if (piVar11 != (int *)0x0) {
      LOCK();
      *piVar11 = *piVar11 + -1;
      UNLOCK();
      if (*piVar11 != 0) goto LAB_1400399e0;
      FUN_140049dd0(*(void **)(piVar11 + 6));
      operator_delete(piVar11,0x38);
      piVar14 = (int *)*param_1;
      local_b0 = (_Rb_tree_node_base *)(piVar14 + 4);
    }
  }
  p_Var17 = local_b0;
  if (*(_Rb_tree_node_base **)(piVar14 + 6) != (_Rb_tree_node_base *)0x0) {
    uVar2 = param_2[2];
    uVar3 = param_2[1];
    p_Var12 = *(_Rb_tree_node_base **)(piVar14 + 6);
    p_Var13 = local_b0;
    do {
      while( true ) {
        p_Var17 = p_Var12;
        local_68 = *(undefined8 *)(p_Var17 + 0x30);
        local_60 = *(undefined8 *)(p_Var17 + 0x28);
        local_78 = uVar2;
        local_70 = uVar3;
        iVar10 = QtPrivate::compareStrings(&local_68,&local_78,1);
        p_Var1 = p_Var17 + 0x18;
        if (-1 < iVar10) break;
        p_Var12 = *(_Rb_tree_node_base **)p_Var1;
        p_Var17 = p_Var13;
        if (*(_Rb_tree_node_base **)p_Var1 == (_Rb_tree_node_base *)0x0) goto LAB_140039a71;
      }
      p_Var12 = *(_Rb_tree_node_base **)(p_Var17 + 0x10);
      p_Var13 = p_Var17;
    } while (*(_Rb_tree_node_base **)(p_Var17 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_140039a71:
    if (p_Var17 != local_b0) {
      local_78 = *(undefined8 *)(p_Var17 + 0x30);
      local_70 = *(undefined8 *)(p_Var17 + 0x28);
      local_68 = uVar2;
      local_60 = uVar3;
      iVar10 = QtPrivate::compareStrings(&local_68,&local_78,1);
      if (-1 < iVar10) {
        *(undefined4 *)(p_Var17 + 0x38) = *param_3;
        goto LAB_140039ab7;
      }
    }
  }
  p_Var12 = operator_new(0x40);
  piVar11 = (int *)*param_2;
  *(undefined8 *)(p_Var12 + 0x28) = param_2[1];
  uVar2 = param_2[2];
  *(int **)(p_Var12 + 0x20) = piVar11;
  *(undefined8 *)(p_Var12 + 0x30) = uVar2;
  if (piVar11 != (int *)0x0) {
    LOCK();
    *piVar11 = *piVar11 + 1;
    UNLOCK();
  }
  *(undefined4 *)(p_Var12 + 0x38) = *param_3;
  if (local_b0 == p_Var17) {
    if (*(longlong *)(piVar14 + 0xc) != 0) {
      p_Var17 = *(_Rb_tree_node_base **)(piVar14 + 10);
      local_78 = *(undefined8 *)(p_Var12 + 0x30);
      local_70 = *(undefined8 *)(p_Var12 + 0x28);
      local_68 = *(undefined8 *)(p_Var17 + 0x30);
      local_60 = *(undefined8 *)(p_Var17 + 0x28);
      iVar10 = QtPrivate::compareStrings(&local_68,&local_78,1);
      if (iVar10 < 0) {
        bVar9 = false;
        goto LAB_140039c28;
      }
    }
    FUN_140039810((longlong *)&local_88,(longlong)(piVar14 + 2),(longlong)(p_Var12 + 0x20));
LAB_140039eb8:
    p_Var17 = local_88;
    if (local_80 == (_Rb_tree_node_base *)0x0) {
LAB_140039f27:
      piVar14 = *(int **)(p_Var12 + 0x20);
      if (piVar14 != (int *)0x0) {
        LOCK();
        *piVar14 = *piVar14 + -1;
        UNLOCK();
        if (*piVar14 == 0) {
          free(*(void **)(p_Var12 + 0x20));
        }
      }
      operator_delete(p_Var12,0x40);
      goto LAB_140039ab7;
    }
    p_Var17 = local_80;
    bVar9 = local_88 != (_Rb_tree_node_base *)0x0;
  }
  else {
    uVar2 = *(undefined8 *)(p_Var17 + 0x30);
    uVar3 = *(undefined8 *)(p_Var17 + 0x28);
    uVar4 = *(undefined8 *)(p_Var12 + 0x30);
    uVar5 = *(undefined8 *)(p_Var12 + 0x28);
    local_78 = uVar2;
    local_70 = uVar3;
    local_68 = uVar4;
    local_60 = uVar5;
    iVar10 = QtPrivate::compareStrings(&local_68,&local_78,1);
    bVar8 = (byte)((uint)iVar10 >> 0x18);
    if (iVar10 < 0) {
      bVar9 = (bool)(bVar8 >> 7);
      if (*(_Rb_tree_node_base **)(piVar14 + 8) != p_Var17) {
        p_Var13 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var17);
        local_68 = *(undefined8 *)(p_Var13 + 0x30);
        local_60 = *(undefined8 *)(p_Var13 + 0x28);
        local_78 = uVar4;
        local_70 = uVar5;
        iVar10 = QtPrivate::compareStrings(&local_68,&local_78,1);
        if (-1 < iVar10) {
LAB_140039ed0:
          FUN_140039810((longlong *)&local_88,(longlong)(piVar14 + 2),(longlong)(p_Var12 + 0x20));
          goto LAB_140039eb8;
        }
        if (*(longlong *)(p_Var13 + 0x18) == 0) {
          p_Var17 = p_Var13;
        }
        bVar9 = SUB41((uint)iVar10 >> 0x1f,0);
        if (*(longlong *)(p_Var13 + 0x18) == 0) {
          bVar9 = false;
        }
      }
    }
    else {
      bVar9 = (bool)(bVar8 >> 7);
      local_78 = uVar4;
      local_70 = uVar5;
      local_68 = uVar2;
      local_60 = uVar3;
      iVar10 = QtPrivate::compareStrings(&local_68,&local_78,1);
      if (-1 < iVar10) goto LAB_140039f27;
      if (*(_Rb_tree_node_base **)(piVar14 + 10) != p_Var17) {
        p_Var13 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var17);
        local_78 = *(undefined8 *)(p_Var13 + 0x30);
        local_70 = *(undefined8 *)(p_Var13 + 0x28);
        local_68 = uVar4;
        local_60 = uVar5;
        iVar10 = QtPrivate::compareStrings(&local_68,&local_78,1);
        if (-1 < iVar10) goto LAB_140039ed0;
        if (*(longlong *)(p_Var17 + 0x18) != 0) {
          p_Var17 = p_Var13;
          bVar9 = SUB41((uint)iVar10 >> 0x1f,0);
        }
      }
    }
  }
LAB_140039c28:
  if ((local_b0 == p_Var17) || (bVar9 != false)) {
    bVar9 = true;
  }
  else {
    local_78 = *(undefined8 *)(p_Var17 + 0x30);
    local_68 = *(undefined8 *)(p_Var12 + 0x30);
    local_60 = *(undefined8 *)(p_Var12 + 0x28);
    local_70 = *(undefined8 *)(p_Var17 + 0x28);
    QtPrivate::compareStrings(&local_68,&local_78,1);
    bVar9 = (bool)(extraout_var >> 7);
  }
  std::_Rb_tree_insert_and_rebalance(bVar9,p_Var12,p_Var17,local_b0);
  *(longlong *)(piVar14 + 0xc) = *(longlong *)(piVar14 + 0xc) + 1;
  p_Var17 = p_Var12;
LAB_140039ab7:
  piVar14 = local_50;
  if (local_50 != (int *)0x0) {
    LOCK();
    *local_50 = *local_50 + -1;
    UNLOCK();
    if ((*local_50 == 0) && (local_50 != (int *)0x0)) {
      FUN_140049dd0(*(void **)(local_50 + 6));
      operator_delete(piVar14,0x38);
    }
  }
  return p_Var17;
}

