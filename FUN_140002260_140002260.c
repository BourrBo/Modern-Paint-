// FUN_140002260 @ 140002260

void FUN_140002260(undefined8 param_1,longlong *param_2)

{
  QDebug local_28 [8];
  longlong local_20;
  
  local_20 = *param_2;
  *(int *)(local_20 + 0x28) = *(int *)(local_20 + 0x28) + 1;
  operator<<(local_28,(QDebug *)&local_20);
  QDebug::~QDebug(local_28);
  QDebug::~QDebug((QDebug *)&local_20);
  return;
}

