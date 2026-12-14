// FUN_140003800 @ 140003800

bool FUN_140003800(longlong param_1,undefined8 param_2)

{
  int iVar1;
  code *pcVar2;
  
  pcVar2 = *(code **)(param_1 + 8);
  if (*(code **)(param_1 + 8) == (code *)0x0) {
    pcVar2 = _empty_exref;
  }
  iVar1 = QString::compare_helper
                    (pcVar2,*(undefined8 *)(param_1 + 0x10),param_2,0xffffffffffffffff,1);
  return iVar1 == 0;
}

