// FUN_140002370 @ 140002370

void FUN_140002370(undefined8 param_1,undefined8 *param_2,int *param_3)

{
  QTextStream::operator<<((QTextStream *)*param_2,*param_3);
  if (((QTextStream *)*param_2)[0x30] == (QTextStream)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001400023a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  QTextStream::operator<<((QTextStream *)*param_2,' ');
  return;
}

