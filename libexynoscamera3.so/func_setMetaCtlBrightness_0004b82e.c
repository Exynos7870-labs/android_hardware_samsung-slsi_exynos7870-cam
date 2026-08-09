/* Function: setMetaCtlBrightness   @   0004b82e */
/* Signature: undefined __stdcall setMetaCtlBrightness(camera2_shot_ext * param_1, int param_2) */

/* android::setMetaCtlBrightness(camera2_shot_ext*, int) */

void android::setMetaCtlBrightness(camera2_shot_ext *param_1,int param_2)

{
  *(int *)(param_1 + 0x208) = param_2;
  return;
}


