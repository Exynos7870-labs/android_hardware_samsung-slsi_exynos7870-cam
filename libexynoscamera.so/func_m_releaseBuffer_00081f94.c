/* Function: m_releaseBuffer   @   00081f94 */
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
  
  local_1c = **(int **)(DAT_00082080 + 0x81fa6);
  ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)local_90);
  iVar1 = m_getBufferFromFrame(this,param_1,param_2,param_3,(ExynosCameraBuffer *)local_90,param_4);
  if (iVar1 != 0) {
    puVar3 = &DAT_00082088;
    if (param_3) {
      puVar3 = &DAT_00082084;
    }
    __android_log_print(6,DAT_0008208c + 0x81fec,DAT_00082090 + 0x81fe2,"m_releaseBuffer",0x597,
                        param_2,puVar3,(ExynosCameraBuffer *)local_90);
    param_4 = param_2;
  }
  if (*(int *)(this + 0xa0) == 0) {
    __android_log_print(6,DAT_000820c4 + 0x8205a,DAT_000820c8 + 0x8205c,"m_releaseBuffer",0x59a,
                        param_4);
  }
  else {
    iVar1 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA
                      ((ExynosCamera1Parameters *)param_1);
    if (((iVar1 != 1) || (iVar1 = ExynosCameraFrame::isComplete(param_1), iVar1 == 1)) &&
       (uVar2 = ExynosCameraBufferManager::putBuffer
                          (*(ExynosCameraBufferManager **)(this + 0xa0),local_90[0],0),
       0x7fffffff < uVar2)) {
      __android_log_print(6,DAT_000820a4 + 0x82032,"ERR(%s[%d]):putIndex is %d","m_releaseBuffer",
                          0x5a3,local_90[0]);
      (**(code **)(**(int **)(this + 0xa0) + 0x20))();
      ExynosCameraBufferManager::printBufferQState(*(ExynosCameraBufferManager **)(this + 0xa0));
    }
  }
  iVar1 = **(int **)(DAT_000820cc + 0x8206c) - local_1c;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}


