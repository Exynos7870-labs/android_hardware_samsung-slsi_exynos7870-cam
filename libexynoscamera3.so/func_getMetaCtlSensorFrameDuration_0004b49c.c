/* Function: getMetaCtlSensorFrameDuration   @   0004b49c */
/* Signature: undefined __stdcall getMetaCtlSensorFrameDuration(camera2_shot_ext * param_1, ulonglong * param_2) */

/* android::getMetaCtlSensorFrameDuration(camera2_shot_ext*, unsigned long long*) */

void android::getMetaCtlSensorFrameDuration(camera2_shot_ext *param_1,ulonglong *param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0x3c4);
  *(undefined4 *)param_2 = *(undefined4 *)(param_1 + 0x3c0);
  *(undefined4 *)((int)param_2 + 4) = uVar1;
  return;
}


