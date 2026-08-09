/* Function: m_selectCaptureFrame   @   00059f04 */
/* Signature: undefined __thiscall m_selectCaptureFrame(ExynosCameraFrameSelector * this, uint param_1, int param_2, bool param_3, int param_4, int param_5) */

/* android::ExynosCameraFrameSelector::m_selectCaptureFrame(unsigned int, int, bool, int, int) */

ExynosCameraGraphicBufferAllocator * __thiscall
android::ExynosCameraFrameSelector::m_selectCaptureFrame
          (ExynosCameraFrameSelector *this,uint param_1,int param_2,bool param_3,int param_4,
          int param_5)

{
  ExynosCameraGraphicBufferAllocator *this_00;
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = -1;
  do {
    this_00 = (ExynosCameraGraphicBufferAllocator *)
              m_selectNormalFrame(this,param_2,param_3,param_4,param_5);
    if (this_00 == (ExynosCameraGraphicBufferAllocator *)0x0) {
      uVar2 = 0x1d6;
      iVar4 = DAT_0005a020 + 0x59f94;
      iVar3 = DAT_0005a024 + 0x59f96;
LAB_00059fbe:
      __android_log_print(6,iVar4,iVar3,"m_selectCaptureFrame",uVar2);
      return (ExynosCameraGraphicBufferAllocator *)0x0;
    }
    uVar1 = ExynosCameraGraphicBufferAllocator::getGrallocUsage(this_00);
    uVar2 = ExynosCameraGraphicBufferAllocator::getGrallocUsage(this_00);
    if (param_1 <= uVar1) {
      __android_log_print(3,DAT_00059fd4 + 0x59faa,"DEBUG(%s[%d]):capture frame (count %d)",
                          "m_selectCaptureFrame",0x1e7,uVar2);
      return this_00;
    }
    __android_log_print(3,DAT_0005a028 + 0x59f5e,DAT_0005a02c + 0x59f5c,"m_selectCaptureFrame",0x1dc
                        ,uVar2,param_1);
    if (*(int *)(this + 0xa0) == 0) {
      iVar4 = DAT_0005a018 + 0x59fbc;
      uVar2 = 0x1df;
      iVar3 = DAT_0005a01c + 0x59fc0;
      goto LAB_00059fbe;
    }
    m_frameComplete(this,(ExynosCameraFrame *)this_00,false,param_2,param_3,param_5,true);
    iVar4 = iVar4 + 1;
    if (0xd < iVar4) {
      return (ExynosCameraGraphicBufferAllocator *)0x0;
    }
  } while( true );
}


