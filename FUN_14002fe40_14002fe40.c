// FUN_14002fe40 @ 14002fe40

void FUN_14002fe40(longlong param_1,undefined8 *param_2)

{
  byte bVar1;
  int *piVar2;
  char cVar3;
  ulonglong uVar4;
  byte *pbVar5;
  void *pvVar6;
  char *pcVar7;
  ulonglong uVar8;
  byte *pbVar9;
  byte *pbVar10;
  ulonglong uVar11;
  ulonglong uVar13;
  byte *pbVar14;
  longlong lVar15;
  byte *pbVar16;
  byte bVar17;
  undefined8 *puVar18;
  undefined8 local_58;
  undefined8 local_50;
  ulonglong uVar12;
  
  pbVar5 = (byte *)*param_2;
  uVar12 = param_2[1];
  bVar1 = pbVar5[uVar12];
  pbVar5[uVar12] = 0xff;
  lVar15 = (ulonglong)bVar1 * 0x30;
  puVar18 = (undefined8 *)(*(longlong *)(pbVar5 + 0x80) + lVar15);
  piVar2 = (int *)puVar18[3];
  if (piVar2 != (int *)0x0) {
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (*piVar2 == 0) {
      free((void *)puVar18[3]);
    }
  }
  piVar2 = (int *)*puVar18;
  if (piVar2 != (int *)0x0) {
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (*piVar2 == 0) {
      free((void *)*puVar18);
    }
  }
  *(byte *)(*(longlong *)(pbVar5 + 0x80) + lVar15) = pbVar5[0x89];
  pbVar5[0x89] = bVar1;
  pbVar10 = *(byte **)(param_1 + 0x20);
  *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + -1;
  uVar13 = uVar12;
  pbVar16 = pbVar5;
LAB_14002fed0:
  pbVar14 = pbVar5;
  uVar11 = uVar12 + 1;
  uVar12 = uVar13;
  if (uVar11 == 0x80) goto LAB_14003004b;
LAB_14002fee1:
  bVar1 = pbVar16[uVar11];
  uVar13 = uVar12;
  pbVar5 = pbVar14;
  pbVar14 = pbVar16;
  do {
    uVar12 = uVar11;
    if ((ulonglong)bVar1 == 0xff) {
      return;
    }
    lVar15 = (ulonglong)bVar1 * 0x30 + *(longlong *)(pbVar14 + 0x80);
    local_58 = *(undefined8 *)(lVar15 + 0x10);
    local_50 = *(undefined8 *)(lVar15 + 8);
    uVar11 = qHash(&local_58,*(undefined8 *)(param_1 + 0x18));
    uVar11 = *(ulonglong *)(param_1 + 0x10) - 1 & uVar11;
    uVar4 = (ulonglong)((uint)uVar11 & 0x7f);
    pbVar9 = pbVar10 + (uVar11 >> 7) * 0x90;
LAB_14002ff4a:
    while( true ) {
      pbVar16 = pbVar14;
      if ((uVar12 == uVar4) && (pbVar9 == pbVar14)) goto LAB_14002fed0;
      if ((uVar13 == uVar4) && (pbVar5 == pbVar9)) break;
      uVar4 = uVar4 + 1;
      if (uVar4 == 0x80) goto code_r0x00014002ff75;
    }
    if (pbVar5 == pbVar14) {
      pbVar5[uVar13] = pbVar5[uVar12];
      pbVar5[uVar12] = 0xff;
      pbVar10 = *(byte **)(param_1 + 0x20);
      uVar13 = uVar12;
      goto LAB_14002fed0;
    }
    bVar1 = pbVar5[0x89];
    if (bVar1 == pbVar5[0x88]) {
      uVar11 = (ulonglong)bVar1;
      if (bVar1 == 0) {
        bVar17 = 0x30;
        pvVar6 = operator_new__(0x900);
        uVar4 = 0x30;
      }
      else {
        if (bVar1 == 0x30) {
          bVar17 = 0x50;
          uVar8 = 0xf00;
          uVar4 = 0x50;
        }
        else {
          uVar4 = uVar11 + 0x10;
          bVar17 = bVar1 + 0x10;
          uVar8 = uVar4 * 0x30;
        }
        pvVar6 = operator_new__(uVar8);
        pvVar6 = memcpy(pvVar6,*(void **)(pbVar5 + 0x80),uVar11 * 0x30);
      }
      pcVar7 = (char *)(uVar11 * 0x30 + (longlong)pvVar6);
      do {
        cVar3 = (char)uVar11;
        uVar11 = uVar11 + 1;
        *pcVar7 = cVar3 + '\x01';
        pcVar7 = pcVar7 + 0x30;
      } while (uVar11 < uVar4);
      if (*(void **)(pbVar5 + 0x80) != (void *)0x0) {
        operator_delete__(*(void **)(pbVar5 + 0x80));
      }
      bVar1 = pbVar5[0x89];
      *(void **)(pbVar5 + 0x80) = pvVar6;
      pbVar5[0x88] = bVar17;
    }
    else {
      pvVar6 = *(void **)(pbVar5 + 0x80);
    }
    pbVar5[uVar13] = bVar1;
    pbVar10 = (byte *)((ulonglong)bVar1 * 0x30 + (longlong)pvVar6);
    pbVar5[0x89] = *pbVar10;
    bVar1 = pbVar14[uVar12];
    pbVar14[uVar12] = 0xff;
    uVar11 = uVar12 + 1;
    pbVar5 = (byte *)((ulonglong)bVar1 * 0x30 + *(longlong *)(pbVar14 + 0x80));
    *(undefined8 *)pbVar10 = *(undefined8 *)pbVar5;
    *(undefined8 *)(pbVar10 + 8) = *(undefined8 *)(pbVar5 + 8);
    *(undefined8 *)(pbVar10 + 0x10) = *(undefined8 *)(pbVar5 + 0x10);
    *(undefined8 *)(pbVar10 + 0x18) = *(undefined8 *)(pbVar5 + 0x18);
    *(undefined8 *)(pbVar10 + 0x20) = *(undefined8 *)(pbVar5 + 0x20);
    *(undefined8 *)(pbVar10 + 0x28) = *(undefined8 *)(pbVar5 + 0x28);
    *pbVar5 = pbVar14[0x89];
    pbVar14[0x89] = bVar1;
    pbVar10 = *(byte **)(param_1 + 0x20);
    if (uVar11 != 0x80) goto LAB_14002fee1;
LAB_14003004b:
    pbVar9 = pbVar16 + 0x90;
    if (((longlong)(pbVar16 + 0x90) - (longlong)pbVar10 >> 4) * -0x71c71c71c71c71c7 -
        (*(ulonglong *)(param_1 + 0x10) >> 7) == 0) {
      pbVar9 = pbVar10;
    }
    bVar1 = *pbVar9;
    uVar11 = 0;
    uVar13 = uVar12;
    pbVar5 = pbVar14;
    pbVar14 = pbVar9;
  } while( true );
code_r0x00014002ff75:
  pbVar9 = pbVar9 + 0x90;
  uVar4 = 0;
  if (((longlong)pbVar9 - (longlong)pbVar10 >> 4) * -0x71c71c71c71c71c7 -
      (*(ulonglong *)(param_1 + 0x10) >> 7) == 0) {
    pbVar9 = pbVar10;
  }
  goto LAB_14002ff4a;
}

