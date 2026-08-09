/* Function: m_getBufferFromFrame   @   00059c18 */
/* Signature: undefined __thiscall m_getBufferFromFrame(ExynosCameraFrameSelector * this, ExynosCameraFrame * param_1, int param_2, bool param_3, ExynosCameraBuffer * param_4, int param_5) */

/* android::ExynosCameraFrameSelector::m_getBufferFromFrame(android::ExynosCameraFrame*, int, bool,
   android::ExynosCameraBuffer*, int) */

void __thiscall
android::ExynosCameraFrameSelector::m_getBufferFromFrame
          (ExynosCameraFrameSelector *this,ExynosCameraFrame *param_1,int param_2,bool param_3,
          ExynosCameraBuffer *param_4,int param_5)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  ExynosCameraBuffer aEStack_90 [116];
  int local_1c;
  
  local_1c = **(int **)(DAT_00059d10 + 0x59c2a);
  ExynosCameraBuffer::ExynosCameraBuffer(aEStack_90);
  if (param_1 == (ExynosCameraFrame *)0x0) {
    iVar1 = DAT_00059da4 + 0x59c70;
    uVar4 = 0x1f9;
    iVar3 = DAT_00059da8 + 0x59c74;
  }
  else {
    if (param_4 != (ExynosCameraBuffer *)0x0) {
      if (param_3) {
        iVar1 = ExynosCameraFrame::getSrcBuffer(param_1,param_2,aEStack_90);
        if (iVar1 != 0) {
          uVar4 = 0x205;
          iVar1 = DAT_00059d94 + 0x59c62;
          pcVar2 = (char *)(DAT_00059d98 + 0x59c64);
LAB_00059cb8:
          __android_log_print(6,iVar1,pcVar2,"m_getBufferFromFrame",uVar4,param_2);
        }
      }
      else if (param_5 < 0) {
        iVar1 = ExynosCameraFrame::getDstBuffer(param_1,param_2,aEStack_90,0);
        if (iVar1 != 0) {
          __android_log_print(6,DAT_00059d64 + 0x59ce6,"ERR(%s[%d]):getDstBuffer(pipeID %d) fail",
                              "m_getBufferFromFrame",0x20a,param_2);
        }
      }
      else {
        iVar1 = ExynosCameraFrame::getDstBuffer(param_1,param_2,aEStack_90,param_5);
        if (iVar1 != 0) {
          pcVar2 = "ERR(%s[%d]):getDstBuffer(pipeID %d, dstPos %d) fail";
          uVar4 = 0x20e;
          iVar1 = DAT_00059d14 + 0x59cb8;
          goto LAB_00059cb8;
        }
      }
      ExynosCameraBuffer::operator=(param_4,aEStack_90);
      goto LAB_00059cf6;
    }
    uVar4 = 0x1fe;
    iVar1 = DAT_00059d9c + 0x59c82;
    iVar3 = DAT_00059da0 + 0x59c84;
  }
  __android_log_print(6,iVar1,iVar3,"m_getBufferFromFrame",uVar4);
LAB_00059cf6:
  iVar1 = **(int **)(DAT_00059dac + 0x59cfe) - local_1c;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}


