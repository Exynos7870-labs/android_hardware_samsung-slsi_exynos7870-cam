/* Function: notifyAfResult   @   0007c388 */
/* Signature: undefined __thiscall notifyAfResult(ExynosCameraActivityFlash * this) */

/* android::ExynosCameraActivityFlash::notifyAfResult() */

void __thiscall android::ExynosCameraActivityFlash::notifyAfResult(ExynosCameraActivityFlash *this)

{
  if (*(int *)(this + 0x84) != 6) {
    return;
  }
  setFlashStep(this,4);
  __android_log_print(3,DAT_0007c3b8 + 0x7c3ac,DAT_0007c3bc + 0x7c3ae,"notifyAfResult",0x49e);
  return;
}


