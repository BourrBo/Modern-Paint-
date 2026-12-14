// FUN_14004db40 @ 14004db40

char * FUN_14004db40(uint param_1)

{
  undefined *puVar1;
  int iVar2;
  bool bVar3;
  undefined7 extraout_var;
  ulonglong uVar4;
  undefined *puVar5;
  ulonglong uVar6;
  char *pcVar7;
  undefined *puVar8;
  
  pcVar7 = (char *)0x0;
  uVar6 = (ulonglong)param_1;
  if ((*(short *)PTR_IMAGE_DOS_HEADER_140062d00 == 0x5a4d) &&
     (puVar8 = PTR_IMAGE_DOS_HEADER_140062d00,
     bVar3 = FUN_14004d810((longlong)PTR_IMAGE_DOS_HEADER_140062d00),
     (int)CONCAT71(extraout_var,bVar3) != 0)) {
    iVar2 = *(int *)(puVar8 + 0x3c);
    uVar4 = (ulonglong)*(uint *)(puVar8 + (longlong)iVar2 + 0x90);
    if (*(uint *)(puVar8 + (longlong)iVar2 + 0x90) != 0) {
      puVar5 = puVar8 + (ulonglong)*(ushort *)(puVar8 + (longlong)iVar2 + 0x14) +
                        (longlong)iVar2 + 0x18;
      if (*(ushort *)(puVar8 + (longlong)iVar2 + 6) != 0) {
        puVar1 = puVar5 + (ulonglong)(*(ushort *)(puVar8 + (longlong)iVar2 + 6) - 1) * 0x28 + 0x28;
        do {
          if ((*(uint *)(puVar5 + 0xc) <= uVar4) &&
             (uVar4 < *(uint *)(puVar5 + 0xc) + *(int *)(puVar5 + 8))) {
            puVar5 = puVar8 + uVar4;
            if (puVar5 != (undefined *)0x0) {
              for (; (*(int *)(puVar5 + 4) != 0 || (*(int *)(puVar5 + 0xc) != 0));
                  puVar5 = puVar5 + 0x14) {
                if ((int)uVar6 < 1) {
                  return puVar8 + *(uint *)(puVar5 + 0xc);
                }
                uVar6 = (ulonglong)((int)uVar6 - 1);
              }
            }
            break;
          }
          puVar5 = puVar5 + 0x28;
        } while (puVar5 != puVar1);
        pcVar7 = (char *)0x0;
      }
    }
  }
  return pcVar7;
}

