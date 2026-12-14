// FUN_14004d3b0 @ 14004d3b0

undefined8 FUN_14004d3b0(undefined8 *param_1)

{
  uint uVar1;
  code *extraout_RAX;
  code *extraout_RAX_00;
  code *extraout_RAX_01;
  undefined8 uVar2;
  code *extraout_RAX_02;
  code *pcVar3;
  
  uVar1 = *(uint *)*param_1;
  if (((uVar1 & 0x20ffffff) == 0x20474343) && ((((uint *)*param_1)[1] & 1) == 0)) {
    return 0xffffffff;
  }
  if (uVar1 < 0xc0000092) {
    if (0xc000008c < uVar1) {
LAB_14004d452:
      signal(8);
      pcVar3 = extraout_RAX_00;
      if (extraout_RAX_00 == (code *)0x1) {
        signal(8);
        FUN_14004cd60();
        return 0xffffffff;
      }
LAB_14004d507:
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)(8);
        return 0xffffffff;
      }
      goto LAB_14004d4de;
    }
    if (uVar1 == 0xc0000008) {
      return 0xffffffff;
    }
    if (uVar1 < 0xc0000009) {
      if (uVar1 == 0x80000002) {
        return 0xffffffff;
      }
      if (uVar1 == 0xc0000005) {
        signal(0xb);
        if (extraout_RAX == (code *)0x1) {
          signal(0xb);
          return 0xffffffff;
        }
        if (extraout_RAX != (code *)0x0) {
          (*extraout_RAX)(0xb);
          return 0xffffffff;
        }
      }
      goto LAB_14004d4de;
    }
    if (uVar1 != 0xc000001d) {
      if (uVar1 == 0xc000008c) {
        return 0xffffffff;
      }
      goto LAB_14004d4de;
    }
  }
  else {
    if (uVar1 == 0xc0000094) {
      signal(8);
      pcVar3 = extraout_RAX_02;
      if (extraout_RAX_02 == (code *)0x1) {
        signal(8);
        return 0xffffffff;
      }
      goto LAB_14004d507;
    }
    if (uVar1 < 0xc0000095) {
      if (uVar1 == 0xc0000092) {
        return 0xffffffff;
      }
      if (uVar1 != 0xc0000093) goto LAB_14004d4de;
      goto LAB_14004d452;
    }
    if (uVar1 == 0xc0000095) {
      return 0xffffffff;
    }
    if (uVar1 != 0xc0000096) goto LAB_14004d4de;
  }
  signal(4);
  if (extraout_RAX_01 == (code *)0x1) {
    signal(4);
  }
  else {
    if (extraout_RAX_01 == (code *)0x0) {
LAB_14004d4de:
      if (DAT_14006d140 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00014004d4f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar2 = (*DAT_14006d140)(param_1);
        return uVar2;
      }
      return 0;
    }
    (*extraout_RAX_01)(4);
  }
  return 0xffffffff;
}

