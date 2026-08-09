/* Function: setAutoFocusMode   @   00084814 */
/* Signature: undefined __thiscall setAutoFocusMode(ExynosCameraActivityControl * this, int param_1) */

/* android::ExynosCameraActivityControl::setAutoFocusMode(int) */

void __thiscall
android::ExynosCameraActivityControl::setAutoFocusMode
          (ExynosCameraActivityControl *this,int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_20;
  int local_1c;
  int local_18;
  
  local_18 = **(int **)(DAT_000849ac + 0x84822);
  iVar2 = getAutoFocusMode(*(ExynosCameraActivityControl **)(this + 8));
  iVar4 = DAT_000849b0;
  *(int *)(this + 0x1c) = param_1;
  __android_log_print(3,iVar4 + 0x8483e,"DEBUG(%s[%d]):m_focusMode=%d","setAutoFocusMode",0x143,
                      param_1);
  iVar3 = *(int *)(this + 0x1c);
  iVar4 = 0;
  if (iVar3 < 0x20) {
    if (iVar3 != 2 && iVar3 != 8) {
      if (iVar3 == 0x10) {
        iVar4 = iVar3;
      }
      goto LAB_0008486e;
    }
  }
  else if ((iVar3 != 0x20 && iVar3 != 0x40) && (iVar3 != 0x100)) goto LAB_0008486e;
  iVar4 = iVar3;
LAB_0008486e:
  __android_log_print(3,DAT_000849e8 + 0x8487e,
                      "DEBUG(%s[%d]):newMgrAutofocusMode=%d, oldMgrAutofocusMode=%d",
                      "setAutoFocusMode",0x16a,iVar4,iVar2);
  if ((iVar2 != iVar4) &&
     (iVar3 = ExynosCameraActivityAutofocus::flagLockAutofocus
                        (*(ExynosCameraActivityAutofocus **)(this + 8)), iVar3 == 1)) {
    ExynosCameraActivityAutofocus::unlockAutofocus(*(ExynosCameraActivityAutofocus **)(this + 8));
  }
  if (iVar4 == 0) {
    if ((((iVar2 - 2U < 0x1f) && ((1 << (iVar2 - 2U & 0xff) & 0x40004041U) != 0)) ||
        (iVar2 == 0x100 || iVar2 == 0x40)) &&
       (iVar4 = ExynosCameraActivityAutofocus::flagAutofocusStart
                          (*(ExynosCameraActivityAutofocus **)(this + 8)), iVar4 == 1)) {
      ExynosCameraActivityAutofocus::stopAutofocus(*(ExynosCameraActivityAutofocus **)(this + 8));
    }
  }
  else {
    if ((iVar2 == iVar4) &&
       ((iVar3 = ExynosCameraActivityAutofocus::flagAutofocusStart
                           (*(ExynosCameraActivityAutofocus **)(this + 8)), iVar3 != 0 ||
        (iVar3 = ExynosCameraActivityAutofocus::flagLockAutofocus
                           (*(ExynosCameraActivityAutofocus **)(this + 8)), iVar3 != 0)))) {
      bVar1 = false;
    }
    else {
      iVar3 = ExynosCameraActivityAutofocus::flagAutofocusStart
                        (*(ExynosCameraActivityAutofocus **)(this + 8));
      if (iVar3 == 1) {
        ExynosCameraActivityAutofocus::stopAutofocus(*(ExynosCameraActivityAutofocus **)(this + 8));
      }
      bVar1 = true;
    }
    if ((iVar2 != iVar4) &&
       (iVar4 = ExynosCameraActivityAutofocus::setAutofocusMode
                          (*(ExynosCameraActivityAutofocus **)(this + 8),iVar4), iVar4 == 0)) {
      __android_log_print(6,DAT_00084a2c + 0x848e2,DAT_00084a30 + 0x848e4,"setAutoFocusMode");
    }
    if (bVar1) {
      ExynosCameraActivityAutofocus::startAutofocus(*(ExynosCameraActivityAutofocus **)(this + 8));
    }
    ExynosCameraActivityFlash::getFlashTrigerPath
              (*(ExynosCameraActivityFlash **)(this + 0xc),(FLASH_TRIGGER *)&local_1c);
    ExynosCameraActivityFlash::getFlashStep
              (*(ExynosCameraActivityFlash **)(this + 0xc),(FLASH_STEP *)&local_20);
    if ((local_1c == 3) ||
       (((iVar4 = ExynosCameraActivityFlash::getNeedCaptureFlash
                            (*(ExynosCameraActivityFlash **)(this + 0xc)), iVar4 == 1 &&
         (iVar4 = ExynosCameraActivityFlash::getFlashStatus
                            (*(ExynosCameraActivityFlash **)(this + 0xc)), iVar4 != 1)) &&
        (iVar4 = ExynosCameraActivityFlash::getNeedFlashOffDelay
                           (*(ExynosCameraActivityFlash **)(this + 0xc)), iVar4 == 0)))) {
      if (*(int *)(this + 0x20) == 1) {
        __android_log_print(3,DAT_00084a34 + 0x8491a,DAT_00084a38 + 0x8491c,"setAutoFocusMode",
                            local_20);
      }
      else {
        cancelFlash(this);
      }
    }
    else if (2 < local_20 - 8U) {
      ExynosCameraActivityFlash::setFlashStep(*(ExynosCameraActivityFlash **)(this + 0xc),0);
    }
    ExynosCameraActivityFlash::setFlashTrigerPath(*(ExynosCameraActivityFlash **)(this + 0xc),0);
  }
  if (**(int **)(DAT_00084a3c + 0x8499c) != local_18) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


