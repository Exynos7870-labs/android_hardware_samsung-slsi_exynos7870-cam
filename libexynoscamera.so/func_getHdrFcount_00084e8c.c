/* Function: getHdrFcount   @   00084e8c */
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
      if (999999 < iVar3) goto LAB_00084ed4;
      goto LAB_00084ee6;
    }
    usleep(15000);
    iVar2 = iVar3 + 15000;
    bVar1 = iVar3 < 0xf07a9;
    iVar3 = iVar2;
  } while (bVar1);
  iVar2 = 0;
LAB_00084ed4:
  __android_log_print(6,DAT_00084ef4 + 0x84ee0,DAT_00084ef8 + 0x84ee4,"getHdrFcount",iVar3);
LAB_00084ee6:
  iVar3 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA
                    (*(ExynosCamera1Parameters **)(this + 0x10));
  return iVar3 + iVar2;
}


