/* Function: setMetaCtlAeTargetFpsRange   @   000531d0 */
/* Signature: undefined __stdcall setMetaCtlAeTargetFpsRange(camera2_shot_ext * param_1, uint param_2, uint param_3) */

/* android::setMetaCtlAeTargetFpsRange(camera2_shot_ext*, unsigned int, unsigned int) */

void android::setMetaCtlAeTargetFpsRange(camera2_shot_ext *param_1,uint param_2,uint param_3)

{
  __android_log_print(4,DAT_000531f4 + 0x531e0,"INFO(%s):aeTargetFpsRange(min=%d, min=%d)",
                      "setMetaCtlAeTargetFpsRange",param_2,param_3);
  *(uint *)(param_1 + 0x234) = param_2;
  *(uint *)(param_1 + 0x238) = param_3;
  return;
}


