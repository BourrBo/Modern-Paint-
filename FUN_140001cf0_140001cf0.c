// FUN_140001cf0 @ 140001cf0

void FUN_140001cf0(undefined8 param_1,QPaintDevice *param_2,longlong param_3)

{
  undefined8 uVar1;
  
  QPaintDevice::QPaintDevice(param_2);
  *(code **)param_2 = vtable_exref + 0x10;
  uVar1 = *(undefined8 *)(param_3 + 0x10);
  *(undefined8 *)(param_3 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x10) = uVar1;
  return;
}

