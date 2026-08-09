/* Function: m_list_release   @   000809bc */
/* Signature: undefined __thiscall m_list_release(ExynosCameraFrameSelector * this, ExynosCameraList * param_1, int param_2, bool param_3, int param_4) */

/* android::ExynosCameraFrameSelector::m_list_release(ExynosCameraList<android::ExynosCameraFrame*>*,
   int, bool, int) */

void __thiscall
android::ExynosCameraFrameSelector::m_list_release
          (ExynosCameraFrameSelector *this,ExynosCameraList *param_1,int param_2,bool param_3,
          int param_4)

{
  int iVar1;
  int iVar2;
  ExynosCameraFrame *local_2c;
  int local_28;
  
  local_28 = **(int **)(DAT_00080a60 + 0x809ce);
  local_2c = (ExynosCameraFrame *)0x0;
  iVar1 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                    ((ExynosCameraList<unsigned_int> *)param_1);
  if (0 < iVar1) {
    iVar1 = DAT_00080a64 + 0x809f2;
    do {
      iVar2 = m_popQ(this,param_1,&local_2c,true,1);
      if (iVar2 == 0) {
        m_LockedFrameComplete(this,local_2c,param_2,param_3,param_4);
        local_2c = (ExynosCameraFrame *)0x0;
      }
      else {
        __android_log_print(6,DAT_00080a7c + 0x80a0e,iVar1,"m_list_release",0xcc);
        (**(code **)(**(int **)(this + 0xa0) + 0x20))();
        ExynosCameraBufferManager::printBufferQState(*(ExynosCameraBufferManager **)(this + 0xa0));
      }
      iVar2 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                        ((ExynosCameraList<unsigned_int> *)param_1);
    } while (0 < iVar2);
  }
  iVar1 = **(int **)(DAT_00080a78 + 0x80a4e) - local_28;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


