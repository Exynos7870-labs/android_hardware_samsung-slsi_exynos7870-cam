/* Function: startPreFlash   @   00084548 */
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
  
  local_14 = **(int **)(DAT_0008460c + 0x84556);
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
      iVar1 = DAT_00084680 + 0x845a2;
      pcVar3 = (char *)(DAT_00084684 + 0x845a4);
      goto LAB_000845b2;
    }
    ExynosCameraActivityFlash::setFlashTrigerPath(*(ExynosCameraActivityFlash **)(this + 0xc),2);
    __android_log_print(3,DAT_00084650 + 0x845f0,"DEBUG(%s):FLASH_TRIGGER_SHORT_BUTTON !!!",
                        "startPreFlash");
  }
  else {
    ExynosCameraActivityFlash::setFlashTrigerPath(*(ExynosCameraActivityFlash **)(this + 0xc),1);
    pcVar3 = "DEBUG(%s):FLASH_TRIGGER_TOUCH_DISPLAY !!!";
    iVar1 = DAT_00084610 + 0x845b4;
LAB_000845b2:
    __android_log_print(3,iVar1,pcVar3,"startPreFlash");
    ExynosCameraActivityFlash::setFlashStep(*(ExynosCameraActivityFlash **)(this + 0xc),3);
    iVar1 = ExynosCameraActivityFlash::waitAeDone(*(ExynosCameraActivityFlash **)(this + 0xc));
    if (iVar1 == 0) {
      __android_log_print(6,DAT_00084688 + 0x845d6,"ERR(%s):waitAeDone() fail","startPreFlash");
      uVar2 = 0xffffffda;
      goto LAB_000845f4;
    }
  }
  uVar2 = 0;
LAB_000845f4:
  if (**(int **)(DAT_000846a8 + 0x845fc) != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}


