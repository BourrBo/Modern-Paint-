// FUN_140012520 @ 140012520

undefined8 FUN_140012520(undefined8 param_1,longlong param_2)

{
  undefined8 local_18;
  undefined8 local_10;
  
  local_10 = *(undefined8 *)(param_2 + 8);
  local_18 = *(undefined8 *)(param_2 + 0x10);
  QString::fromLatin1(param_1,&local_18);
  return param_1;
}

