/* Function: m_selectHdrFrame   @   00052674 */
/* Signature: undefined __stdcall m_selectHdrFrame(int param_1, bool param_2, int param_3, int param_4) */

/* android::ExynosCameraFrameSelector::m_selectHdrFrame(int, bool, int, int) */

void android::ExynosCameraFrameSelector::m_selectHdrFrame
               (int param_1,bool param_2,int param_3,int param_4)

{
  int iVar1;
  ExynosCameraFrame *pEVar2;
  ExynosCameraFrame *local_10;
  int local_c;
  
  local_c = **(int **)(DAT_000526d0 + 0x52680);
  local_10 = (ExynosCameraFrame *)0x0;
  iVar1 = m_waitAndpopQ((ExynosCameraFrameSelector *)param_1,(ExynosCameraList *)(param_1 + 0x30),
                        &local_10,false,param_4);
  if ((iVar1 < 0) || (pEVar2 = local_10, local_10 == (ExynosCameraFrame *)0x0)) {
    __android_log_print(3,DAT_000526d4 + 0x526b4,DAT_000526d8 + 0x526ae,"m_selectHdrFrame",0x198,
                        iVar1);
    pEVar2 = (ExynosCameraFrame *)0x0;
  }
  if (**(int **)(DAT_000526f0 + 0x526c0) != local_c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pEVar2);
  }
  return;
}


