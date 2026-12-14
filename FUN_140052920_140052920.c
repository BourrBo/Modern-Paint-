// FUN_140052920 @ 140052920

void FUN_140052920(float param_1,float *param_2,float *param_3)

{
  ushort in_FPUStatusWord;
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  
  fVar3 = (float10)fcos((float10)param_1);
  fVar1 = (float10)fsin((float10)param_1);
  if ((in_FPUStatusWord & 0x400) != 0) {
    fVar2 = (float10)3.141592653589793 + (float10)3.141592653589793;
    fVar1 = fVar3;
    do {
      fVar1 = fVar1 - ROUND(fVar1 / fVar2) * fVar2;
    } while ((in_FPUStatusWord & 0x400) != 0);
    fVar3 = (float10)fcos(fVar1);
    fVar1 = (float10)fsin(fVar1);
  }
  *param_2 = (float)fVar1;
  *param_3 = (float)fVar3;
  return;
}

