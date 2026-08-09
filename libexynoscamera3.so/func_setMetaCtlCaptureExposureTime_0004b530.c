/* Function: setMetaCtlCaptureExposureTime   @   0004b530 */
/* Signature: undefined __stdcall setMetaCtlCaptureExposureTime(camera2_shot_ext * param_1, uint param_2) */

/* android::setMetaCtlCaptureExposureTime(camera2_shot_ext*, unsigned int) */

void android::setMetaCtlCaptureExposureTime(camera2_shot_ext *param_1,uint param_2)

{
  *(uint *)(param_1 + 0x2c8) = param_2;
  return;
}


