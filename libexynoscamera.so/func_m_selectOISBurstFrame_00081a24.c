/* Function: m_selectOISBurstFrame   @   00081a24 */
/* Signature: undefined __thiscall m_selectOISBurstFrame(ExynosCameraFrameSelector * this, int param_1, bool param_2, int param_3, int param_4) */

/* android::ExynosCameraFrameSelector::m_selectOISBurstFrame(int, bool, int, int) */

ExynosCameraGraphicBufferAllocator * __thiscall
android::ExynosCameraFrameSelector::m_selectOISBurstFrame
          (ExynosCameraFrameSelector *this,int param_1,bool param_2,int param_3,int param_4)

{
  ExynosCameraActivityFlash *this_00;
  ExynosCameraFrame *this_01;
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  
  this_00 = (ExynosCameraActivityFlash *)
            ExynosCameraActivityControl::getFlashMgr(*(ExynosCameraActivityControl **)(this + 0xa4))
  ;
  iVar4 = -30000;
  while( true ) {
    this_01 = (ExynosCameraFrame *)m_selectOISNormalFrame(this,param_1,param_2,param_3,param_4);
    if (this[0xb4] != (ExynosCameraFrameSelector)0x0) {
      __android_log_print(3,DAT_00081b74 + 0x81b0e,DAT_00081b78 + 0x81b10,"m_selectOISBurstFrame",
                          0x4c1);
      if (this_01 != (ExynosCameraFrame *)0x0) {
        m_LockedFrameComplete(this,this_01,param_1,param_2,param_4);
      }
      return (ExynosCameraGraphicBufferAllocator *)0x0;
    }
    if (this_01 == (ExynosCameraFrame *)0x0) {
      __android_log_print(6,DAT_00081c14 + 0x81a76,DAT_00081c18 + 0x81a78,"m_selectOISBurstFrame",
                          0x4c7);
      this_01 = (ExynosCameraFrame *)m_selectNormalFrame(this,param_1,param_2,param_3,param_4);
    }
    iVar1 = ExynosCameraActivityFlash::checkPreFlash(this_00);
    if (iVar1 != 1) break;
    iVar1 = ExynosCameraActivityFlash::checkFlashOff(this_00);
    uVar2 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                      ((ExynosCameraGraphicBufferAllocator *)this_01);
    if (iVar1 != 0) {
      pcVar3 = "DEBUG(%s[%d]):flash off done (count %d)";
      uVar2 = 0x4d8;
      iVar4 = DAT_00081be8 + 0x81b48;
      goto LAB_00081b46;
    }
    __android_log_print(3,DAT_00081c1c + 0x81abe,"DEBUG(%s[%d]):skip flash frame(count %d)",
                        "m_selectOISBurstFrame",0x4ce,uVar2);
    if (*(int *)(this + 0xa0) == 0) {
      __android_log_print(6,DAT_00081be0 + 0x81b62,DAT_00081be4 + 0x81b64,"m_selectOISBurstFrame",
                          0x4d1,uVar2);
      return (ExynosCameraGraphicBufferAllocator *)0x0;
    }
    m_frameComplete(this,this_01,false,param_1,param_2,param_4,true);
    usleep(30000);
    iVar4 = iVar4 + 30000;
    if (0x2d518f < iVar4) {
      return (ExynosCameraGraphicBufferAllocator *)0x0;
    }
  }
  pcVar3 = "DEBUG(%s[%d]):pre-flash off";
  uVar2 = 0x4dc;
  iVar4 = DAT_00081b94 + 0x81b38;
LAB_00081b46:
  __android_log_print(3,iVar4,pcVar3,"m_selectOISBurstFrame",uVar2);
  return (ExynosCameraGraphicBufferAllocator *)this_01;
}


