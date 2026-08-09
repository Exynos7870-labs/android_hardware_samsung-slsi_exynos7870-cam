/* Function: m_selectBurstFrame   @   000526f4 */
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
            ExynosCamera3RequestResult::getFrameCount(*(ExynosCamera3RequestResult **)(this + 0x6c))
  ;
  iVar4 = -30000;
  do {
    if (this[0x84] == (ExynosCameraFrameSelector)0x0) {
LAB_0005274c:
      this_01 = (ExynosCameraGraphicBufferAllocator *)
                m_selectNormalFrame(this,param_1,param_2,param_3,param_4);
    }
    else {
      this_01 = (ExynosCameraGraphicBufferAllocator *)
                m_selectFocusedFrame(this,param_1,param_2,param_3,param_4);
      if (this_01 == (ExynosCameraGraphicBufferAllocator *)0x0) {
        __android_log_print(6,DAT_000528a8 + 0x52748,DAT_000528ac + 0x5274a,"m_selectBurstFrame",
                            0x1ab);
        goto LAB_0005274c;
      }
    }
    iVar1 = ExynosCameraActivityFlash::checkPreFlash(this_00);
    if (iVar1 != 1) {
      pcVar3 = "DEBUG(%s[%d]):pre-flash off";
      uVar2 = 0x1c5;
      iVar4 = DAT_00052824 + 0x527d2;
LAB_000527e0:
      __android_log_print(3,iVar4,pcVar3,"m_selectBurstFrame",uVar2);
      return this_01;
    }
    iVar1 = ExynosCameraActivityFlash::checkFlashOff(this_00);
    uVar2 = ExynosCameraGraphicBufferAllocator::getGrallocUsage(this_01);
    if (iVar1 != 0) {
      pcVar3 = "DEBUG(%s[%d]):flash off done (count %d)";
      uVar2 = 0x1c1;
      iVar4 = DAT_00052878 + 0x527e2;
      goto LAB_000527e0;
    }
    __android_log_print(3,DAT_000528a4 + 0x5278c,"DEBUG(%s[%d]):skip flash frame(count %d)",
                        "m_selectBurstFrame",0x1b6,uVar2);
    if (*(int *)(this + 0x68) == 0) {
      __android_log_print(6,DAT_00052870 + 0x527fc,DAT_00052874 + 0x527fe,"m_selectBurstFrame",0x1b9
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


