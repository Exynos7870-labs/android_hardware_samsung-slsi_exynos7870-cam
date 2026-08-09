/* Function: getMetaUdmSensorTimeStampBoot   @   0004b9d0 */
/* Signature: undefined __stdcall getMetaUdmSensorTimeStampBoot(camera2_shot_ext * param_1) */

/* android::getMetaUdmSensorTimeStampBoot(camera2_shot_ext*) */

undefined8 android::getMetaUdmSensorTimeStampBoot(camera2_shot_ext *param_1)

{
  if (param_1 != (camera2_shot_ext *)0x0) {
    return *(undefined8 *)(param_1 + 0x4bd0);
  }
  __android_log_print(6,DAT_0004ba04 + 0x4b9f4,DAT_0004ba08 + 0x4b9f6,
                      "getMetaUdmSensorTimeStampBoot",0x532);
  return 0;
}


