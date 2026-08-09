/* Function: setFlipHorizontal   @   00097bd4 */
/* Signature: undefined __stdcall setFlipHorizontal(int param_1) */

/* android::ExynosCamera1Parameters::setFlipHorizontal(int) */

void android::ExynosCamera1Parameters::setFlipHorizontal(int param_1)

{
  int in_r1;
  int in_r2;
  
  if (-1 < in_r1) {
    in_r2 = 0x8088;
  }
  if (in_r1 < 0) {
    __android_log_print(6,DAT_00097c20 + 0x97c04,DAT_00097c24 + 0x97c02,
                        *(undefined4 *)(param_1 + 0x88),param_1 + 0x90,"setFlipHorizontal",0x13d0);
    return;
  }
  *(int *)(param_1 + in_r2) = in_r1;
  return;
}


