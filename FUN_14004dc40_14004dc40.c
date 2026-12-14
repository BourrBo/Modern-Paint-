// FUN_14004dc40 @ 14004dc40

ulonglong FUN_14004dc40(ulonglong param_1,undefined8 param_2)

{
  return param_1 & 0xffffffff |
         (ulonglong)
         ((uint)(param_1 >> 0x20) & 0x7fffffff | (uint)((ulonglong)param_2 >> 0x20) & 0x80000000) <<
         0x20;
}

