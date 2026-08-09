/* Function: setMetaCtlSharpness   @   0004b866 */
/* Signature: undefined __stdcall setMetaCtlSharpness(camera2_shot_ext * param_1, processing_mode param_2, int param_3, processing_mode param_4, int param_5) */

/* android::setMetaCtlSharpness(camera2_shot_ext*, processing_mode, int, processing_mode, int) */

void android::setMetaCtlSharpness
               (int param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4,
               undefined1 param_5)

{
  *(undefined1 *)(param_1 + 0x2fc) = param_3;
  *(undefined4 *)(param_1 + 0x2f8) = param_2;
  *(undefined4 *)(param_1 + 0x38c) = param_4;
  *(undefined1 *)(param_1 + 0x390) = param_5;
  return;
}


