/* Function: getMetaCtlSaturation   @   0004b842 */
/* Signature: undefined __stdcall getMetaCtlSaturation(camera2_shot_ext * param_1, int * param_2) */

/* android::getMetaCtlSaturation(camera2_shot_ext*, int*) */

void android::getMetaCtlSaturation(camera2_shot_ext *param_1,int *param_2)

{
  *param_2 = *(int *)(param_1 + 0x204);
  return;
}


