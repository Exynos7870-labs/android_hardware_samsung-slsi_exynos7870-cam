/* Function: getMetaCtlCaptureExposureTime   @   0004b536 */
/* Signature: undefined __stdcall getMetaCtlCaptureExposureTime(camera2_shot_ext * param_1, uint * param_2) */

/* android::getMetaCtlCaptureExposureTime(camera2_shot_ext*, unsigned int*) */

void android::getMetaCtlCaptureExposureTime(camera2_shot_ext *param_1,uint *param_2)

{
  *param_2 = *(uint *)(param_1 + 0x2c8);
  return;
}


