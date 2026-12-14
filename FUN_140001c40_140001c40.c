// FUN_140001c40 @ 140001c40

undefined * FUN_140001c40(longlong param_1)

{
  undefined *puVar1;
  
  if (*(longlong *)(*(longlong *)(param_1 + 8) + 0x38) != 0) {
                    /* WARNING: Could not recover jumptable at 0x000140001c4b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    puVar1 = (undefined *)QObjectData::dynamicMetaObject();
    return puVar1;
  }
  return &DAT_1400577c0;
}

