// operator.new @ 14004ca68

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * operator_new(ulonglong param_1)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00014004ca68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = operator_new(param_1);
  return pvVar1;
}

