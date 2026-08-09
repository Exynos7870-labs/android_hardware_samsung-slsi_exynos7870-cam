/* Function: setMetaCtlSensorFrameDuration   @   000455ec */
/* Signature: undefined __stdcall setMetaCtlSensorFrameDuration(camera2_shot_ext * param_1, ulonglong param_2) */

void android::setMetaCtlSensorFrameDuration(camera2_shot_ext *param_1,ulonglong param_2)

{
  undefined4 in_r1;
  
  (*(code *)PTR_setMetaCtlSensorFrameDuration_000f05e0)
            (param_1,in_r1,(int)param_2,(int)(param_2 >> 0x20));
  return;
}


