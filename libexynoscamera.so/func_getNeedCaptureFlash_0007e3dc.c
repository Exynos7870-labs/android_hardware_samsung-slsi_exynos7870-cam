/* Function: getNeedCaptureFlash   @   0007e3dc */
/* Signature: undefined __thiscall getNeedCaptureFlash(ExynosCameraActivityFlash * this) */

/* android::ExynosCameraActivityFlash::getNeedCaptureFlash() */

bool __thiscall
android::ExynosCameraActivityFlash::getNeedCaptureFlash(ExynosCameraActivityFlash *this)

{
  if (this[0x18] != (ExynosCameraActivityFlash)0x0) {
    return this[0x19] != (ExynosCameraActivityFlash)0x0;
  }
  return false;
}


