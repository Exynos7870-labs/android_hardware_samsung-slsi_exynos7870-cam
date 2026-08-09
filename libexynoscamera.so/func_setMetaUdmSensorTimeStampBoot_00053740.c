/* Function: setMetaUdmSensorTimeStampBoot   @   00053740 */
/* Signature: undefined __stdcall setMetaUdmSensorTimeStampBoot(camera2_shot_ext * param_1, ulonglong param_2) */

/* android::setMetaUdmSensorTimeStampBoot(camera2_shot_ext*, unsigned long long) */

undefined4 android::setMetaUdmSensorTimeStampBoot(camera2_shot_ext *param_1,ulonglong param_2)

{
  if (param_1 != (camera2_shot_ext *)0x0) {
    *(ulonglong *)(param_1 + 0x4bd0) = param_2;
    return 0;
  }
  __android_log_print(6,DAT_00053774 + 0x53766,DAT_00053778 + 0x53768,
                      "setMetaUdmSensorTimeStampBoot",0x526);
  return 0xffffffda;
}


