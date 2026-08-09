/* Function: setMetaDmSensorTimeStamp   @   00053690 */
/* Signature: undefined __stdcall setMetaDmSensorTimeStamp(camera2_shot_ext * param_1, ulonglong param_2) */

/* android::setMetaDmSensorTimeStamp(camera2_shot_ext*, unsigned long long) */

undefined4 android::setMetaDmSensorTimeStamp(camera2_shot_ext *param_1,ulonglong param_2)

{
  if (param_1 != (camera2_shot_ext *)0x0) {
    *(ulonglong *)(param_1 + 0x29e0) = param_2;
    return 0;
  }
  __android_log_print(6,DAT_000536c4 + 0x536b6,DAT_000536c8 + 0x536b8,"setMetaDmSensorTimeStamp",
                      0x50f);
  return 0xffffffda;
}


