/* Function: setMetaCtlExposureCompensation   @   00053298 */
/* Signature: undefined __stdcall setMetaCtlExposureCompensation(camera2_shot_ext * param_1, int param_2) */

/* android::setMetaCtlExposureCompensation(camera2_shot_ext*, int) */

void android::setMetaCtlExposureCompensation(camera2_shot_ext *param_1,int param_2)

{
  *(int *)(param_1 + 0x214) = param_2;
  return;
}


