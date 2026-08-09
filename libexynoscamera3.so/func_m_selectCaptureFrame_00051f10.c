/* Function: m_selectCaptureFrame   @   00051f10 */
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
      iVar4 = DAT_00052028 + 0x51f9e;
      iVar3 = DAT_0005202c + 0x51fa0;
LAB_00051fc8:
      __android_log_print(6,iVar4,iVar3,"m_selectCaptureFrame",uVar2);
      return (ExynosCameraGraphicBufferAllocator *)0x0;
    }
    uVar1 = ExynosCameraGraphicBufferAllocator::getGrallocUsage(this_00);
    uVar2 = ExynosCameraGraphicBufferAllocator::getGrallocUsage(this_00);
    if (param_1 <= uVar1) {
      __android_log_print(3,DAT_00051fdc + 0x51fb4,"DEBUG(%s[%d]):capture frame (count %d)",
                          "m_selectCaptureFrame",0x1e7,uVar2);
      return this_00;
    }
    __android_log_print(3,DAT_00052030 + 0x51f6a,DAT_00052034 + 0x51f68,"m_selectCaptureFrame",0x1dc
                        ,uVar2,param_1);
    if (*(int *)(this + 0x68) == 0) {
      iVar4 = DAT_00052020 + 0x51fc6;
      uVar2 = 0x1df;
      iVar3 = DAT_00052024 + 0x51fca;
      goto LAB_00051fc8;
    }
    m_frameComplete(this,(ExynosCameraFrame *)this_00,false,param_2,param_3,param_5,true);
    iVar4 = iVar4 + 1;
    if (0xd < iVar4) {
      return (ExynosCameraGraphicBufferAllocator *)0x0;
    }
  } while( true );
}


