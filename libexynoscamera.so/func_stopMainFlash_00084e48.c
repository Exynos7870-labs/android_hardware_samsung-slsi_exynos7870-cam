/* Function: stopMainFlash   @   00084e48 */
/* Signature: undefined __thiscall stopMainFlash(ExynosCameraActivityControl * this) */

/* android::ExynosCameraActivityControl::stopMainFlash() */

void __thiscall
android::ExynosCameraActivityControl::stopMainFlash(ExynosCameraActivityControl *this)

{
  ExynosCameraActivityFlash::setCaptureStatus(*(ExynosCameraActivityFlash **)(this + 0xc),false);
  ExynosCameraActivityFlash::setMainFlashFiring(*(ExynosCameraActivityFlash **)(this + 0xc),false);
  ExynosCameraActivityFlash::setFlashTrigerPath(*(ExynosCameraActivityFlash **)(this + 0xc),0);
                    /* WARNING: Could not recover jumptable at 0x000cc000. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cc004 + 0xcc008))(*(undefined4 *)(this + 0xc),0);
  return;
}


