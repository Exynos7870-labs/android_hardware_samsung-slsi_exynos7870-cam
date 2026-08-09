/* Function: setMetaCtlExposureTime   @   00047224 */
/* Signature: undefined __stdcall setMetaCtlExposureTime(camera2_shot_ext * param_1, ulonglong param_2) */

void android::setMetaCtlExposureTime(camera2_shot_ext *param_1,ulonglong param_2)

{
  undefined4 in_r1;
  
  (*(code *)PTR_setMetaCtlExposureTime_000f0f48)(param_1,in_r1,(int)param_2,(int)(param_2 >> 0x20));
  return;
}


