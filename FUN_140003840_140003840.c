// FUN_140003840 @ 140003840

undefined8 * FUN_140003840(undefined8 *param_1,QString *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)QString::append(param_2);
  uVar1 = *puVar2;
  *puVar2 = 0;
  *param_1 = uVar1;
  uVar1 = puVar2[1];
  puVar2[1] = 0;
  param_1[1] = uVar1;
  uVar1 = puVar2[2];
  puVar2[2] = 0;
  param_1[2] = uVar1;
  return param_1;
}

