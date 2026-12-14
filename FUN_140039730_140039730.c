// FUN_140039730 @ 140039730

longlong FUN_140039730(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  
  lVar1 = param_1 + 8;
  lVar8 = lVar1;
  if (*(longlong *)(param_1 + 0x10) != 0) {
    uVar3 = *(undefined8 *)(param_2 + 0x10);
    uVar4 = *(undefined8 *)(param_2 + 8);
    lVar5 = *(longlong *)(param_1 + 0x10);
    lVar7 = lVar1;
    do {
      while( true ) {
        lVar8 = lVar5;
        local_58 = *(undefined8 *)(lVar8 + 0x30);
        local_50 = *(undefined8 *)(lVar8 + 0x28);
        local_68 = uVar3;
        local_60 = uVar4;
        iVar6 = QtPrivate::compareStrings(&local_58,&local_68,1);
        plVar2 = (longlong *)(lVar8 + 0x18);
        if (-1 < iVar6) break;
        lVar5 = *plVar2;
        lVar8 = lVar7;
        if (*plVar2 == 0) goto LAB_1400397b9;
      }
      lVar5 = *(longlong *)(lVar8 + 0x10);
      lVar7 = lVar8;
    } while (*(longlong *)(lVar8 + 0x10) != 0);
LAB_1400397b9:
    if (lVar1 != lVar8) {
      local_68 = *(undefined8 *)(lVar8 + 0x30);
      local_60 = *(undefined8 *)(lVar8 + 0x28);
      local_58 = uVar3;
      local_50 = uVar4;
      iVar6 = QtPrivate::compareStrings(&local_58,&local_68,1);
      if (iVar6 < 0) {
        lVar8 = lVar1;
      }
    }
  }
  return lVar8;
}

