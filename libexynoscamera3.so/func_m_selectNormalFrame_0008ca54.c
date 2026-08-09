/* Function: m_selectNormalFrame   @   0008ca54 */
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
  
  local_14 = **(int **)(DAT_0008cb04 + 0x8ca64);
  local_18 = (ExynosCameraFrame *)0x0;
  iVar1 = m_waitAndpopQ(this,(ExynosCameraList *)this,&local_18,false,param_3);
  if ((iVar1 < 0) || (local_18 == (ExynosCameraFrame *)0x0)) {
    __android_log_print(3,DAT_0008cb2c + 0x8cac8,DAT_0008cb30 + 0x8cac2,"m_selectNormalFrame",0x32c,
                        iVar1);
  }
  else {
    if (this[0x7c] == (ExynosCameraFrameSelector)0x0) {
      uVar3 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                        ((ExynosCameraGraphicBufferAllocator *)local_18);
      __android_log_print(3,DAT_0008cb24 + 0x8cafe,DAT_0008cb28 + 0x8caf8,"m_selectNormalFrame",
                          0x335,uVar3);
      pEVar2 = (ExynosCameraGraphicBufferAllocator *)local_18;
      goto LAB_0008cacc;
    }
    __android_log_print(3,DAT_0008cb08 + 0x8ca98,DAT_0008cb0c + 0x8ca9a,"m_selectNormalFrame",0x32f)
    ;
    if (local_18 != (ExynosCameraFrame *)0x0) {
      m_LockedFrameComplete(this,local_18,param_1,param_2,param_4);
    }
  }
  pEVar2 = (ExynosCameraGraphicBufferAllocator *)0x0;
LAB_0008cacc:
  if (**(int **)(DAT_0008cb34 + 0x8cad4) != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pEVar2);
  }
  return;
}


