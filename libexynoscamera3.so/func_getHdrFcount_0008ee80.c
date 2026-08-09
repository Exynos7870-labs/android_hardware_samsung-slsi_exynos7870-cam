/* Function: getHdrFcount   @   0008ee80 */
/* Signature: undefined __thiscall getHdrFcount(ExynosCameraActivityControl * this, int param_1) */

/* android::ExynosCameraActivityControl::getHdrFcount(int) */

int __thiscall
android::ExynosCameraActivityControl::getHdrFcount(ExynosCameraActivityControl *this,int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    iVar2 = ExynosCameraActivitySpecialCapture::getHdrStartFcount
                      (*(ExynosCameraActivitySpecialCapture **)(this + 0x10),param_1);
    if (iVar2 != 0) {
      if (999999 < iVar3) goto LAB_0008eec8;
      goto LAB_0008eeda;
    }
    usleep(15000);
    iVar2 = iVar3 + 15000;
    bVar1 = iVar3 < 0xf07a9;
    iVar3 = iVar2;
  } while (bVar1);
  iVar2 = 0;
LAB_0008eec8:
  __android_log_print(6,DAT_0008eee8 + 0x8eed4,DAT_0008eeec + 0x8eed8,"getHdrFcount",iVar3);
LAB_0008eeda:
  iVar3 = ExynosCamera3Parameters::getPerFrameInfoReprocessingPure3AA
                    (*(ExynosCamera3Parameters **)(this + 0x10));
  return iVar3 + iVar2;
}


