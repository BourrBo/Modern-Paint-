// FUN_14004df70 @ 14004df70

float10 * FUN_14004df70(float10 *param_1,undefined1 (*param_2) [10])

{
  ushort in_FPUStatusWord;
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)fsin(*param_2);
  if ((in_FPUStatusWord & 0x400) == 0) {
    *(undefined8 *)((longlong)param_1 + 8) = 0;
    *param_1 = fVar1;
    return param_1;
  }
  fVar2 = (float10)3.141592653589793 + (float10)3.141592653589793;
  do {
    fVar1 = fVar1 - ROUND(fVar1 / fVar2) * fVar2;
  } while ((in_FPUStatusWord & 0x400) != 0);
  fVar1 = (float10)fsin(fVar1);
  *(undefined8 *)((longlong)param_1 + 8) = 0;
  *param_1 = fVar1;
  return param_1;
}

