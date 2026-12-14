// FUN_14003b260 @ 14003b260

undefined8 * FUN_14003b260(undefined8 *param_1,longlong param_2)

{
  BOOL BVar1;
  DATA_BLOB local_a8;
  DATA_BLOB local_98;
  DATA_BLOB local_88;
  int *local_78;
  undefined8 local_70;
  longlong local_68;
  undefined8 local_58;
  char *local_50;
  undefined8 local_48;
  int *local_38 [4];
  
  local_58 = 0;
  local_48 = 0x16;
  local_50 = "ModernPaint::DPAPI::v1";
  local_98.pbData = "ModernPaint::DPAPI::v1";
  local_98.cbData = 0x16;
  local_88.cbData = 0;
  local_a8.pbData = (BYTE *)*(code **)(param_2 + 8);
  if (*(code **)(param_2 + 8) == (code *)0x0) {
    local_a8.pbData = (BYTE *)_empty_exref;
  }
  local_88.pbData = (BYTE *)0x0;
  local_a8.cbData = (DWORD)*(undefined8 *)(param_2 + 0x10);
  BVar1 = CryptProtectData(&local_a8,L"ModernPaint",&local_98,(PVOID)0x0,
                           (CRYPTPROTECT_PROMPTSTRUCT *)0x0,1,&local_88);
  if (BVar1 == 0) {
    local_78 = (int *)0x0;
    local_70 = 0;
    local_68 = 0;
  }
  else {
    QByteArray::QByteArray
              ((QByteArray *)local_38,(char *)local_88.pbData,(longlong)(int)local_88.cbData);
    LocalFree(local_88.pbData);
    QByteArray::toBase64(&local_78,(QByteArray *)local_38,0);
    if (local_38[0] != (int *)0x0) {
      LOCK();
      *local_38[0] = *local_38[0] + -1;
      UNLOCK();
      if (*local_38[0] == 0) {
        free(local_38[0]);
      }
    }
    if (local_68 != 0) {
      param_1[2] = local_68;
      *param_1 = local_78;
      param_1[1] = local_70;
      if (local_78 == (int *)0x0) {
        return param_1;
      }
      LOCK();
      *local_78 = *local_78 + 1;
      UNLOCK();
      goto LAB_14003b338;
    }
  }
  FUN_14003b140(param_1,param_2);
LAB_14003b338:
  if (local_78 != (int *)0x0) {
    LOCK();
    *local_78 = *local_78 + -1;
    UNLOCK();
    if (*local_78 == 0) {
      free(local_78);
    }
  }
  return param_1;
}

