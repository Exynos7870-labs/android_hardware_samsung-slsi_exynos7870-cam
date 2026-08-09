/* Function: notifyAfResultHAL3   @   0007c3d0 */
/* Signature: undefined __thiscall notifyAfResultHAL3(ExynosCameraActivityFlash * this) */

/* android::ExynosCameraActivityFlash::notifyAfResultHAL3() */

void __thiscall
android::ExynosCameraActivityFlash::notifyAfResultHAL3(ExynosCameraActivityFlash *this)

{
  if (*(int *)(this + 0x84) != 6) {
    return;
  }
  setFlashStep(this,2);
  __android_log_print(3,DAT_0007c400 + 0x7c3f4,DAT_0007c404 + 0x7c3f6,"notifyAfResultHAL3",0x4a6);
  return;
}


