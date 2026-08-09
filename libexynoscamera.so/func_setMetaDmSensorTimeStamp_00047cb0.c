/* Function: setMetaDmSensorTimeStamp   @   00047cb0 */
/* Signature: undefined __stdcall setMetaDmSensorTimeStamp(camera2_shot_ext * param_1, ulonglong param_2) */

void android::setMetaDmSensorTimeStamp(camera2_shot_ext *param_1,ulonglong param_2)

{
  undefined4 in_r1;
  
  (*(code *)PTR_setMetaDmSensorTimeStamp_000f12cc)
            (param_1,in_r1,(int)param_2,(int)(param_2 >> 0x20));
  return;
}


