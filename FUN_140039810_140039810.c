// FUN_140039810 @ 140039810

void FUN_140039810(longlong *param_1,longlong param_2,longlong param_3)

{
  int iVar1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  undefined8 uVar5;
  code *pcVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  
  pcVar6 = compareStrings_exref;
  if (*(_Rb_tree_node_base **)(param_2 + 0x10) == (_Rb_tree_node_base *)0x0) {
    p_Var4 = (_Rb_tree_node_base *)(param_2 + 8);
LAB_14003991c:
    if (p_Var4 == *(_Rb_tree_node_base **)(param_2 + 0x18)) {
      p_Var3 = (_Rb_tree_node_base *)0x0;
      p_Var4 = *(_Rb_tree_node_base **)(param_2 + 0x18);
      goto LAB_1400398f3;
    }
    p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var4);
    uVar8 = *(undefined8 *)(p_Var2 + 0x30);
    uVar9 = *(undefined8 *)(p_Var2 + 0x28);
    uVar5 = *(undefined8 *)(param_3 + 0x10);
    uVar7 = *(undefined8 *)(param_3 + 8);
    pcVar6 = compareStrings_exref;
  }
  else {
    uVar5 = *(undefined8 *)(param_3 + 0x10);
    uVar7 = *(undefined8 *)(param_3 + 8);
    p_Var2 = *(_Rb_tree_node_base **)(param_2 + 0x10);
    do {
      p_Var4 = p_Var2;
      uVar8 = *(undefined8 *)(p_Var4 + 0x30);
      uVar9 = *(undefined8 *)(p_Var4 + 0x28);
      local_68 = uVar8;
      local_60 = uVar9;
      local_58 = uVar5;
      local_50 = uVar7;
      iVar1 = QtPrivate::compareStrings(&local_58,&local_68,1);
      p_Var2 = *(_Rb_tree_node_base **)(p_Var4 + 0x18);
      if (iVar1 < 0) {
        p_Var2 = *(_Rb_tree_node_base **)(p_Var4 + 0x10);
      }
    } while (p_Var2 != (_Rb_tree_node_base *)0x0);
    p_Var2 = p_Var4;
    if (iVar1 < 0) goto LAB_14003991c;
  }
  local_68 = uVar5;
  local_60 = uVar7;
  local_58 = uVar8;
  local_50 = uVar9;
  iVar1 = (*pcVar6)(&local_58,&local_68,1);
  p_Var3 = (_Rb_tree_node_base *)0x0;
  if (-1 < iVar1) {
    p_Var3 = p_Var2;
    p_Var4 = (_Rb_tree_node_base *)0x0;
  }
LAB_1400398f3:
  *param_1 = (longlong)p_Var3;
  param_1[1] = (longlong)p_Var4;
  return;
}

