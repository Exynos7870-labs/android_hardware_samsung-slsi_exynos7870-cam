/* Function: setMetaCtlSensorFrameDuration   @   0005324e */
/* Signature: undefined __stdcall setMetaCtlSensorFrameDuration(camera2_shot_ext * param_1, ulonglong param_2) */

/* android::setMetaCtlSensorFrameDuration(camera2_shot_ext*, unsigned long long) */

void android::setMetaCtlSensorFrameDuration(camera2_shot_ext *param_1,ulonglong param_2)

{
  *(ulonglong *)(param_1 + 0x3c0) = param_2;
  return;
}


