/* Function: m_release   @   0005961c */
/* Signature: undefined __thiscall m_release(ExynosCameraFrameSelector * this, ExynosCameraList * param_1) */

/* android::ExynosCameraFrameSelector::m_release(ExynosCameraList<android::ExynosCameraFrame*>*) */

void __thiscall
android::ExynosCameraFrameSelector::m_release
          (ExynosCameraFrameSelector *this,ExynosCameraList *param_1)

{
  ExynosCameraFrameSelector *this_00;
  int iVar1;
  int iVar2;
  int iVar3;
  ExynosCameraFrame *local_2c;
  int local_28;
  
  local_28 = **(int **)(DAT_000596c4 + 0x5962e);
  local_2c = (ExynosCameraFrame *)0x0;
  this_00 = (ExynosCameraFrameSelector *)
            ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                      ((ExynosCameraList<unsigned_int> *)param_1);
  if (0 < (int)this_00) {
    iVar2 = DAT_000596c8 + 0x59650;
    iVar3 = DAT_000596cc + 0x59656;
    do {
      iVar1 = m_popQ(this_00,param_1,&local_2c,true,1);
      if (iVar1 == 0) {
        m_frameComplete(this,local_2c,true,0,false,0,false);
      }
      else {
        __android_log_print(6,iVar2,iVar3,"m_release",0x61);
        (**(code **)(**(int **)(this + 0xa0) + 0x20))();
        ExynosCameraBufferManager::printBufferQState(*(ExynosCameraBufferManager **)(this + 0xa0));
      }
      this_00 = (ExynosCameraFrameSelector *)
                ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                          ((ExynosCameraList<unsigned_int> *)param_1);
    } while (0 < (int)this_00);
  }
  iVar2 = **(int **)(DAT_000596dc + 0x596b0) - local_28;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


