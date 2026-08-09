/* Function: m_selectBurstFrame   @   0005a70c */
/* Signature: undefined __thiscall m_selectBurstFrame(ExynosCameraFrameSelector * this, int param_1, bool param_2, int param_3, int param_4) */

/* android::ExynosCameraFrameSelector::m_selectBurstFrame(int, bool, int, int) */

ExynosCameraGraphicBufferAllocator * __thiscall
android::ExynosCameraFrameSelector::m_selectBurstFrame
          (ExynosCameraFrameSelector *this,int param_1,bool param_2,int param_3,int param_4)

{
  ExynosCameraActivityFlash *this_00;
  ExynosCameraGraphicBufferAllocator *this_01;
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  
  this_00 = (ExynosCameraActivityFlash *)
            ExynosCameraActivityControl::getFlashMgr(*(ExynosCameraActivityControl **)(this + 0xa4))
  ;
  iVar4 = -30000;
  do {
    if (this[0xbc] == (ExynosCameraFrameSelector)0x0) {
LAB_0005a766:
      this_01 = (ExynosCameraGraphicBufferAllocator *)
                m_selectNormalFrame(this,param_1,param_2,param_3,param_4);
    }
    else {
      this_01 = (ExynosCameraGraphicBufferAllocator *)
                m_selectFocusedFrame(this,param_1,param_2,param_3,param_4);
      if (this_01 == (ExynosCameraGraphicBufferAllocator *)0x0) {
        __android_log_print(6,DAT_0005a8c4 + 0x5a762,DAT_0005a8c8 + 0x5a764,"m_selectBurstFrame",
                            0x1ab);
        goto LAB_0005a766;
      }
    }
    iVar1 = ExynosCameraActivityFlash::checkPreFlash(this_00);
    if (iVar1 != 1) {
      pcVar3 = "DEBUG(%s[%d]):pre-flash off";
      uVar2 = 0x1c5;
      iVar4 = DAT_0005a840 + 0x5a7ee;
LAB_0005a7fc:
      __android_log_print(3,iVar4,pcVar3,"m_selectBurstFrame",uVar2);
      return this_01;
    }
    iVar1 = ExynosCameraActivityFlash::checkFlashOff(this_00);
    uVar2 = ExynosCameraGraphicBufferAllocator::getGrallocUsage(this_01);
    if (iVar1 != 0) {
      pcVar3 = "DEBUG(%s[%d]):flash off done (count %d)";
      uVar2 = 0x1c1;
      iVar4 = DAT_0005a894 + 0x5a7fe;
      goto LAB_0005a7fc;
    }
    __android_log_print(3,DAT_0005a8c0 + 0x5a7a6,"DEBUG(%s[%d]):skip flash frame(count %d)",
                        "m_selectBurstFrame",0x1b6,uVar2);
    if (*(int *)(this + 0xa0) == 0) {
      __android_log_print(6,DAT_0005a88c + 0x5a818,DAT_0005a890 + 0x5a81a,"m_selectBurstFrame",0x1b9
                          ,uVar2);
      return (ExynosCameraGraphicBufferAllocator *)0x0;
    }
    m_frameComplete(this,(ExynosCameraFrame *)this_01,false,param_1,param_2,param_4,true);
    usleep(30000);
    iVar4 = iVar4 + 30000;
    if (0x2d518f < iVar4) {
      return (ExynosCameraGraphicBufferAllocator *)0x0;
    }
  } while( true );
}


