/* Function: startMainFlash   @   0008ec90 */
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
  
  local_18 = **(int **)(DAT_0008edac + 0x8ec9e);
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
    iVar5 = DAT_0008edb0 + 0x8ed20;
  }
  else {
    iVar5 = ExynosCameraActivityFlash::waitMainReady(*(ExynosCameraActivityFlash **)(this + 0xc));
    if (iVar5 == 0) {
      __android_log_print(5,DAT_0008ee04 + 0x8ecf2,"WARN(%s):waitMainReady() timeout",
                          "startMainFlash");
    }
    iVar5 = ExynosCameraActivityFlash::getFlashWaitCancel
                      (*(ExynosCameraActivityFlash **)(this + 0xc));
    if (iVar5 == 1) {
      ExynosCameraActivityFlash::getFlashWaitCancel(*(ExynosCameraActivityFlash **)(this + 0xc));
      iVar5 = DAT_0008ee3c + 0x8ed10;
      pcVar4 = (char *)(DAT_0008ee40 + 0x8ed12);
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
          if (iVar2 < 1) goto LAB_0008ed9a;
          usleep(15000);
          iVar2 = iVar5 + 15000;
          bVar1 = iVar5 < 0x1e49e9;
          iVar5 = iVar2;
        } while (bVar1);
        __android_log_print(6,DAT_0008ee2c + 0x8ed94,DAT_0008ee30 + 0x8ed96,"startMainFlash",iVar2);
LAB_0008ed9a:
        uVar3 = ExynosCameraActivityFlash::getShotFcount
                          (*(ExynosCameraActivityFlash **)(this + 0xc));
        goto LAB_0008ed2a;
      }
      iVar5 = DAT_0008ee34 + 0x8edaa;
      pcVar4 = (char *)((int)&DAT_0008edac + DAT_0008ee38);
    }
  }
  __android_log_print(3,iVar5,pcVar4,"startMainFlash");
  uVar3 = 0xffffffff;
LAB_0008ed2a:
  if (**(int **)(DAT_0008ee44 + 0x8ed32) != local_18) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}


