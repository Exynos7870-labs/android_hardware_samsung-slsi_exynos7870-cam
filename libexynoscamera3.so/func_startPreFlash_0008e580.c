/* Function: startPreFlash   @   0008e580 */
/* Signature: undefined __thiscall startPreFlash(ExynosCameraActivityControl * this, int param_1) */

/* android::ExynosCameraActivityControl::startPreFlash(int) */

void __thiscall
android::ExynosCameraActivityControl::startPreFlash(ExynosCameraActivityControl *this,int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int local_18;
  int local_14;
  
  local_14 = **(int **)(DAT_0008e644 + 0x8e58e);
  iVar1 = ExynosCameraActivityFlash::getFlashWaitCancel(*(ExynosCameraActivityFlash **)(this + 0xc))
  ;
  if (iVar1 == 1) {
    ExynosCameraActivityFlash::setFlashWaitCancel(*(ExynosCameraActivityFlash **)(this + 0xc),false)
    ;
  }
  ExynosCameraActivityFlash::setCaptureStatus(*(ExynosCameraActivityFlash **)(this + 0xc),true);
  ExynosCameraActivityFlash::setMainFlashFiring(*(ExynosCameraActivityFlash **)(this + 0xc),false);
  ExynosCameraActivityFlash::getFlashTrigerPath
            (*(ExynosCameraActivityFlash **)(this + 0xc),(FLASH_TRIGGER *)&local_18);
  if ((this[6] == (ExynosCameraActivityControl)0x0) && (local_18 != 2)) {
    if (param_1 == 1) {
      ExynosCameraActivityFlash::setFlashTrigerPath(*(ExynosCameraActivityFlash **)(this + 0xc),3);
      iVar1 = DAT_0008e6b8 + 0x8e5da;
      pcVar3 = (char *)(DAT_0008e6bc + 0x8e5dc);
      goto LAB_0008e5ea;
    }
    ExynosCameraActivityFlash::setFlashTrigerPath(*(ExynosCameraActivityFlash **)(this + 0xc),2);
    __android_log_print(3,DAT_0008e688 + 0x8e628,"DEBUG(%s):FLASH_TRIGGER_SHORT_BUTTON !!!",
                        "startPreFlash");
  }
  else {
    ExynosCameraActivityFlash::setFlashTrigerPath(*(ExynosCameraActivityFlash **)(this + 0xc),1);
    pcVar3 = "DEBUG(%s):FLASH_TRIGGER_TOUCH_DISPLAY !!!";
    iVar1 = DAT_0008e648 + 0x8e5ec;
LAB_0008e5ea:
    __android_log_print(3,iVar1,pcVar3,"startPreFlash");
    ExynosCameraActivityFlash::setFlashStep(*(ExynosCameraActivityFlash **)(this + 0xc),3);
    iVar1 = ExynosCameraActivityFlash::waitAeDone(*(ExynosCameraActivityFlash **)(this + 0xc));
    if (iVar1 == 0) {
      __android_log_print(6,DAT_0008e6c0 + 0x8e60e,"ERR(%s):waitAeDone() fail","startPreFlash");
      uVar2 = 0xffffffda;
      goto LAB_0008e62c;
    }
  }
  uVar2 = 0;
LAB_0008e62c:
  if (**(int **)(DAT_0008e6e0 + 0x8e634) != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}


