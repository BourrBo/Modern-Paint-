// FUN_14004dab0 @ 14004dab0

ulonglong FUN_14004dab0(longlong param_1)

{
  undefined *puVar1;
  int iVar2;
  bool bVar3;
  undefined7 extraout_var;
  undefined *puVar5;
  undefined *puVar6;
  ulonglong uVar4;
  
  uVar4 = 0;
  if (*(short *)PTR_IMAGE_DOS_HEADER_140062d00 == 0x5a4d) {
    puVar6 = PTR_IMAGE_DOS_HEADER_140062d00;
    bVar3 = FUN_14004d810((longlong)PTR_IMAGE_DOS_HEADER_140062d00);
    uVar4 = CONCAT71(extraout_var,bVar3);
    if ((int)uVar4 != 0) {
      iVar2 = *(int *)(puVar6 + 0x3c);
      puVar5 = puVar6 + (ulonglong)*(ushort *)(puVar6 + (longlong)iVar2 + 0x14) +
                        (longlong)iVar2 + 0x18;
      if (*(ushort *)(puVar6 + (longlong)iVar2 + 6) != 0) {
        puVar1 = puVar5 + (ulonglong)(*(ushort *)(puVar6 + (longlong)iVar2 + 6) - 1) * 0x28 + 0x28;
        do {
          if (((ulonglong)*(uint *)(puVar5 + 0xc) <= (ulonglong)(param_1 - (longlong)puVar6)) &&
             ((ulonglong)(param_1 - (longlong)puVar6) <
              (ulonglong)(*(uint *)(puVar5 + 0xc) + *(int *)(puVar5 + 8)))) {
            return (ulonglong)(~*(uint *)(puVar5 + 0x24) >> 0x1f);
          }
          puVar5 = puVar5 + 0x28;
        } while (puVar5 != puVar1);
      }
      uVar4 = 0;
    }
  }
  return uVar4;
}

