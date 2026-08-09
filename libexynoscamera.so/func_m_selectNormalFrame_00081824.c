/* Function: m_selectNormalFrame   @   00081824 */
/* Signature: undefined __thiscall m_selectNormalFrame(ExynosCameraFrameSelector * this, int param_1, bool param_2, int param_3, int param_4) */

/* android::ExynosCameraFrameSelector::m_selectNormalFrame(int, bool, int, int) */

void __thiscall
android::ExynosCameraFrameSelector::m_selectNormalFrame
          (ExynosCameraFrameSelector *this,int param_1,bool param_2,int param_3,int param_4)

{
  int iVar1;
  ExynosCameraGraphicBufferAllocator *pEVar2;
  undefined4 uVar3;
  ExynosCameraFrame *local_18;
  int local_14;
  
  local_14 = **(int **)(DAT_000818d8 + 0x81834);
  local_18 = (ExynosCameraFrame *)0x0;
  iVar1 = m_waitAndpopQ(this,(ExynosCameraList *)(this + 8),&local_18,false,param_3);
  if ((iVar1 < 0) || (local_18 == (ExynosCameraFrame *)0x0)) {
    __android_log_print(3,DAT_00081900 + 0x8189a,DAT_00081904 + 0x81894,"m_selectNormalFrame",0x32c,
                        iVar1);
  }
  else {
    if (this[0xb4] == (ExynosCameraFrameSelector)0x0) {
      uVar3 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                        ((ExynosCameraGraphicBufferAllocator *)local_18);
      __android_log_print(3,DAT_000818f8 + 0x818d0,DAT_000818fc + 0x818ca,"m_selectNormalFrame",
                          0x335,uVar3);
      pEVar2 = (ExynosCameraGraphicBufferAllocator *)local_18;
      goto LAB_0008189e;
    }
    __android_log_print(3,DAT_000818dc + 0x8186a,DAT_000818e0 + 0x8186c,"m_selectNormalFrame",0x32f)
    ;
    if (local_18 != (ExynosCameraFrame *)0x0) {
      m_LockedFrameComplete(this,local_18,param_1,param_2,param_4);
    }
  }
  pEVar2 = (ExynosCameraGraphicBufferAllocator *)0x0;
LAB_0008189e:
  if (**(int **)(DAT_00081908 + 0x818a6) != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pEVar2);
  }
  return;
}


