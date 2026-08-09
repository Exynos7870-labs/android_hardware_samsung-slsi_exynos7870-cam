/* Function: cancelFlash   @   000847c4 */
/* Signature: undefined __thiscall cancelFlash(ExynosCameraActivityControl * this) */

/* android::ExynosCameraActivityControl::cancelFlash() */

void __thiscall android::ExynosCameraActivityControl::cancelFlash(ExynosCameraActivityControl *this)

{
  __android_log_print(4,DAT_000847f4 + 0x847d8,"INFO(%s[%d])","cancelFlash",0x2d4);
  ExynosCameraActivityFlash::setFlashStep(*(ExynosCameraActivityFlash **)(this + 0xc),7);
                    /* WARNING: Could not recover jumptable at 0x000cbfd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cbfd4 + 0xcbfd8))(*(undefined4 *)(this + 0xc),1);
  return;
}


