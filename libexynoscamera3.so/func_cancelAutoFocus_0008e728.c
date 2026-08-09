/* Function: cancelAutoFocus   @   0008e728 */
/* Signature: undefined __thiscall cancelAutoFocus(ExynosCameraActivityControl * this) */

/* android::ExynosCameraActivityControl::cancelAutoFocus() */

void __thiscall
android::ExynosCameraActivityControl::cancelAutoFocus(ExynosCameraActivityControl *this)

{
  int iVar1;
  int local_10;
  int local_c;
  
  local_c = **(int **)(DAT_0008e7f4 + 0x8e736);
  *(undefined2 *)(this + 5) = 0;
  ExynosCamera3Parameters::getCameraId(*(ExynosCamera3Parameters **)(this + 8));
  iVar1 = ExynosCamera3Parameters::getCameraId(*(ExynosCamera3Parameters **)(this + 8));
  if ((iVar1 == 0x20 || iVar1 == 0x100) || (iVar1 == 0x40)) {
    iVar1 = ExynosCameraActivityAutofocus::flagLockAutofocus
                      (*(ExynosCameraActivityAutofocus **)(this + 8));
    if (iVar1 == 1) {
      ExynosCameraActivityAutofocus::unlockAutofocus(*(ExynosCameraActivityAutofocus **)(this + 8));
      iVar1 = ExynosCameraActivityAutofocus::flagAutofocusStart
                        (*(ExynosCameraActivityAutofocus **)(this + 8));
      if (iVar1 == 0) {
        ExynosCameraActivityAutofocus::startAutofocus(*(ExynosCameraActivityAutofocus **)(this + 8))
        ;
      }
    }
  }
  else {
    iVar1 = ExynosCameraActivityAutofocus::flagLockAutofocus
                      (*(ExynosCameraActivityAutofocus **)(this + 8));
    if (iVar1 == 1) {
      ExynosCameraActivityAutofocus::unlockAutofocus(*(ExynosCameraActivityAutofocus **)(this + 8));
    }
    iVar1 = ExynosCameraActivityAutofocus::flagAutofocusStart
                      (*(ExynosCameraActivityAutofocus **)(this + 8));
    if (iVar1 == 1) {
      ExynosCameraActivityAutofocus::stopAutofocus(*(ExynosCameraActivityAutofocus **)(this + 8));
    }
  }
  ExynosCameraActivityFlash::getFlashTrigerPath
            (*(ExynosCameraActivityFlash **)(this + 0xc),(FLASH_TRIGGER *)&local_10);
  if ((local_10 == 3) ||
     (((iVar1 = ExynosCameraActivityFlash::getNeedCaptureFlash
                          (*(ExynosCameraActivityFlash **)(this + 0xc)), iVar1 == 1 &&
       (iVar1 = ExynosCameraActivityFlash::getFlashStatus
                          (*(ExynosCameraActivityFlash **)(this + 0xc)), iVar1 != 1)) &&
      (iVar1 = ExynosCameraActivityFlash::getNeedFlashOffDelay
                         (*(ExynosCameraActivityFlash **)(this + 0xc)), iVar1 == 0)))) {
    cancelFlash(this);
  }
  else {
    ExynosCameraActivityFlash::setFlashStep(*(ExynosCameraActivityFlash **)(this + 0xc),0);
  }
  ExynosCameraActivityFlash::setFlashTrigerPath(*(ExynosCameraActivityFlash **)(this + 0xc),0);
  iVar1 = **(int **)(DAT_0008e7f8 + 0x8e7e4) - local_c;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


