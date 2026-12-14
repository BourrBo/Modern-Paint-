// FUN_14004d9c0 @ 14004d9c0

ulonglong FUN_14004d9c0(void)

{
  bool bVar1;
  undefined7 extraout_var;
  undefined *puVar2;
  ulonglong uVar3;
  
  uVar3 = 0;
  if (*(short *)PTR_IMAGE_DOS_HEADER_140062d00 == 0x5a4d) {
    puVar2 = PTR_IMAGE_DOS_HEADER_140062d00;
    bVar1 = FUN_14004d810((longlong)PTR_IMAGE_DOS_HEADER_140062d00);
    if ((int)CONCAT71(extraout_var,bVar1) != 0) {
      uVar3 = (ulonglong)*(ushort *)(puVar2 + (longlong)*(int *)(puVar2 + 0x3c) + 6);
    }
  }
  return uVar3 & 0xffffffff;
}

