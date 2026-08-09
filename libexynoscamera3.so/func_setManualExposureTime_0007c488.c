/* Function: setManualExposureTime   @   0007c488 */
/* Signature: undefined __stdcall setManualExposureTime(ulonglong param_1) */

/* android::ExynosCameraActivityFlash::setManualExposureTime(unsigned long long) */

void android::ExynosCameraActivityFlash::setManualExposureTime(ulonglong param_1)

{
  undefined4 in_r2;
  undefined4 in_r3;
  
  __android_log_print(3,DAT_0007c4b4 + 0x7c4a0,"DEBUG(%s[%d]):exposureTime(%lld)",
                      "setManualExposureTime",0x4b9);
  *(undefined4 *)((int)param_1 + 0x68) = in_r2;
  *(undefined4 *)((int)param_1 + 0x6c) = in_r3;
  return;
}


