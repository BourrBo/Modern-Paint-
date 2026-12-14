// FUN_14004da80 @ 14004da80

IMAGE_DOS_HEADER * FUN_14004da80(void)

{
  bool bVar1;
  undefined7 extraout_var;
  IMAGE_DOS_HEADER *pIVar2;
  IMAGE_DOS_HEADER *pIVar3;
  
  pIVar2 = (IMAGE_DOS_HEADER *)0x0;
  if (*(short *)PTR_IMAGE_DOS_HEADER_140062d00 == 0x5a4d) {
    pIVar3 = (IMAGE_DOS_HEADER *)PTR_IMAGE_DOS_HEADER_140062d00;
    bVar1 = FUN_14004d810((longlong)PTR_IMAGE_DOS_HEADER_140062d00);
    if ((int)CONCAT71(extraout_var,bVar1) != 0) {
      pIVar2 = pIVar3;
    }
  }
  return pIVar2;
}

