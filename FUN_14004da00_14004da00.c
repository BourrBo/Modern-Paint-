// FUN_14004da00 @ 14004da00

longlong FUN_14004da00(longlong param_1)

{
  int iVar1;
  bool bVar2;
  undefined7 extraout_var;
  longlong lVar3;
  undefined *puVar4;
  undefined *puVar5;
  
  lVar3 = 0;
  if ((*(short *)PTR_IMAGE_DOS_HEADER_140062d00 == 0x5a4d) &&
     (puVar5 = PTR_IMAGE_DOS_HEADER_140062d00,
     bVar2 = FUN_14004d810((longlong)PTR_IMAGE_DOS_HEADER_140062d00),
     (int)CONCAT71(extraout_var,bVar2) != 0)) {
    iVar1 = *(int *)(puVar5 + 0x3c);
    puVar4 = puVar5 + (ulonglong)*(ushort *)(puVar5 + (longlong)iVar1 + 0x14) +
                      (longlong)iVar1 + 0x18;
    if (*(ushort *)(puVar5 + (longlong)iVar1 + 6) != 0) {
      puVar5 = puVar4 + (ulonglong)(*(ushort *)(puVar5 + (longlong)iVar1 + 6) - 1) * 0x28 + 0x28;
      do {
        if ((puVar4[0x27] & 0x20) != 0) {
          if (param_1 == 0) {
            return (longlong)puVar4;
          }
          param_1 = param_1 + -1;
        }
        puVar4 = puVar4 + 0x28;
      } while (puVar4 != puVar5);
    }
    lVar3 = 0;
  }
  return lVar3;
}

