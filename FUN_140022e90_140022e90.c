// FUN_140022e90 @ 140022e90

undefined * FUN_140022e90(longlong *param_1,undefined8 *param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined8 uVar5;
  code *pcVar6;
  int *piVar7;
  code *pcVar8;
  longlong lVar9;
  longlong *plVar10;
  undefined4 in_stack_fffffffffffffef8;
  undefined2 uVar11;
  longlong local_f8;
  char *local_f0;
  char *local_e8;
  undefined8 local_e0;
  int *local_d8;
  undefined8 local_d0;
  longlong local_c8;
  int *local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  int *local_98;
  undefined8 local_90;
  longlong local_88;
  int *local_78 [2];
  undefined8 local_68;
  code *local_58 [2];
  undefined8 local_48;
  
  uVar11 = (undefined2)((uint)in_stack_fffffffffffffef8 >> 0x10);
  piVar7 = (int *)FUN_14002cde0();
  if ((ulonglong)(-(uint)(*piVar7 - 1U < 2) & 0x3e4) + 3 <= (ulonglong)(param_1[1] - *param_1 >> 3))
  {
    return (undefined *)0x0;
  }
  local_d8 = (int *)*param_2;
  local_d0 = param_2[1];
  local_c8 = param_2[2];
  if (local_d8 != (int *)0x0) {
    LOCK();
    *local_d8 = *local_d8 + 1;
    UNLOCK();
  }
  if (local_c8 != 0) goto LAB_1400230a3;
  local_b8 = (int *)0x0;
  local_b0 = 0;
  local_a8 = 0;
  if (param_3 == 2) {
    local_e0 = 0xb;
    local_e8 = "Shape Layer";
    QString::assign(&local_b8,&local_e8);
  }
  else {
    if (param_3 == 3) {
      local_e8 = "Fill Layer";
    }
    else {
      local_e8 = "Text Layer";
      if (param_3 != 1) {
        local_e0 = 5;
        local_e8 = "Layer";
        QString::assign(&local_b8,&local_e8);
        goto LAB_140022f75;
      }
    }
    local_e0 = 10;
    QString::assign(&local_b8,&local_e8);
  }
LAB_140022f75:
  lVar9 = 0;
  do {
    local_f8 = lVar9 + 1;
    lVar4 = lVar9 + 1;
    lVar9 = local_f8;
  } while ("%1 %2"[lVar4] != '\0');
  local_f0 = "%1 %2";
  QString::fromUtf8(local_58,&local_f8);
  QString::arg(local_78,local_58,&local_b8,0,CONCAT22(uVar11,0x20));
  QString::arg(&local_98,local_78,(param_1[1] - *param_1 >> 3) + 1,0,10,0x20);
  local_c8 = local_88;
  uVar5 = local_d0;
  piVar7 = local_d8;
  local_d8 = local_98;
  local_98 = piVar7;
  local_d0 = local_90;
  local_90 = uVar5;
  local_88 = 0;
  if (piVar7 != (int *)0x0) {
    LOCK();
    *piVar7 = *piVar7 + -1;
    UNLOCK();
    if (*piVar7 == 0) {
      free(piVar7);
    }
  }
  if (local_78[0] != (int *)0x0) {
    LOCK();
    *local_78[0] = *local_78[0] + -1;
    UNLOCK();
    if (*local_78[0] == 0) {
      free(local_78[0]);
    }
  }
  if (local_58[0] != (code *)0x0) {
    LOCK();
    *(int *)local_58[0] = *(int *)local_58[0] + -1;
    UNLOCK();
    if (*(int *)local_58[0] == 0) {
      free(local_58[0]);
    }
  }
  if (local_b8 != (int *)0x0) {
    LOCK();
    *local_b8 = *local_b8 + -1;
    UNLOCK();
    if (*local_b8 == 0) {
      free(local_b8);
    }
  }
LAB_1400230a3:
  pcVar8 = operator_new(0x58);
  *(undefined8 *)(pcVar8 + 8) = local_d0;
  *(int **)pcVar8 = local_d8;
  *(longlong *)(pcVar8 + 0x10) = local_c8;
  if (local_d8 != (int *)0x0) {
    LOCK();
    *local_d8 = *local_d8 + 1;
    UNLOCK();
  }
  QImage::QImage((QImage *)(pcVar8 + 0x18));
  pcVar8[0x30] = (code)0x1;
  *(undefined4 *)(pcVar8 + 0x34) = 100;
  *(undefined8 *)(pcVar8 + 0x38) = 0;
  *(undefined8 *)(pcVar8 + 0x40) = 0;
  *(undefined8 *)(pcVar8 + 0x48) = 0;
  *(undefined8 *)(pcVar8 + 0x50) = 0;
  QImage::QImage((QImage *)local_78,param_1 + 4,5);
  QPaintDevice::QPaintDevice((QPaintDevice *)local_58);
  uVar5 = local_68;
  local_68 = 0;
  local_58[0] = vtable_exref + 0x10;
  local_48 = *(undefined8 *)(pcVar8 + 0x28);
  *(undefined8 *)(pcVar8 + 0x28) = uVar5;
  QImage::~QImage((QImage *)local_58);
  QImage::~QImage((QImage *)local_78);
  QImage::fill((QImage *)(pcVar8 + 0x18),0x13);
  puVar1 = (undefined8 *)param_1[1];
  puVar2 = (undefined8 *)param_1[2];
  *(int *)(pcVar8 + 0x3c) = param_3;
  local_58[0] = pcVar8;
  if (puVar1 == puVar2) {
    FUN_140022d30(param_1,puVar1,(undefined8 *)local_58);
    pcVar6 = local_58[0];
    param_1[3] = (longlong)pcVar8;
    if (local_58[0] != (code *)0x0) {
      plVar3 = *(longlong **)(local_58[0] + 0x48);
      plVar10 = *(longlong **)(local_58[0] + 0x40);
      if (plVar3 != plVar10) {
        do {
          if ((longlong *)*plVar10 != (longlong *)0x0) {
            (**(code **)(*(longlong *)*plVar10 + 8))();
          }
          plVar10 = plVar10 + 1;
        } while (plVar3 != plVar10);
        plVar10 = *(longlong **)(pcVar6 + 0x40);
      }
      if (plVar10 != (longlong *)0x0) {
        operator_delete(plVar10,*(longlong *)(pcVar6 + 0x50) - (longlong)plVar10);
      }
      QImage::~QImage((QImage *)(pcVar6 + 0x18));
      piVar7 = *(int **)pcVar6;
      if (piVar7 != (int *)0x0) {
        LOCK();
        *piVar7 = *piVar7 + -1;
        UNLOCK();
        if (*piVar7 == 0) {
          free(*(void **)pcVar6);
        }
      }
      operator_delete(pcVar6,0x58);
    }
  }
  else {
    *puVar1 = pcVar8;
    param_1[1] = (longlong)(puVar1 + 1);
    param_1[3] = (longlong)pcVar8;
  }
  if (local_d8 != (int *)0x0) {
    LOCK();
    *local_d8 = *local_d8 + -1;
    UNLOCK();
    if (*local_d8 == 0) {
      free(local_d8);
    }
  }
  return pcVar8;
}

