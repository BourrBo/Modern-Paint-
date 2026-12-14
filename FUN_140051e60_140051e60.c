// FUN_140051e60 @ 140051e60

void FUN_140051e60(int param_1)

{
  int iVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  int iVar4;
  
  FUN_140051d40(0);
  iVar1 = DAT_14006db30;
  if (param_1 < 10) {
    puVar2 = *(undefined8 **)(&DAT_14006dae0 + (longlong)param_1 * 8);
    if (puVar2 != (undefined8 *)0x0) {
      *(undefined8 *)(&DAT_14006dae0 + (longlong)param_1 * 8) = *puVar2;
      goto joined_r0x000140051ee1;
    }
    iVar4 = 1 << ((byte)param_1 & 0x1f);
    uVar3 = (longlong)(iVar4 + -1) * 4 + 0x27U >> 3 & 0xffffffff;
    if (0x120 < ((longlong)(PTR_DAT_140054490 + -0x14006d1e0) >> 3) + uVar3) goto LAB_140051e74;
    puVar2 = (undefined8 *)PTR_DAT_140054490;
    PTR_DAT_140054490 = PTR_DAT_140054490 + uVar3 * 8;
  }
  else {
LAB_140051e74:
    iVar4 = 1 << ((byte)param_1 & 0x1f);
    puVar2 = malloc((longlong)(iVar4 + -1) * 4 + 0x27U & 0x7fffffff8);
    if (puVar2 == (undefined8 *)0x0) {
      return;
    }
  }
  iVar1 = DAT_14006db30;
  *(int *)(puVar2 + 1) = param_1;
  *(int *)((longlong)puVar2 + 0xc) = iVar4;
joined_r0x000140051ee1:
  if (iVar1 == 2) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_14006db40);
  }
  puVar2[2] = 0;
  return;
}

