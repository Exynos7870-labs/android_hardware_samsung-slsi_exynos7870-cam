/* Function: m_release   @   00051640 */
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
  
  local_28 = **(int **)(DAT_000516e4 + 0x51652);
  local_2c = (ExynosCameraFrame *)0x0;
  this_00 = (ExynosCameraFrameSelector *)
            ExynosCameraList<android::ExynosCamera3FrameFactory*>::getSizeOfProcessQ
                      ((ExynosCameraList<android::ExynosCamera3FrameFactory*> *)param_1);
  if (0 < (int)this_00) {
    iVar2 = DAT_000516e8 + 0x51674;
    iVar3 = DAT_000516ec + 0x5167a;
    do {
      iVar1 = m_popQ(this_00,param_1,&local_2c,true,1);
      if (iVar1 == 0) {
        m_frameComplete(this,local_2c,true,0,false,0,false);
      }
      else {
        __android_log_print(6,iVar2,iVar3,"m_release",0x61);
        (**(code **)(**(int **)(this + 0x68) + 0x20))();
        ExynosCameraBufferManager::printBufferQState(*(ExynosCameraBufferManager **)(this + 0x68));
      }
      this_00 = (ExynosCameraFrameSelector *)
                ExynosCameraList<android::ExynosCamera3FrameFactory*>::getSizeOfProcessQ
                          ((ExynosCameraList<android::ExynosCamera3FrameFactory*> *)param_1);
    } while (0 < (int)this_00);
  }
  iVar2 = **(int **)(DAT_000516fc + 0x516d0) - local_28;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


