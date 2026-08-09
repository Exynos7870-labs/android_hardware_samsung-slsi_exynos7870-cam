/* Function: setFlipVertical   @   000a9248 */
/* Signature: undefined __stdcall setFlipVertical(int param_1) */

/* android::ExynosCamera3Parameters::setFlipVertical(int) */

void android::ExynosCamera3Parameters::setFlipVertical(int param_1)

{
  int in_r1;
  int in_r2;
  
  if (-1 < in_r1) {
    in_r2 = 0x8004;
  }
  if (in_r1 < 0) {
    __android_log_print(6,DAT_000a928c + 0xa9276,DAT_000a9290 + 0xa9274,
                        *(undefined4 *)(param_1 + 0x1c),param_1 + 0x20,"setFlipVertical",0x1820);
    return;
  }
  *(int *)(param_1 + in_r2) = in_r1;
  return;
}


