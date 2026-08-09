/* Function: m_manageNormalFrameHoldList   @   0008c640 */
/* Signature: undefined __thiscall m_manageNormalFrameHoldList(ExynosCameraFrameSelector * this, ExynosCameraFrame * param_1, int param_2, bool param_3, int param_4) */

/* android::ExynosCameraFrameSelector::m_manageNormalFrameHoldList(android::ExynosCameraFrame*, int,
   bool, int) */

void __thiscall
android::ExynosCameraFrameSelector::m_manageNormalFrameHoldList
          (ExynosCameraFrameSelector *this,ExynosCameraFrame *param_1,int param_2,bool param_3,
          int param_4)

{
  int iVar1;
  ExynosCameraFrame *local_94;
  ExynosCameraBuffer aEStack_90 [116];
  int local_1c;
  
  local_1c = **(int **)(DAT_0008c6dc + 0x8c652);
  local_94 = (ExynosCameraFrame *)0x0;
  ExynosCameraBuffer::ExynosCameraBuffer(aEStack_90);
  m_pushQ(this,(ExynosCameraList *)this,param_1,true);
  iVar1 = ExynosCameraList<android::ExynosCamera3FrameFactory*>::getSizeOfProcessQ
                    ((ExynosCameraList<android::ExynosCamera3FrameFactory*> *)this);
  if (*(int *)(this + 0x78) < iVar1) {
    iVar1 = m_popQ(this,(ExynosCameraList *)this,&local_94,true,1);
    if (iVar1 == 0) {
      m_LockedFrameComplete(this,local_94,param_2,param_3,param_4);
      local_94 = (ExynosCameraFrame *)0x0;
    }
    else {
      __android_log_print(6,DAT_0008c6e0 + 0x8c698,"ERR(%s[%d]):getBufferToManageQ fail",
                          "m_manageNormalFrameHoldList",0xb3);
      (**(code **)(**(int **)(this + 0x68) + 0x20))();
      ExynosCameraBufferManager::printBufferQState(*(ExynosCameraBufferManager **)(this + 0x68));
    }
  }
  iVar1 = **(int **)(DAT_0008c724 + 0x8c6ca) - local_1c;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


