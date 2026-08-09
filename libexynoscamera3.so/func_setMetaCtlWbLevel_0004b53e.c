/* Function: setMetaCtlWbLevel   @   0004b53e */
/* Signature: undefined __stdcall setMetaCtlWbLevel(camera2_shot_ext * param_1, int param_2) */

/* android::setMetaCtlWbLevel(camera2_shot_ext*, int) */

void android::setMetaCtlWbLevel(camera2_shot_ext *param_1,int param_2)

{
  *(int *)(param_1 + 0x2a4) = param_2;
  return;
}


