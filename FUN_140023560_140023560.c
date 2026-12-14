// FUN_140023560 @ 140023560

void FUN_140023560(longlong param_1,int *param_2,int param_3)

{
  undefined8 *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  int iVar6;
  undefined4 uVar7;
  uint *puVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  int *piVar12;
  int *piVar13;
  uint uVar14;
  longlong local_c8 [2];
  int *local_b8;
  int local_b0;
  uint local_ac;
  undefined1 local_a8 [16];
  undefined1 local_98 [16];
  int *local_88;
  uint *local_80;
  longlong local_78;
  undefined8 local_68;
  int local_60;
  uint local_5c;
  uint local_58;
  int local_54;
  uint local_50;
  int local_4c;
  int local_48 [2];
  
  if ((((param_3 == 1) && (lVar5 = *(longlong *)(param_1 + 0x20), lVar5 != 0)) &&
      (iVar3 = *param_2, -1 < iVar3)) && (-1 < param_2[1])) {
    iVar6 = QImage::width();
    if ((iVar3 < iVar6) && (iVar3 = param_2[1], iVar6 = QImage::height(), iVar3 < iVar6)) {
      QImage::pixelColor((int)local_a8,(int)lVar5 + 0x18);
      lVar5 = *(longlong *)(param_1 + 0x20);
      if ((lVar5 != 0) &&
         (uVar7 = FUN_140047680(local_a8,param_1 + 0xc,*(int *)(param_1 + 0x40)),
         (char)uVar7 == '\0')) {
        local_88 = (int *)0x0;
        local_80 = (uint *)0x0;
        local_78 = 0;
        local_b8 = (int *)0x0;
        FUN_14001dd80((longlong *)&local_88,0,(undefined8 *)param_2);
        if ((local_88 == (int *)0x0) || (1 < *local_88)) {
          FUN_140047310((longlong *)&local_88,0,0);
        }
        local_68 = *(undefined8 *)param_2;
        FUN_140048d00(local_c8,&local_b8,(int *)&local_68);
        iVar3 = (int)lVar5 + 0x18;
        piVar2 = local_b8;
joined_r0x0001400236d8:
        local_b8 = piVar2;
        if (local_78 != 0) {
          if ((local_88 == (int *)0x0) || (1 < *local_88)) {
            FUN_140047310((longlong *)&local_88,0,0);
          }
          uVar4 = *local_80;
          puVar8 = local_80 + 2;
          uVar14 = local_80[1];
          local_78 = local_78 + -1;
          piVar2 = local_b8;
          local_80 = puVar8;
          if (((-1 < (int)(uVar4 | uVar14)) &&
              (iVar6 = QImage::width(), piVar2 = local_b8, (int)uVar4 < iVar6)) &&
             (iVar6 = QImage::height(), piVar2 = local_b8, (int)uVar14 < iVar6)) {
            QImage::pixelColor((int)local_98,iVar3);
            uVar7 = FUN_140047680(local_98,local_a8,*(int *)(param_1 + 0x40));
            piVar2 = local_b8;
            if ((char)uVar7 != '\0') {
              QImage::setPixelColor(iVar3,uVar4,(QColor *)(ulonglong)uVar14);
              local_60 = uVar4 - 1;
              iVar6 = uVar4 + 1;
              local_54 = uVar14 + 1;
              local_4c = uVar14 - 1;
              local_68 = CONCAT44(uVar14,iVar6);
              piVar12 = (int *)&local_68;
              local_5c = uVar14;
              local_58 = uVar4;
              local_50 = uVar4;
              do {
                if (local_b8 != (int *)0x0) {
                  uVar9 = ((ulonglong)(longlong)iVar6 >> 0x20 ^ (longlong)iVar6) *
                          -0x2917014799a6026d;
                  uVar9 = (uVar9 ^ uVar9 >> 0x20) * -0x2917014799a6026d;
                  uVar10 = (*(ulonglong *)(local_b8 + 6) >> 2) + *(longlong *)(local_b8 + 6) * 0x40
                           + 0x9e3779b9 + (uVar9 ^ uVar9 >> 0x20) ^ *(ulonglong *)(local_b8 + 6);
                  uVar9 = ((ulonglong)(longlong)(int)uVar14 >> 0x20 ^ (longlong)(int)uVar14) *
                          -0x2917014799a6026d;
                  uVar9 = (uVar9 ^ uVar9 >> 0x20) * -0x2917014799a6026d;
                  lVar5 = *(longlong *)(local_b8 + 8);
                  uVar9 = ((uVar9 ^ uVar9 >> 0x20) + 0x9e3779b9 + uVar10 * 0x40 + (uVar10 >> 2) ^
                          uVar10) & *(ulonglong *)(local_b8 + 4) - 1;
                  uVar10 = (ulonglong)((uint)uVar9 & 0x7f);
                  lVar11 = (uVar9 >> 7) * 0x90 + lVar5;
                  while ((ulonglong)*(byte *)(lVar11 + uVar10) != 0xff) {
                    piVar2 = (int *)(*(longlong *)(lVar11 + 0x80) +
                                    (ulonglong)*(byte *)(lVar11 + uVar10) * 8);
                    if ((*piVar2 == iVar6) && (piVar2[1] == uVar14)) goto LAB_1400239d8;
                    uVar10 = uVar10 + 1;
                    if (uVar10 == 0x80) {
                      lVar11 = lVar11 + 0x90;
                      uVar10 = 0;
                      if ((lVar11 - lVar5 >> 4) * -0x71c71c71c71c71c7 -
                          (*(ulonglong *)(local_b8 + 4) >> 7) == 0) {
                        lVar11 = lVar5;
                      }
                    }
                  }
                }
                local_b0 = iVar6;
                local_ac = uVar14;
                FUN_140048d00(local_c8,&local_b8,&local_b0);
                FUN_14001dd80((longlong *)&local_88,local_78,(undefined8 *)piVar12);
                if ((local_88 == (int *)0x0) || (1 < *local_88)) {
                  FUN_140047310((longlong *)&local_88,0,0);
                }
LAB_1400239d8:
                piVar13 = piVar12 + 2;
                piVar2 = local_b8;
                if (piVar13 == local_48) break;
                uVar14 = piVar12[3];
                iVar6 = *piVar13;
                piVar12 = piVar13;
              } while( true );
            }
          }
          goto joined_r0x0001400236d8;
        }
        local_78 = 0;
        if ((piVar2 != (int *)0x0) && (*piVar2 != -1)) {
          LOCK();
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if ((*piVar2 == 0) && (piVar2 != (int *)0x0)) {
            lVar5 = *(longlong *)(piVar2 + 8);
            if (lVar5 != 0) {
              lVar11 = *(longlong *)(lVar5 + -8) * 0x90 + lVar5;
              if (lVar5 != lVar11) {
                do {
                  puVar1 = (undefined8 *)(lVar11 + -0x10);
                  lVar11 = lVar11 + -0x90;
                  if ((void *)*puVar1 != (void *)0x0) {
                    operator_delete__((void *)*puVar1);
                  }
                } while (*(longlong *)(piVar2 + 8) != lVar11);
              }
              operator_delete__((void *)(lVar11 + -8),*(longlong *)(lVar11 + -8) * 0x90 + 8);
            }
            operator_delete(piVar2,0x28);
          }
        }
        if (local_88 != (int *)0x0) {
          LOCK();
          *local_88 = *local_88 + -1;
          UNLOCK();
          if (*local_88 == 0) {
            free(local_88);
          }
        }
      }
    }
  }
  return;
}

