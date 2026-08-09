/* Function: m_manageNormalFrameHoldList   @   00080f8c */
/* Signature: undefined __thiscall m_manageNormalFrameHoldList(ExynosCameraFrameSelector * this, ExynosCameraFrame * param_1, int param_2, bool param_3, int param_4) */

/* android::ExynosCameraFrameSelector::m_manageNormalFrameHoldList(android::ExynosCameraFrame*, int,
   bool, int) */

void __thiscall
android::ExynosCameraFrameSelector::m_manageNormalFrameHoldList
          (ExynosCameraFrameSelector *this,ExynosCameraFrame *param_1,int param_2,bool param_3,
          int param_4)

{
  int iVar1;
  ExynosCameraList<unsigned_int> *this_00;
  ExynosCameraFrame *local_98;
  ExynosCameraBuffer aEStack_94 [116];
  int local_20;
  
  local_20 = **(int **)(DAT_00081034 + 0x80f9e);
  local_98 = (ExynosCameraFrame *)0x0;
  ExynosCameraBuffer::ExynosCameraBuffer(aEStack_94);
  this_00 = (ExynosCameraList<unsigned_int> *)(this + 8);
  m_pushQ(this,(ExynosCameraList *)this_00,param_1,true);
  iVar1 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ(this_00);
  if (*(int *)(this + 0xb0) < iVar1) {
    iVar1 = m_popQ(this,(ExynosCameraList *)this_00,&local_98,true,1);
    if (iVar1 == 0) {
      m_LockedFrameComplete(this,local_98,param_2,param_3,param_4);
      local_98 = (ExynosCameraFrame *)0x0;
    }
    else {
      __android_log_print(6,DAT_00081038 + 0x80fec,DAT_0008103c + 0x80fee,
                          "m_manageNormalFrameHoldList",0xb3);
      (**(code **)(**(int **)(this + 0xa0) + 0x20))();
      ExynosCameraBufferManager::printBufferQState(*(ExynosCameraBufferManager **)(this + 0xa0));
    }
  }
  iVar1 = **(int **)(DAT_0008105c + 0x81022) - local_20;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


