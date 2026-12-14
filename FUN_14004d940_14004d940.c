// FUN_14004d940 @ 14004d940

longlong FUN_14004d940(longlong param_1)

{
  undefined *puVar1;
  int iVar2;
  bool bVar3;
  undefined7 extraout_var;
  longlong lVar4;
  undefined *puVar5;
  undefined *puVar6;
  
  lVar4 = 0;
  if ((*(short *)PTR_IMAGE_DOS_HEADER_140062d00 == 0x5a4d) &&
     (puVar6 = PTR_IMAGE_DOS_HEADER_140062d00,
     bVar3 = FUN_14004d810((longlong)PTR_IMAGE_DOS_HEADER_140062d00),
     (int)CONCAT71(extraout_var,bVar3) != 0)) {
    iVar2 = *(int *)(puVar6 + 0x3c);
    puVar5 = puVar6 + (ulonglong)*(ushort *)(puVar6 + (longlong)iVar2 + 0x14) +
                      (longlong)iVar2 + 0x18;
    if (*(ushort *)(puVar6 + (longlong)iVar2 + 6) != 0) {
      puVar1 = puVar5 + (ulonglong)(*(ushort *)(puVar6 + (longlong)iVar2 + 6) - 1) * 0x28 + 0x28;
      do {
        if (((ulonglong)*(uint *)(puVar5 + 0xc) <= (ulonglong)(param_1 - (longlong)puVar6)) &&
           ((ulonglong)(param_1 - (longlong)puVar6) <
            (ulonglong)(*(uint *)(puVar5 + 0xc) + *(int *)(puVar5 + 8)))) {
          return (longlong)puVar5;
        }
        puVar5 = puVar5 + 0x28;
      } while (puVar5 != puVar1);
    }
    lVar4 = 0;
  }
  return lVar4;
}

