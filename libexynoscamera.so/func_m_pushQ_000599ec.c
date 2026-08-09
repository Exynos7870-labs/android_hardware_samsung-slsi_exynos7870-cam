/* Function: m_pushQ   @   000599ec */
/* Signature: undefined __thiscall m_pushQ(ExynosCameraFrameSelector * this, ExynosCameraList * param_1, ExynosCameraFrame * param_2, bool param_3) */

/* android::ExynosCameraFrameSelector::m_pushQ(ExynosCameraList<android::ExynosCameraFrame*>*,
   android::ExynosCameraFrame*, bool) */

void __thiscall
android::ExynosCameraFrameSelector::m_pushQ
          (ExynosCameraFrameSelector *this,ExynosCameraList *param_1,ExynosCameraFrame *param_2,
          bool param_3)

{
  int iVar1;
  ExynosCameraFrame *local_10;
  int local_c;
  
  local_c = **(int **)(DAT_00059a28 + 0x599fa);
  local_10 = param_2;
  if (param_3) {
    ExynosCameraFrame::frameLock(param_2);
  }
  ExynosCameraList<android::ExynosCameraFrame*>::pushProcessQ
            ((ExynosCameraList<android::ExynosCameraFrame*> *)param_1,&local_10);
  iVar1 = **(int **)(DAT_00059a2c + 0x59a18) - local_c;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


