/* Function: startMainFlash   @   00084c90 */
/* Signature: undefined __thiscall startMainFlash(ExynosCameraActivityControl * this) */

/* android::ExynosCameraActivityControl::startMainFlash() */

void __thiscall
android::ExynosCameraActivityControl::startMainFlash(ExynosCameraActivityControl *this)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  int local_20;
  FLASH_TRIGGER aFStack_1c [4];
  int local_18;
  
  local_18 = **(int **)(DAT_00084dac + 0x84c9e);
  ExynosCameraActivityFlash::getFlashTrigerPath
            (*(ExynosCameraActivityFlash **)(this + 0xc),aFStack_1c);
  iVar5 = -15000;
  do {
    usleep(15000);
    iVar5 = iVar5 + 15000;
    if (0x6a338 < iVar5) break;
    iVar2 = ExynosCameraActivityFlash::checkPreFlash(*(ExynosCameraActivityFlash **)(this + 0xc));
  } while (iVar2 != 1);
  iVar5 = ExynosCameraActivityFlash::checkPreFlash(*(ExynosCameraActivityFlash **)(this + 0xc));
  if (iVar5 == 0) {
    ExynosCameraActivityFlash::checkPreFlash(*(ExynosCameraActivityFlash **)(this + 0xc));
    pcVar4 = "DEBUG(%s): preflash is not done : m_flashMgr->checkPreFlash(%d)";
    iVar5 = DAT_00084db0 + 0x84d20;
  }
  else {
    iVar5 = ExynosCameraActivityFlash::waitMainReady(*(ExynosCameraActivityFlash **)(this + 0xc));
    if (iVar5 == 0) {
      __android_log_print(5,DAT_00084e04 + 0x84cf2,"WARN(%s):waitMainReady() timeout",
                          "startMainFlash");
    }
    iVar5 = ExynosCameraActivityFlash::getFlashWaitCancel
                      (*(ExynosCameraActivityFlash **)(this + 0xc));
    if (iVar5 == 1) {
      ExynosCameraActivityFlash::getFlashWaitCancel(*(ExynosCameraActivityFlash **)(this + 0xc));
      iVar5 = DAT_00084e3c + 0x84d10;
      pcVar4 = (char *)(DAT_00084e40 + 0x84d12);
    }
    else {
      ExynosCameraActivityFlash::getFlashStep
                (*(ExynosCameraActivityFlash **)(this + 0xc),(FLASH_STEP *)&local_20);
      if (local_20 != 0) {
        ExynosCameraActivityFlash::setMainFlashFiring
                  (*(ExynosCameraActivityFlash **)(this + 0xc),true);
        ExynosCameraActivityFlash::setFlashStep(*(ExynosCameraActivityFlash **)(this + 0xc),5);
        ExynosCameraActivityFlash::resetShotFcount(*(ExynosCameraActivityFlash **)(this + 0xc));
        iVar5 = 0;
        do {
          iVar2 = ExynosCameraActivityFlash::getWaitingCount
                            (*(ExynosCameraActivityFlash **)(this + 0xc));
          if (iVar2 < 1) goto LAB_00084d9a;
          usleep(15000);
          iVar2 = iVar5 + 15000;
          bVar1 = iVar5 < 0x1e49e9;
          iVar5 = iVar2;
        } while (bVar1);
        __android_log_print(6,DAT_00084e2c + 0x84d94,DAT_00084e30 + 0x84d96,"startMainFlash",iVar2);
LAB_00084d9a:
        uVar3 = ExynosCameraActivityFlash::getShotFcount
                          (*(ExynosCameraActivityFlash **)(this + 0xc));
        goto LAB_00084d2a;
      }
      iVar5 = DAT_00084e34 + 0x84daa;
      pcVar4 = (char *)((int)&DAT_00084dac + DAT_00084e38);
    }
  }
  __android_log_print(3,iVar5,pcVar4,"startMainFlash");
  uVar3 = 0xffffffff;
LAB_00084d2a:
  if (**(int **)(DAT_00084e44 + 0x84d32) != local_18) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}


