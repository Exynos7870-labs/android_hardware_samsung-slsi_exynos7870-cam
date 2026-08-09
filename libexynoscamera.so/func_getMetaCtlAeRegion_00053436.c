/* Function: getMetaCtlAeRegion   @   00053436 */
/* Signature: undefined __stdcall getMetaCtlAeRegion(camera2_shot_ext * param_1, int * param_2, int * param_3, int * param_4, int * param_5, int * param_6) */

/* android::getMetaCtlAeRegion(camera2_shot_ext*, int*, int*, int*, int*, int*) */

void android::getMetaCtlAeRegion
               (camera2_shot_ext *param_1,int *param_2,int *param_3,int *param_4,int *param_5,
               int *param_6)

{
  *param_2 = *(int *)(param_1 + 0x220);
  *param_3 = *(int *)(param_1 + 0x224);
  *param_4 = *(int *)(param_1 + 0x228);
  *param_5 = *(int *)(param_1 + 0x22c);
  *param_6 = *(int *)(param_1 + 0x230);
  return;
}


