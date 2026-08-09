/* Function: selectCaptureFrames   @   00059e18 */
/* Signature: undefined __thiscall selectCaptureFrames(ExynosCameraFrameSelector * this, int param_1, uint param_2, int param_3, bool param_4, int param_5, int param_6) */

/* android::ExynosCameraFrameSelector::selectCaptureFrames(int, unsigned int, int, bool, int, int)
    */

void __thiscall
android::ExynosCameraFrameSelector::selectCaptureFrames
          (ExynosCameraFrameSelector *this,int param_1,uint param_2,int param_3,bool param_4,
          int param_5,int param_6)

{
  ExynosCameraActivityFlash *this_00;
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  *(int *)(this + 0xa8) = param_1;
  this_00 = (ExynosCameraActivityFlash *)
            ExynosCameraActivityControl::getFlashMgr(*(ExynosCameraActivityControl **)(this + 0xa4))
  ;
  iVar1 = ExynosCameraActivityFlash::getNeedCaptureFlash(this_00);
  if (iVar1 == 1) {
    iVar1 = m_selectFlashFrameV2(this,param_3,param_4,param_5,param_6);
    if (iVar1 != 0) {
      return;
    }
    pcVar2 = "ERR(%s[%d]):Failed to selectFlashFrame";
    uVar3 = 0xf5;
    iVar1 = DAT_00059ed8 + 0x59e5a;
  }
  else {
    iVar1 = m_selectCaptureFrame(this,param_2,param_3,param_4,param_5,param_6);
    if (iVar1 != 0) {
      return;
    }
    uVar3 = 0xfb;
    pcVar2 = "ERR(%s[%d]):Failed to selectCaptureFrame";
    iVar1 = DAT_00059e94 + 0x59e78;
  }
  __android_log_print(6,iVar1,pcVar2,"selectCaptureFrames",uVar3);
  m_selectNormalFrame(this,param_3,param_4,param_5,param_6);
  return;
}


