/* Function: getMetaCtlAeTargetFpsRange   @   0004b488 */
/* Signature: undefined __stdcall getMetaCtlAeTargetFpsRange(camera2_shot_ext * param_1, uint * param_2, uint * param_3) */

/* android::getMetaCtlAeTargetFpsRange(camera2_shot_ext*, unsigned int*, unsigned int*) */

void android::getMetaCtlAeTargetFpsRange(camera2_shot_ext *param_1,uint *param_2,uint *param_3)

{
  *param_2 = *(uint *)(param_1 + 0x234);
  *param_3 = *(uint *)(param_1 + 0x238);
  return;
}


