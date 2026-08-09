/* Function: m_releaseBuffer   @   0008d1a4 */
/* Signature: undefined __thiscall m_releaseBuffer(ExynosCameraFrameSelector * this, ExynosCameraFrame * param_1, int param_2, bool param_3, int param_4) */

/* android::ExynosCameraFrameSelector::m_releaseBuffer(android::ExynosCameraFrame*, int, bool, int)
    */

void __thiscall
android::ExynosCameraFrameSelector::m_releaseBuffer
          (ExynosCameraFrameSelector *this,ExynosCameraFrame *param_1,int param_2,bool param_3,
          int param_4)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  undefined4 local_90 [29];
  int local_1c;
  
  local_1c = **(int **)(DAT_0008d290 + 0x8d1b6);
  ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)local_90);
  iVar1 = m_getBufferFromFrame(this,param_1,param_2,param_3,(ExynosCameraBuffer *)local_90,param_4);
  if (iVar1 != 0) {
    puVar3 = &DAT_0008d298;
    if (param_3) {
      puVar3 = &DAT_0008d294;
    }
    __android_log_print(6,DAT_0008d29c + 0x8d1fc,DAT_0008d2a0 + 0x8d1f2,"m_releaseBuffer",0x597,
                        param_2,puVar3,(ExynosCameraBuffer *)local_90);
    param_4 = param_2;
  }
  if (*(int *)(this + 0x68) == 0) {
    __android_log_print(6,DAT_0008d2d4 + 0x8d26a,DAT_0008d2d8 + 0x8d26c,"m_releaseBuffer",0x59a,
                        param_4);
  }
  else {
    iVar1 = ExynosCamera3Parameters::getPerFrameInfoReprocessingPure3AA
                      ((ExynosCamera3Parameters *)param_1);
    if (((iVar1 != 1) || (iVar1 = ExynosCameraFrame::isComplete(param_1), iVar1 == 1)) &&
       (uVar2 = ExynosCameraBufferManager::putBuffer
                          (*(ExynosCameraBufferManager **)(this + 0x68),local_90[0],0),
       0x7fffffff < uVar2)) {
      __android_log_print(6,DAT_0008d2b4 + 0x8d242,"ERR(%s[%d]):putIndex is %d","m_releaseBuffer",
                          0x5a3,local_90[0]);
      (**(code **)(**(int **)(this + 0x68) + 0x20))();
      ExynosCameraBufferManager::printBufferQState(*(ExynosCameraBufferManager **)(this + 0x68));
    }
  }
  iVar1 = **(int **)(DAT_0008d2dc + 0x8d27c) - local_1c;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}


