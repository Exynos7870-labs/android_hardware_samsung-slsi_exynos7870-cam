/* Function: setMetaDmSensorTimeStamp   @   0004b8c4 */
/* Signature: undefined __stdcall setMetaDmSensorTimeStamp(camera2_shot_ext * param_1, ulonglong param_2) */

/* android::setMetaDmSensorTimeStamp(camera2_shot_ext*, unsigned long long) */

undefined4 android::setMetaDmSensorTimeStamp(camera2_shot_ext *param_1,ulonglong param_2)

{
  if (param_1 != (camera2_shot_ext *)0x0) {
    *(ulonglong *)(param_1 + 0x29e0) = param_2;
    return 0;
  }
  __android_log_print(6,DAT_0004b8f8 + 0x4b8ea,DAT_0004b8fc + 0x4b8ec,"setMetaDmSensorTimeStamp",
                      0x50f);
  return 0xffffffda;
}


