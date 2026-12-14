// FUN_14004d8a0 @ 14004d8a0

char * FUN_14004d8a0(char *param_1)

{
  char *pcVar1;
  bool bVar2;
  int iVar3;
  size_t sVar4;
  undefined7 extraout_var;
  undefined *puVar5;
  char *_Str1;
  
  sVar4 = strlen(param_1);
  if (8 < sVar4) {
    return (char *)0x0;
  }
  if ((*(short *)PTR_IMAGE_DOS_HEADER_140062d00 == 0x5a4d) &&
     (puVar5 = PTR_IMAGE_DOS_HEADER_140062d00,
     bVar2 = FUN_14004d810((longlong)PTR_IMAGE_DOS_HEADER_140062d00),
     (int)CONCAT71(extraout_var,bVar2) != 0)) {
    iVar3 = *(int *)(puVar5 + 0x3c);
    _Str1 = puVar5 + (ulonglong)*(ushort *)(puVar5 + (longlong)iVar3 + 0x14) +
                     (longlong)iVar3 + 0x18;
    if (*(ushort *)(puVar5 + (longlong)iVar3 + 6) == 0) {
      return (char *)0x0;
    }
    pcVar1 = _Str1 + (ulonglong)(*(ushort *)(puVar5 + (longlong)iVar3 + 6) - 1) * 0x28 + 0x28;
    do {
      iVar3 = strncmp(_Str1,param_1,8);
      if (iVar3 == 0) {
        return _Str1;
      }
      _Str1 = _Str1 + 0x28;
    } while (_Str1 != pcVar1);
    return (char *)0x0;
  }
  return (char *)0x0;
}

