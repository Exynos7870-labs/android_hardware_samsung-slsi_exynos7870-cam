/* Function: stopPreFlash   @   0008e6e4 */
/* Signature: undefined __thiscall stopPreFlash(ExynosCameraActivityControl * this) */

/* android::ExynosCameraActivityControl::stopPreFlash() */

void __thiscall
android::ExynosCameraActivityControl::stopPreFlash(ExynosCameraActivityControl *this)

{
  int local_10;
  int local_c;
  
  local_c = **(int **)(DAT_0008e720 + 0x8e6f2);
  ExynosCameraActivityFlash::getFlashStep
            (*(ExynosCameraActivityFlash **)(this + 0xc),(FLASH_STEP *)&local_10);
  if (local_10 == 3) {
    ExynosCameraActivityFlash::setFlashStep(*(ExynosCameraActivityFlash **)(this + 0xc),4);
  }
  if (**(int **)(DAT_0008e724 + 0x8e712) != local_c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


