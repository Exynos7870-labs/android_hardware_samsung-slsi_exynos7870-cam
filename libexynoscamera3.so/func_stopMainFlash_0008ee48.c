/* Function: stopMainFlash   @   0008ee48 */
/* Signature: undefined __thiscall stopMainFlash(ExynosCameraActivityControl * this) */

/* android::ExynosCameraActivityControl::stopMainFlash() */

void __thiscall
android::ExynosCameraActivityControl::stopMainFlash(ExynosCameraActivityControl *this)

{
  ExynosCameraActivityFlash::setCaptureStatus(*(ExynosCameraActivityFlash **)(this + 0xc),false);
  ExynosCameraActivityFlash::setMainFlashFiring(*(ExynosCameraActivityFlash **)(this + 0xc),false);
  ExynosCameraActivityFlash::setFlashTrigerPath(*(ExynosCameraActivityFlash **)(this + 0xc),0);
  ExynosCameraActivityFlash::setFlashStep(*(ExynosCameraActivityFlash **)(this + 0xc),0);
  return;
}


