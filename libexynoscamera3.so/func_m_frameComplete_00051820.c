/* Function: m_frameComplete   @   00051820 */
/* Signature: undefined __thiscall m_frameComplete(ExynosCameraFrameSelector * this, ExynosCameraFrame * param_1, bool param_2, int param_3, bool param_4, int param_5, bool param_6) */

/* android::ExynosCameraFrameSelector::m_frameComplete(android::ExynosCameraFrame*, bool, int, bool,
   int, bool) */

undefined4 __thiscall
android::ExynosCameraFrameSelector::m_frameComplete
          (ExynosCameraFrameSelector *this,ExynosCameraFrame *param_1,bool param_2,int param_3,
          bool param_4,int param_5,bool param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined3 in_stack_00000009;
  
  if (_param_6 == 1) {
    m_releaseBuffer(this,param_1,param_3,param_4,param_5);
  }
  if (param_2) {
    uVar1 = ExynosCameraFrame::isComplete(param_1);
    uVar2 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                      ((ExynosCameraGraphicBufferAllocator *)param_1);
    uVar3 = ExynosCameraFrame::getFrameLockState(param_1);
    __android_log_print(3,DAT_000518e8 + 0x51874,DAT_000518ec + 0x5186c,"m_frameComplete",0x252,
                        uVar1,uVar2,uVar3);
    if (*(int *)(this + 0x60) != 0) {
LAB_0005189c:
      ExynosCameraFrame::decRef(param_1);
      ExynosCameraFrameManager::deleteFrame(*(ExynosCameraFrameManager **)(this + 0x60),param_1);
      return 0;
    }
    uVar1 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                      ((ExynosCameraGraphicBufferAllocator *)param_1);
    uVar2 = 0x25d;
    iVar5 = DAT_000518f4 + 0x5188e;
    iVar4 = DAT_000518f0 + 0x51892;
  }
  else {
    if (*(int *)(this + 0x60) != 0) {
      ExynosCameraFrame::frameUnlock(param_1);
      goto LAB_0005189c;
    }
    uVar1 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                      ((ExynosCameraGraphicBufferAllocator *)param_1);
    uVar2 = 0x290;
    iVar5 = DAT_000518d4 + 0x518c0;
    iVar4 = DAT_000518d0 + 0x518c4;
  }
  __android_log_print(6,iVar4,iVar5,"m_frameComplete",uVar2,uVar1);
  return 0;
}


