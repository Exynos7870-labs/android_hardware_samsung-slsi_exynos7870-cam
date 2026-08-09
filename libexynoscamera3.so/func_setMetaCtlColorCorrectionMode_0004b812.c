/* Function: setMetaCtlColorCorrectionMode   @   0004b812 */
/* Signature: undefined __stdcall setMetaCtlColorCorrectionMode(camera2_shot_ext * param_1, colorcorrection_mode param_2) */

/* android::setMetaCtlColorCorrectionMode(camera2_shot_ext*, colorcorrection_mode) */

void android::setMetaCtlColorCorrectionMode(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x1a0) = param_2;
  return;
}


