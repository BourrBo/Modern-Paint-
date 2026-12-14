// FUN_140052960 @ 140052960

void FUN_140052960(undefined1 (*param_1) [10],undefined1 (*param_2) [10],float10 *param_3)

{
  ushort in_FPUStatusWord;
  undefined1 auVar1 [10];
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  
  fVar4 = (float10)fcos(*param_1);
  auVar1 = (undefined1  [10])fsin(*param_1);
  if ((in_FPUStatusWord & 0x400) != 0) {
    fVar2 = (float10)3.141592653589793 + (float10)3.141592653589793;
    fVar3 = fVar4;
    do {
      fVar3 = fVar3 - ROUND(fVar3 / fVar2) * fVar2;
    } while ((in_FPUStatusWord & 0x400) != 0);
    fVar4 = (float10)fcos(fVar3);
    auVar1 = (undefined1  [10])fsin(fVar3);
  }
  *param_2 = auVar1;
  *param_3 = fVar4;
  return;
}

