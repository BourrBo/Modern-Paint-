// FUN_1400273b0 @ 1400273b0

void FUN_1400273b0(longlong param_1)

{
  int *local_58;
  wchar_t *local_50;
  undefined8 local_48;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  local_50 = L"Purchase Enterprise";
  local_38 = 0;
  local_58 = (int *)0x0;
  local_30 = 0;
  local_28 = 0;
  local_48 = 0x13;
  FUN_140047f00(param_1,&local_58);
  if (local_58 != (int *)0x0) {
    LOCK();
    *local_58 = *local_58 + -1;
    UNLOCK();
    if (*local_58 == 0) {
      free(local_58);
      return;
    }
  }
  return;
}

