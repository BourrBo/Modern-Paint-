// FUN_14004a100 @ 14004a100

undefined8 * FUN_14004a100(undefined8 *param_1,QIODevice *param_2)

{
  QBuffer local_e8 [16];
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_98;
  wchar_t *local_90;
  undefined8 local_88;
  undefined8 local_78 [4];
  undefined8 local_58 [5];
  
  local_d8 = 0;
  local_d0 = 0;
  local_c8 = 0;
  QBuffer::QBuffer(local_e8,(QByteArray *)&local_d8,(QObject *)0x0);
  QBuffer::open(local_e8,2);
  QImage::save(param_2,(char *)local_e8,0x4005c636);
  QByteArray::toBase64(local_78,(QByteArray *)&local_d8,0);
  FUN_140012520(local_58,(longlong)local_78);
  local_b8 = 0;
  local_98 = 0;
  local_b0 = 0;
  local_90 = L"data:image/png;base64,";
  local_a8 = 0;
  local_88 = 0x16;
  FUN_140003840(param_1,(QString *)&local_98);
  FUN_140003490(&local_98);
  FUN_140003490(&local_b8);
  FUN_140003490(local_58);
  FUN_140011c70(local_78);
  QBuffer::~QBuffer(local_e8);
  FUN_140011c70(&local_d8);
  return param_1;
}

