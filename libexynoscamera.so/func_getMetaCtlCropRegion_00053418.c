/* Function: getMetaCtlCropRegion   @   00053418 */
/* Signature: undefined __stdcall getMetaCtlCropRegion(camera2_shot_ext * param_1, int * param_2, int * param_3, int * param_4, int * param_5) */

/* android::getMetaCtlCropRegion(camera2_shot_ext*, int*, int*, int*, int*) */

void android::getMetaCtlCropRegion
               (camera2_shot_ext *param_1,int *param_2,int *param_3,int *param_4,int *param_5)

{
  *param_2 = *(int *)(param_1 + 0x3a4);
  *param_3 = *(int *)(param_1 + 0x3a8);
  *param_4 = *(int *)(param_1 + 0x3ac);
  *param_5 = *(int *)(param_1 + 0x3b0);
  return;
}


