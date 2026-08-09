/* Function: m_LockedFrameComplete   @   0005a5f4 */
/* Signature: undefined __thiscall m_LockedFrameComplete(ExynosCameraFrameSelector * this, ExynosCameraFrame * param_1, int param_2, bool param_3, int param_4) */

/* android::ExynosCameraFrameSelector::m_LockedFrameComplete(android::ExynosCameraFrame*, int, bool,
   int) */

undefined4 __thiscall
android::ExynosCameraFrameSelector::m_LockedFrameComplete
          (ExynosCameraFrameSelector *this,ExynosCameraFrame *param_1,int param_2,bool param_3,
          int param_4)

{
  undefined4 uVar1;
  
  m_releaseBuffer(this,param_1,param_2,param_3,param_4);
  if (*(int *)(this + 0x98) == 0) {
    uVar1 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                      ((ExynosCameraGraphicBufferAllocator *)param_1);
    __android_log_print(6,DAT_0005a648 + 0x5a640,DAT_0005a64c + 0x5a63a,"m_LockedFrameComplete",
                        0x2eb,uVar1);
  }
  else {
    ExynosCameraFrame::frameUnlock(param_1);
    ExynosCameraFrame::decRef(param_1);
    ExynosCameraFrameManager::deleteFrame(*(ExynosCameraFrame **)(this + 0x98));
  }
  return 0;
}


