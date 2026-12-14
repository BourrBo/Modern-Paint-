// tls_callback_0 @ 14004cbd0

/* WARNING: Removing unreachable block (ram,0x00014004cc13) */
/* WARNING: Removing unreachable block (ram,0x00014004cc1b) */
/* WARNING: Removing unreachable block (ram,0x00014004cc1d) */
/* WARNING: Removing unreachable block (ram,0x00014004cc26) */

undefined8 tls_callback_0(undefined8 param_1,int param_2)

{
  if (*(int *)PTR_DAT_140062720 != 2) {
    *(undefined4 *)PTR_DAT_140062720 = 2;
  }
  if ((param_2 != 2) && (param_2 == 1)) {
    FUN_14004d720(param_1,1);
    return 1;
  }
  return 1;
}

