// FUN_140052aa0 @ 140052aa0

undefined8 FUN_140052aa0(undefined8 param_1)

{
  undefined8 uVar1;
  
  uVar1 = DAT_14006dba0;
  LOCK();
  DAT_14006dba0 = param_1;
  UNLOCK();
  return uVar1;
}

