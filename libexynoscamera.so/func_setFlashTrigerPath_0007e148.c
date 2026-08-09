/* Function: setFlashTrigerPath   @   0007e148 */
/* Signature: undefined __thiscall setFlashTrigerPath(ExynosCameraActivityFlash * this, FLASH_TRIGGER param_1) */

/* android::ExynosCameraActivityFlash::setFlashTrigerPath(android::ExynosCameraActivityFlash::FLASH_TRIGGER)
    */

undefined4 __thiscall
android::ExynosCameraActivityFlash::setFlashTrigerPath
          (ExynosCameraActivityFlash *this,undefined4 param_2)

{
  *(undefined4 *)(this + 0x8c) = param_2;
  __android_log_print(3,DAT_0007e16c + 0x7e164,"DEBUG(%s[%d]):flashTriggerVal=%d",
                      "setFlashTrigerPath",0x3bd,param_2);
  return 1;
}


