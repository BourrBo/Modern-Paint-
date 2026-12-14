// FUN_140022d30 @ 140022d30

undefined8 * FUN_140022d30(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  longlong *plVar4;
  longlong lVar5;
  code *pcVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  undefined8 *extraout_RAX;
  undefined8 *puVar10;
  int *piVar11;
  code *pcVar12;
  ulonglong uVar13;
  char *pcVar14;
  int iVar15;
  longlong lVar16;
  longlong *plVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  undefined4 in_stack_fffffffffffffe80;
  undefined2 uVar20;
  longlong lStack_170;
  char *pcStack_168;
  char *pcStack_160;
  undefined8 uStack_158;
  int *piStack_150;
  undefined8 uStack_148;
  longlong lStack_140;
  int *piStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  int *piStack_110;
  undefined8 uStack_108;
  longlong lStack_100;
  int *apiStack_f0 [2];
  undefined8 uStack_e0;
  code *apcStack_d0 [2];
  undefined8 uStack_c0;
  
  uVar20 = (undefined2)((uint)in_stack_fffffffffffffe80 >> 0x10);
  puVar1 = (undefined8 *)param_1[1];
  puVar2 = (undefined8 *)*param_1;
  uVar13 = (longlong)puVar1 - (longlong)puVar2 >> 3;
  if (uVar13 != 0xfffffffffffffff) {
    uVar7 = 1;
    if (uVar13 != 0) {
      uVar7 = uVar13;
    }
    uVar8 = uVar7 + uVar13;
    if (CARRY8(uVar7,uVar13)) {
      uVar8 = 0x7ffffffffffffff8;
    }
    else {
      if (uVar8 == 0) {
        puVar18 = (undefined8 *)0x8;
        lVar16 = 0;
        puVar10 = (undefined8 *)0x0;
        goto LAB_140022da4;
      }
      if (0xfffffffffffffff < uVar8) {
        uVar8 = 0xfffffffffffffff;
      }
      uVar8 = uVar8 * 8;
    }
    puVar10 = operator_new(uVar8);
    puVar18 = puVar10 + 1;
    lVar16 = uVar8 + (longlong)puVar10;
LAB_140022da4:
    puVar9 = (undefined8 *)*param_3;
    *param_3 = 0;
    *(undefined8 **)((longlong)puVar10 + ((longlong)param_2 - (longlong)puVar2)) = puVar9;
    if (param_2 != puVar2) {
      puVar9 = puVar2;
      puVar18 = puVar10;
      do {
        uVar3 = *puVar9;
        puVar9 = puVar9 + 1;
        *puVar18 = uVar3;
        puVar18 = puVar18 + 1;
      } while (puVar9 != param_2);
      puVar18 = (undefined8 *)((longlong)puVar10 + (longlong)param_2 + (8 - (longlong)puVar2));
    }
    puVar19 = puVar18;
    if (param_2 != puVar1) {
      puVar19 = (undefined8 *)((longlong)puVar18 + ((longlong)puVar1 - (longlong)param_2));
      puVar9 = memcpy(puVar18,param_2,(longlong)puVar1 - (longlong)param_2);
    }
    if (puVar2 != (undefined8 *)0x0) {
      operator_delete(puVar2,param_1[2] - (longlong)puVar2);
      puVar9 = extraout_RAX;
    }
    *param_1 = puVar10;
    param_1[1] = puVar19;
    param_1[2] = lVar16;
    return puVar9;
  }
  pcVar14 = "vector::_M_realloc_insert";
  std::__throw_length_error("vector::_M_realloc_insert");
  piVar11 = (int *)FUN_14002cde0();
  if ((ulonglong)(-(uint)(*piVar11 - 1U < 2) & 0x3e4) + 3 <=
      (ulonglong)(*(longlong *)((longlong)pcVar14 + 8) - *(longlong *)pcVar14 >> 3)) {
    return (undefined8 *)0x0;
  }
  piStack_150 = (int *)*param_2;
  uStack_148 = param_2[1];
  lStack_140 = param_2[2];
  if (piStack_150 != (int *)0x0) {
    LOCK();
    *piStack_150 = *piStack_150 + 1;
    UNLOCK();
  }
  iVar15 = (int)param_3;
  if (lStack_140 != 0) goto LAB_1400230a3;
  piStack_130 = (int *)0x0;
  uStack_128 = 0;
  uStack_120 = 0;
  if (iVar15 == 2) {
    uStack_158 = 0xb;
    pcStack_160 = "Shape Layer";
    QString::assign(&piStack_130,&pcStack_160);
  }
  else {
    if (iVar15 == 3) {
      pcStack_160 = "Fill Layer";
    }
    else {
      pcStack_160 = "Text Layer";
      if (iVar15 != 1) {
        uStack_158 = 5;
        pcStack_160 = "Layer";
        QString::assign(&piStack_130,&pcStack_160);
        goto LAB_140022f75;
      }
    }
    uStack_158 = 10;
    QString::assign(&piStack_130,&pcStack_160);
  }
LAB_140022f75:
  lVar16 = 0;
  do {
    lStack_170 = lVar16 + 1;
    lVar5 = lVar16 + 1;
    lVar16 = lStack_170;
  } while ("%1 %2"[lVar5] != '\0');
  pcStack_168 = "%1 %2";
  QString::fromUtf8(apcStack_d0,&lStack_170);
  QString::arg(apiStack_f0,apcStack_d0,&piStack_130,0,CONCAT22(uVar20,0x20));
  QString::arg(&piStack_110,apiStack_f0,
               (*(longlong *)((longlong)pcVar14 + 8) - *(longlong *)pcVar14 >> 3) + 1,0,10,0x20);
  lStack_140 = lStack_100;
  uVar3 = uStack_148;
  piVar11 = piStack_150;
  piStack_150 = piStack_110;
  piStack_110 = piVar11;
  uStack_148 = uStack_108;
  uStack_108 = uVar3;
  lStack_100 = 0;
  if (piVar11 != (int *)0x0) {
    LOCK();
    *piVar11 = *piVar11 + -1;
    UNLOCK();
    if (*piVar11 == 0) {
      free(piVar11);
    }
  }
  if (apiStack_f0[0] != (int *)0x0) {
    LOCK();
    *apiStack_f0[0] = *apiStack_f0[0] + -1;
    UNLOCK();
    if (*apiStack_f0[0] == 0) {
      free(apiStack_f0[0]);
    }
  }
  if (apcStack_d0[0] != (code *)0x0) {
    LOCK();
    *(int *)apcStack_d0[0] = *(int *)apcStack_d0[0] + -1;
    UNLOCK();
    if (*(int *)apcStack_d0[0] == 0) {
      free(apcStack_d0[0]);
    }
  }
  if (piStack_130 != (int *)0x0) {
    LOCK();
    *piStack_130 = *piStack_130 + -1;
    UNLOCK();
    if (*piStack_130 == 0) {
      free(piStack_130);
    }
  }
LAB_1400230a3:
  pcVar12 = operator_new(0x58);
  *(undefined8 *)(pcVar12 + 8) = uStack_148;
  *(int **)pcVar12 = piStack_150;
  *(longlong *)(pcVar12 + 0x10) = lStack_140;
  if (piStack_150 != (int *)0x0) {
    LOCK();
    *piStack_150 = *piStack_150 + 1;
    UNLOCK();
  }
  QImage::QImage((QImage *)(pcVar12 + 0x18));
  pcVar12[0x30] = (code)0x1;
  *(undefined4 *)(pcVar12 + 0x34) = 100;
  *(undefined8 *)(pcVar12 + 0x38) = 0;
  *(undefined8 *)(pcVar12 + 0x40) = 0;
  *(undefined8 *)(pcVar12 + 0x48) = 0;
  *(undefined8 *)(pcVar12 + 0x50) = 0;
  QImage::QImage((QImage *)apiStack_f0,(longlong *)((longlong)pcVar14 + 0x20),5);
  QPaintDevice::QPaintDevice((QPaintDevice *)apcStack_d0);
  uVar3 = uStack_e0;
  uStack_e0 = 0;
  apcStack_d0[0] = vtable_exref + 0x10;
  uStack_c0 = *(undefined8 *)(pcVar12 + 0x28);
  *(undefined8 *)(pcVar12 + 0x28) = uVar3;
  QImage::~QImage((QImage *)apcStack_d0);
  QImage::~QImage((QImage *)apiStack_f0);
  QImage::fill((QImage *)(pcVar12 + 0x18),0x13);
  puVar1 = *(undefined8 **)((longlong)pcVar14 + 8);
  puVar2 = *(undefined8 **)((longlong)pcVar14 + 0x10);
  *(int *)(pcVar12 + 0x3c) = iVar15;
  apcStack_d0[0] = pcVar12;
  if (puVar1 == puVar2) {
    FUN_140022d30((undefined8 *)pcVar14,puVar1,(undefined8 *)apcStack_d0);
    pcVar6 = apcStack_d0[0];
    *(code **)((longlong)pcVar14 + 0x18) = pcVar12;
    if (apcStack_d0[0] != (code *)0x0) {
      plVar4 = *(longlong **)(apcStack_d0[0] + 0x48);
      plVar17 = *(longlong **)(apcStack_d0[0] + 0x40);
      if (plVar4 != plVar17) {
        do {
          if ((longlong *)*plVar17 != (longlong *)0x0) {
            (**(code **)(*(longlong *)*plVar17 + 8))();
          }
          plVar17 = plVar17 + 1;
        } while (plVar4 != plVar17);
        plVar17 = *(longlong **)(pcVar6 + 0x40);
      }
      if (plVar17 != (longlong *)0x0) {
        operator_delete(plVar17,*(longlong *)(pcVar6 + 0x50) - (longlong)plVar17);
      }
      QImage::~QImage((QImage *)(pcVar6 + 0x18));
      piVar11 = *(int **)pcVar6;
      if (piVar11 != (int *)0x0) {
        LOCK();
        *piVar11 = *piVar11 + -1;
        UNLOCK();
        if (*piVar11 == 0) {
          free(*(void **)pcVar6);
        }
      }
      operator_delete(pcVar6,0x58);
    }
  }
  else {
    *puVar1 = pcVar12;
    *(undefined8 **)((longlong)pcVar14 + 8) = puVar1 + 1;
    *(code **)((longlong)pcVar14 + 0x18) = pcVar12;
  }
  if (piStack_150 != (int *)0x0) {
    LOCK();
    *piStack_150 = *piStack_150 + -1;
    UNLOCK();
    if (*piStack_150 == 0) {
      free(piStack_150);
    }
  }
  return (undefined8 *)pcVar12;
}

