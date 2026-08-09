/* Function: setMetaCtlAfRegion   @   000535a2 */
/* Signature: undefined __stdcall setMetaCtlAfRegion(camera2_shot_ext * param_1, int param_2, int param_3, int param_4, int param_5, int param_6) */

/* android::setMetaCtlAfRegion(camera2_shot_ext*, int, int, int, int, int) */

void android::setMetaCtlAfRegion
               (camera2_shot_ext *param_1,int param_2,int param_3,int param_4,int param_5,
               int param_6)

{
  *(int *)(param_1 + 0x244) = param_2;
  *(int *)(param_1 + 0x248) = param_3;
  *(int *)(param_1 + 0x24c) = param_4;
  *(int *)(param_1 + 0x250) = param_5;
  *(int *)(param_1 + 0x254) = param_6;
  return;
}


