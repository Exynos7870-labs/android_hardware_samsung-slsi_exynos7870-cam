/* Function: m_selectHdrFrame   @   0005a68c */
/* Signature: undefined __stdcall m_selectHdrFrame(int param_1, bool param_2, int param_3, int param_4) */

/* android::ExynosCameraFrameSelector::m_selectHdrFrame(int, bool, int, int) */

void android::ExynosCameraFrameSelector::m_selectHdrFrame
               (int param_1,bool param_2,int param_3,int param_4)

{
  int iVar1;
  ExynosCameraFrame *pEVar2;
  ExynosCameraFrame *local_10;
  int local_c;
  
  local_c = **(int **)(DAT_0005a6e8 + 0x5a698);
  local_10 = (ExynosCameraFrame *)0x0;
  iVar1 = m_waitAndpopQ((ExynosCameraFrameSelector *)param_1,(ExynosCameraList *)(param_1 + 0x38),
                        &local_10,false,param_4);
  if ((iVar1 < 0) || (pEVar2 = local_10, local_10 == (ExynosCameraFrame *)0x0)) {
    __android_log_print(3,DAT_0005a6ec + 0x5a6cc,DAT_0005a6f0 + 0x5a6c6,"m_selectHdrFrame",0x198,
                        iVar1);
    pEVar2 = (ExynosCameraFrame *)0x0;
  }
  if (**(int **)(DAT_0005a708 + 0x5a6d8) != local_c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pEVar2);
  }
  return;
}


