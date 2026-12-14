// FUN_1400016d0 @ 1400016d0

undefined4 FUN_1400016d0(undefined8 param_1,int *param_2,int *param_3)

{
  if (*param_2 != *param_3) {
    return 0;
  }
  return CONCAT31((int3)((uint)param_3[1] >> 8),param_2[1] == param_3[1]);
}

