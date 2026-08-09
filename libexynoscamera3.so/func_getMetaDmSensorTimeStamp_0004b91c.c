/* Function: getMetaDmSensorTimeStamp   @   0004b91c */
/* Signature: undefined __stdcall getMetaDmSensorTimeStamp(camera2_shot_ext * param_1) */

/* android::getMetaDmSensorTimeStamp(camera2_shot_ext*) */

undefined8 android::getMetaDmSensorTimeStamp(camera2_shot_ext *param_1)

{
  if (param_1 != (camera2_shot_ext *)0x0) {
    return *(undefined8 *)(param_1 + 0x29e0);
  }
  __android_log_print(6,DAT_0004b950 + 0x4b940,DAT_0004b954 + 0x4b942,"getMetaDmSensorTimeStamp",
                      0x51b);
  return 0;
}


