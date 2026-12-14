// FUN_14001f920 @ 14001f920

void FUN_14001f920(longlong param_1,int *param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  undefined8 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  QPoint *pQVar7;
  double local_f8;
  double local_f0;
  int local_e8 [7];
  char local_c9;
  undefined8 local_c8;
  double local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  
  if ((param_3 == 1) && (*(char *)(param_1 + 0x70) != '\0')) {
    uVar3 = FUN_14001f400(param_1);
    uVar6 = *param_2 - (int)uVar3;
    uVar4 = (int)uVar6 >> 0x1f;
    uVar2 = param_2[1] - (int)((ulonglong)uVar3 >> 0x20);
    uVar5 = (int)uVar2 >> 0x1f;
    if ((int)(((uVar6 ^ uVar4) - uVar4) + ((uVar2 ^ uVar5) - uVar5)) < 0xc) {
      uVar2 = 9;
    }
    else {
      pQVar7 = (QPoint *)((longlong)&local_b8 + 4);
      local_b8 = 0x200000001;
      local_b0 = 0x400000003;
      local_a8 = 0x600000005;
      local_a0 = 0x800000007;
      uVar2 = 1;
      while( true ) {
        FUN_14001f210(local_e8,param_1,uVar2);
        local_98 = (int)local_e8._0_8_ + -4;
        local_90 = (int)local_e8._8_8_ + 4;
        local_94 = SUB84(local_e8._0_8_,4) + -4;
        local_8c = SUB84(local_e8._8_8_,4) + 4;
        cVar1 = QRect::contains((QPoint *)&local_98,SUB81(param_2,0));
        if (cVar1 != '\0') break;
        if ((QPoint *)&local_98 == pQVar7) {
          QTransform::inverted((bool *)&local_98);
          if (local_c9 == '\0') {
            QTransform::mapRect((QRect *)&local_c8);
            cVar1 = QRect::contains((QPoint *)&local_c8,SUB81(param_2,0));
            uVar2 = -(uint)(cVar1 != '\0') & 10;
          }
          else {
            local_c8 = (double)*param_2;
            local_c0 = (double)param_2[1];
            QTransform::map((QPointF *)&local_f8);
            local_c8 = (double)CONCAT44((int)(local_f0 +
                                             (double)((ulonglong)local_f0 & DAT_140059c50 |
                                                     DAT_140059c70)),
                                        (int)(local_f8 +
                                             (double)((ulonglong)local_f8 & DAT_140059c50 |
                                                     DAT_140059c70)));
            cVar1 = QRect::contains((QPoint *)(param_1 + 0x60),SUB81(&local_c8,0));
            uVar2 = -(uint)(cVar1 != '\0') & 10;
          }
          break;
        }
        uVar2 = *(uint *)pQVar7;
        pQVar7 = pQVar7 + 4;
      }
    }
    uVar3 = *(undefined8 *)param_2;
    *(uint *)(param_1 + 0xf8) = uVar2;
    *(undefined8 *)(param_1 + 0x108) = *(undefined8 *)(param_1 + 0xd0);
    *(undefined8 *)(param_1 + 0x110) = *(undefined8 *)(param_1 + 0xd8);
    *(undefined8 *)(param_1 + 0xfc) = uVar3;
    *(undefined8 *)(param_1 + 0x118) = *(undefined8 *)(param_1 + 200);
    *(undefined8 *)(param_1 + 0x120) = *(undefined8 *)(param_1 + 0xe0);
    *(undefined8 *)(param_1 + 0x128) = *(undefined8 *)(param_1 + 0xe8);
  }
  return;
}

