/* Function: cancelFlash   @   0008e7fc */
/* Signature: undefined __thiscall cancelFlash(ExynosCameraActivityControl * this) */

/* android::ExynosCameraActivityControl::cancelFlash() */

void __thiscall android::ExynosCameraActivityControl::cancelFlash(ExynosCameraActivityControl *this)

{
  __android_log_print(4,DAT_0008e82c + 0x8e810,"INFO(%s[%d])","cancelFlash",0x2d4);
  ExynosCameraActivityFlash::setFlashStep(*(ExynosCameraActivityFlash **)(this + 0xc),7);
  ExynosCameraActivityFlash::setFlashWaitCancel(*(ExynosCameraActivityFlash **)(this + 0xc),true);
  return;
}


