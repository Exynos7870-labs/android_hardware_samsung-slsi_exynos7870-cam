/* Function: setMetaCtlCropRegion   @   0004b54c */
/* Signature: undefined __stdcall setMetaCtlCropRegion(camera2_shot_ext * param_1, int param_2, int param_3, int param_4, int param_5) */

/* android::setMetaCtlCropRegion(camera2_shot_ext*, int, int, int, int) */

undefined4
android::setMetaCtlCropRegion
          (camera2_shot_ext *param_1,int param_2,int param_3,int param_4,int param_5)

{
  *(int *)(param_1 + 0x3a4) = param_2;
  *(int *)(param_1 + 0x3a8) = param_3;
  *(int *)(param_1 + 0x3ac) = param_4;
  *(int *)(param_1 + 0x3b0) = param_5;
  return 0;
}


