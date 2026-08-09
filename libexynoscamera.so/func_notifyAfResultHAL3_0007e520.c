/* Function: notifyAfResultHAL3   @   0007e520 */
/* Signature: undefined __thiscall notifyAfResultHAL3(ExynosCameraActivityFlash * this) */

/* android::ExynosCameraActivityFlash::notifyAfResultHAL3() */

void __thiscall
android::ExynosCameraActivityFlash::notifyAfResultHAL3(ExynosCameraActivityFlash *this)

{
  if (*(int *)(this + 0x84) != 6) {
    return;
  }
  setFlashStep(this,2);
  __android_log_print(3,DAT_0007e550 + 0x7e544,DAT_0007e554 + 0x7e546,"notifyAfResultHAL3",0x4a6);
  return;
}


