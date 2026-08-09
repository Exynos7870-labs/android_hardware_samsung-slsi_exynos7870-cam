/* Function: notifyAeResult   @   0007c41c */
/* Signature: undefined __thiscall notifyAeResult(ExynosCameraActivityFlash * this) */

/* android::ExynosCameraActivityFlash::notifyAeResult() */

void __thiscall android::ExynosCameraActivityFlash::notifyAeResult(ExynosCameraActivityFlash *this)

{
  if (*(int *)(this + 0x84) != 4) {
    return;
  }
  setFlashStep(this,4);
  __android_log_print(3,DAT_0007c448 + 0x7c43e,"DEBUG(%s[%d]): AE DONE (for flash)","notifyAeResult"
                      ,0x4ae);
  return;
}


