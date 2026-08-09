/* Function: setFlipHorizontal   @   000a91c8 */
/* Signature: undefined __stdcall setFlipHorizontal(int param_1) */

/* android::ExynosCamera3Parameters::setFlipHorizontal(int) */

void android::ExynosCamera3Parameters::setFlipHorizontal(int param_1)

{
  int in_r1;
  int in_r2;
  
  if (-1 < in_r1) {
    in_r2 = 0x8000;
  }
  if (in_r1 < 0) {
    __android_log_print(6,DAT_000a9210 + 0xa91f6,DAT_000a9214 + 0xa91f4,
                        *(undefined4 *)(param_1 + 0x1c),param_1 + 0x20,"setFlipHorizontal",0x180d);
    return;
  }
  *(int *)(param_1 + in_r2) = in_r1;
  return;
}


