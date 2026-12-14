// FUN_140021df0 @ 140021df0

_Rb_tree_node_base * FUN_140021df0(longlong *param_1,undefined8 *param_2)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node_base *p_Var2;
  longlong lVar3;
  _Rb_tree_node_base *p_Var4;
  int iVar5;
  byte extraout_var;
  _Rb_tree_node_base *p_Var6;
  _Rb_tree_node_base *p_Var7;
  int *piVar8;
  _Rb_tree_node_base *p_Var9;
  undefined8 uVar10;
  bool bVar11;
  code *pcVar12;
  _Rb_tree_node_base *p_Var13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 local_b0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  int *local_70;
  int *local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  
  local_70 = (int *)*param_1;
  if ((local_70 == (int *)0x0) || (*local_70 == 1)) {
    local_70 = (int *)0x0;
  }
  else {
    LOCK();
    *local_70 = *local_70 + 1;
    UNLOCK();
  }
  FUN_140021c90(param_1);
  pcVar12 = compareStrings_exref;
  lVar3 = *param_1;
  p_Var7 = *(_Rb_tree_node_base **)(lVar3 + 0x18);
  p_Var1 = (_Rb_tree_node_base *)(lVar3 + 0x10);
  uVar10 = param_2[2];
  local_b0 = param_2[1];
  p_Var9 = p_Var1;
  if (p_Var7 == (_Rb_tree_node_base *)0x0) {
    local_68 = (int *)*param_2;
    if (local_68 != (int *)0x0) goto LAB_140021f62;
    local_50 = 0;
    local_60 = local_b0;
    local_58 = uVar10;
LAB_140022167:
    if (*(_Rb_tree_node_base **)(lVar3 + 0x20) != p_Var9) {
      p_Var6 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var9);
      local_b0 = local_60;
      uVar14 = *(undefined8 *)(p_Var6 + 0x30);
      uVar15 = *(undefined8 *)(p_Var6 + 0x28);
      uVar10 = local_58;
      pcVar12 = compareStrings_exref;
      goto LAB_140022010;
    }
LAB_14002204b:
    bVar11 = true;
    if (p_Var1 != p_Var9) {
      local_98 = *(undefined8 *)(p_Var9 + 0x30);
      local_90 = *(undefined8 *)(p_Var9 + 0x28);
      local_88 = local_58;
      local_80 = local_60;
      QtPrivate::compareStrings(&local_88,&local_98,1);
      bVar11 = (bool)(extraout_var >> 7);
    }
    p_Var6 = operator_new(0x40);
    piVar8 = local_68;
    *(int **)(p_Var6 + 0x20) = local_68;
    *(undefined8 *)(p_Var6 + 0x28) = local_60;
    *(undefined8 *)(p_Var6 + 0x30) = local_58;
    if (local_68 != (int *)0x0) {
      LOCK();
      *local_68 = *local_68 + 1;
      UNLOCK();
    }
    *(undefined8 *)(p_Var6 + 0x38) = local_50;
    std::_Rb_tree_insert_and_rebalance(bVar11,p_Var6,p_Var9,p_Var1);
    *(longlong *)(lVar3 + 0x30) = *(longlong *)(lVar3 + 0x30) + 1;
  }
  else {
    p_Var13 = p_Var1;
    p_Var4 = p_Var7;
    do {
      while( true ) {
        p_Var6 = p_Var4;
        local_88 = *(undefined8 *)(p_Var6 + 0x30);
        local_80 = *(undefined8 *)(p_Var6 + 0x28);
        local_98 = uVar10;
        local_90 = local_b0;
        iVar5 = QtPrivate::compareStrings(&local_88,&local_98,1);
        p_Var2 = p_Var6 + 0x18;
        if (-1 < iVar5) break;
        p_Var6 = p_Var13;
        p_Var4 = *(_Rb_tree_node_base **)p_Var2;
        if (*(_Rb_tree_node_base **)p_Var2 == (_Rb_tree_node_base *)0x0) goto LAB_140021ec9;
      }
      p_Var13 = p_Var6;
      p_Var4 = *(_Rb_tree_node_base **)(p_Var6 + 0x10);
    } while (*(_Rb_tree_node_base **)(p_Var6 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_140021ec9:
    if (p_Var1 != p_Var6) {
      local_98 = *(undefined8 *)(p_Var6 + 0x30);
      local_90 = *(undefined8 *)(p_Var6 + 0x28);
      local_88 = uVar10;
      local_80 = local_b0;
      iVar5 = QtPrivate::compareStrings(&local_88,&local_98,1);
      if (-1 < iVar5) goto LAB_140021efe;
    }
    local_68 = (int *)*param_2;
    if (local_68 != (int *)0x0) {
LAB_140021f62:
      LOCK();
      *local_68 = *local_68 + 1;
      UNLOCK();
      local_50 = 0;
      p_Var7 = *(_Rb_tree_node_base **)(lVar3 + 0x18);
      pcVar12 = compareStrings_exref;
      local_60 = local_b0;
      local_58 = uVar10;
      if (p_Var7 == (_Rb_tree_node_base *)0x0) goto LAB_140022167;
    }
    local_50 = 0;
    local_60 = local_b0;
    local_58 = uVar10;
    do {
      p_Var6 = p_Var7;
      uVar14 = *(undefined8 *)(p_Var6 + 0x30);
      uVar15 = *(undefined8 *)(p_Var6 + 0x28);
      local_98 = uVar14;
      local_90 = uVar15;
      local_88 = uVar10;
      local_80 = local_b0;
      iVar5 = (*pcVar12)(&local_88,&local_98,1);
      p_Var7 = *(_Rb_tree_node_base **)(p_Var6 + 0x18);
      if (iVar5 < 0) {
        p_Var7 = *(_Rb_tree_node_base **)(p_Var6 + 0x10);
      }
    } while (p_Var7 != (_Rb_tree_node_base *)0x0);
    p_Var9 = p_Var6;
    if (iVar5 < 0) goto LAB_140022167;
LAB_140022010:
    local_90 = local_b0;
    local_98 = uVar10;
    local_88 = uVar14;
    local_80 = uVar15;
    iVar5 = (*pcVar12)(&local_88,&local_98,1);
    piVar8 = local_68;
    if (iVar5 < 0) {
      if (p_Var9 != (_Rb_tree_node_base *)0x0) goto LAB_14002204b;
      p_Var6 = (_Rb_tree_node_base *)0x0;
    }
  }
  if (piVar8 != (int *)0x0) {
    LOCK();
    *piVar8 = *piVar8 + -1;
    UNLOCK();
    if (*piVar8 == 0) {
      free(local_68);
    }
  }
LAB_140021efe:
  piVar8 = local_70;
  if (local_70 != (int *)0x0) {
    LOCK();
    *local_70 = *local_70 + -1;
    UNLOCK();
    if ((*local_70 == 0) && (local_70 != (int *)0x0)) {
      FUN_140049dd0(*(void **)(local_70 + 6));
      operator_delete(piVar8,0x38);
    }
  }
  return p_Var6 + 0x38;
}

