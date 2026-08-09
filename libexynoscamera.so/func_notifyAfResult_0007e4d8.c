/* Function: notifyAfResult   @   0007e4d8 */
/* Signature: undefined __thiscall notifyAfResult(ExynosCameraActivityFlash * this) */

/* android::ExynosCameraActivityFlash::notifyAfResult() */

void __thiscall android::ExynosCameraActivityFlash::notifyAfResult(ExynosCameraActivityFlash *this)

{
  if (*(int *)(this + 0x84) != 6) {
    return;
  }
  setFlashStep(this,4);
  __android_log_print(3,DAT_0007e508 + 0x7e4fc,DAT_0007e50c + 0x7e4fe,"notifyAfResult",0x49e);
  return;
}


