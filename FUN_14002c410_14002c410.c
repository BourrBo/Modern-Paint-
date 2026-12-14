// FUN_14002c410 @ 14002c410

void FUN_14002c410(longlong param_1)

{
  byte *pbVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  size_t _Size;
  void *_Src;
  void *pvVar6;
  void *pvVar7;
  undefined *puVar8;
  uint uVar9;
  size_t _Size_00;
  uint uVar10;
  
  if (*(longlong *)(param_1 + 0x10) != 0) {
    cVar2 = QImage::isNull();
    if (cVar2 == '\0') {
      cVar2 = QImage::isNull();
      if (cVar2 == '\0') {
        iVar3 = QImage::height();
        iVar4 = QImage::bytesPerLine();
        if ((0 < iVar4) && (0 < iVar3)) {
          uVar5 = 0;
          puVar8 = &DAT_14005a640;
          uVar9 = 0x61;
          uVar10 = 0x6c;
          while( true ) {
            uVar5 = uVar5 * 0x21 + uVar9;
            if ((char)uVar10 == '\0') break;
            pbVar1 = puVar8 + 2;
            puVar8 = puVar8 + 1;
            uVar9 = uVar10;
            uVar10 = (uint)*pbVar1;
          }
          _Size = (*(code *)(&PTR_FUN_14005a8f0)[uVar5 & 1])(iVar4,iVar3);
          _Src = malloc(_Size);
          if (_Src != (void *)0x0) {
            uVar5 = 0;
            puVar8 = &DAT_14005a646;
            uVar9 = 99;
            uVar10 = 0x6f;
            while( true ) {
              uVar5 = uVar5 * 0x21 + uVar9;
              if ((char)uVar10 == '\0') break;
              pbVar1 = puVar8 + 2;
              puVar8 = puVar8 + 1;
              uVar9 = uVar10;
              uVar10 = (uint)*pbVar1;
            }
            iVar3 = (*(code *)(&PTR_FUN_14005a8e0)[uVar5 & 1])(iVar3);
            pvVar6 = (void *)QImage::constBits();
            if (0 < iVar3) {
              _Size_00 = (size_t)iVar4;
              iVar4 = 0;
              pvVar7 = _Src;
              do {
                iVar4 = iVar4 + 1;
                pvVar7 = memcpy(pvVar7,pvVar6,_Size_00);
                pvVar6 = (void *)((longlong)pvVar6 + _Size_00);
                pvVar7 = (void *)((longlong)pvVar7 + _Size_00);
              } while (iVar3 != iVar4);
            }
            pvVar6 = (void *)QImage::bits();
            memcpy(pvVar6,_Src,_Size);
            free(_Src);
            return;
          }
        }
      }
    }
  }
  return;
}

