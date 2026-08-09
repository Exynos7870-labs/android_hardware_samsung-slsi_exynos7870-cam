/* Function: stopPreFlash   @   000846ac */
/* Signature: undefined __thiscall stopPreFlash(ExynosCameraActivityControl * this) */

/* android::ExynosCameraActivityControl::stopPreFlash() */

void __thiscall
android::ExynosCameraActivityControl::stopPreFlash(ExynosCameraActivityControl *this)

{
  int local_10;
  int local_c;
  
  local_c = **(int **)(DAT_000846e8 + 0x846ba);
  ExynosCameraActivityFlash::getFlashStep
            (*(ExynosCameraActivityFlash **)(this + 0xc),(FLASH_STEP *)&local_10);
  if (local_10 == 3) {
    ExynosCameraActivityFlash::setFlashStep(*(ExynosCameraActivityFlash **)(this + 0xc),4);
  }
  if (**(int **)(DAT_000846ec + 0x846da) != local_c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


