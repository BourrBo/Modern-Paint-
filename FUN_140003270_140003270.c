// FUN_140003270 @ 140003270

int FUN_140003270(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  iVar5 = 0;
  iVar1 = QImage::height();
  if (0 < iVar1) {
    do {
      iVar1 = 0;
      while( true ) {
        iVar3 = QImage::width();
        if (iVar3 <= iVar1) break;
        uVar2 = QImage::pixel(param_1,iVar1);
        iVar5 = (iVar5 + 1) - (uint)(uVar2 >> 0x18 < 9);
        iVar1 = iVar1 + 1;
      }
      iVar4 = iVar4 + 1;
      iVar1 = QImage::height();
    } while (iVar4 < iVar1);
  }
  return iVar5;
}

