/* Function: getMetaCtlColorCorrectionMode   @   0004b818 */
/* Signature: undefined __stdcall getMetaCtlColorCorrectionMode(camera2_shot_ext * param_1, colorcorrection_mode * param_2) */

/* android::getMetaCtlColorCorrectionMode(camera2_shot_ext*, colorcorrection_mode*) */

void android::getMetaCtlColorCorrectionMode(camera2_shot_ext *param_1,colorcorrection_mode *param_2)

{
  *(undefined4 *)param_2 = *(undefined4 *)(param_1 + 0x1a0);
  return;
}


