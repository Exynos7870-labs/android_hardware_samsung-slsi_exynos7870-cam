/* Function: setMetaCtlSaturation   @   00053606 */
/* Signature: undefined __stdcall setMetaCtlSaturation(camera2_shot_ext * param_1, int param_2) */

/* android::setMetaCtlSaturation(camera2_shot_ext*, int) */

void android::setMetaCtlSaturation(camera2_shot_ext *param_1,int param_2)

{
  *(int *)(param_1 + 0x204) = param_2;
  return;
}


