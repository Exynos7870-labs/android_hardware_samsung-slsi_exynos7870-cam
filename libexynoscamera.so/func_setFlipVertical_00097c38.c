/* Function: setFlipVertical   @   00097c38 */
/* Signature: undefined __stdcall setFlipVertical(int param_1) */

/* android::ExynosCamera1Parameters::setFlipVertical(int) */

void android::ExynosCamera1Parameters::setFlipVertical(int param_1)

{
  int in_r1;
  int in_r2;
  
  if (-1 < in_r1) {
    in_r2 = 0x808c;
  }
  if (in_r1 < 0) {
    __android_log_print(6,DAT_00097c80 + 0x97c68,DAT_00097c84 + 0x97c66,
                        *(undefined4 *)(param_1 + 0x88),param_1 + 0x90,"setFlipVertical",0x13e8);
    return;
  }
  *(int *)(param_1 + in_r2) = in_r1;
  return;
}


