// FUN_140001010 @ 140001010

undefined8 FUN_140001010(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  DAT_14006d00c = 0;
  *(undefined4 *)PTR_DAT_140062d60 = 1;
  *(undefined4 *)PTR_DAT_140062d70 = 1;
  *(undefined4 *)PTR_DAT_140062d80 = 1;
  if ((*(short *)PTR_IMAGE_DOS_HEADER_140062d00 == 0x5a4d) &&
     (piVar1 = (int *)(PTR_IMAGE_DOS_HEADER_140062d00 +
                      *(int *)(PTR_IMAGE_DOS_HEADER_140062d00 + 0x3c)), *piVar1 == 0x4550)) {
    if ((short)piVar1[6] == 0x10b) {
      if (0xe < (uint)piVar1[0x1d]) {
        DAT_14006d00c = (uint)(piVar1[0x3a] != 0);
      }
    }
    else if (((short)piVar1[6] == 0x20b) && (0xe < (uint)piVar1[0x21])) {
      DAT_14006d00c = (uint)(piVar1[0x3e] != 0);
    }
  }
  if (*(int *)PTR_DAT_140062d50 == 0) {
    __set_app_type(1);
  }
  else {
    __set_app_type(2);
  }
  puVar2 = (undefined4 *)FUN_140052990();
  *puVar2 = *(undefined4 *)PTR_DAT_140062e60;
  puVar2 = (undefined4 *)FUN_1400529a0();
  *puVar2 = *(undefined4 *)PTR_DAT_140062e40;
  FUN_14004cb90();
  if (*(int *)PTR_DAT_140062730 != 1) {
    return 0;
  }
  FUN_14004d3a0(FUN_14004cc60);
  return 0;
}

