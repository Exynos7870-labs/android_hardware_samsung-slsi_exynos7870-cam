/* Function: m_selectOISNormalFrame   @   0008190c */
/* Signature: undefined __thiscall m_selectOISNormalFrame(ExynosCameraFrameSelector * this, int param_1, bool param_2, int param_3, int param_4) */

/* android::ExynosCameraFrameSelector::m_selectOISNormalFrame(int, bool, int, int) */

void __thiscall
android::ExynosCameraFrameSelector::m_selectOISNormalFrame
          (ExynosCameraFrameSelector *this,int param_1,bool param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  ExynosCameraFrame *local_20;
  int local_1c;
  
  local_1c = **(int **)(DAT_000819ec + 0x8191e);
  local_20 = (ExynosCameraFrame *)0x0;
  iVar1 = m_waitAndpopQ(this,(ExynosCameraList *)(this + 0x68),&local_20,false,param_3);
  if ((iVar1 < 0) || (local_20 == (ExynosCameraFrame *)0x0)) {
    uVar3 = 0x43b;
    iVar2 = DAT_00081a1c + 0x81966;
    iVar1 = DAT_00081a18 + 0x8196a;
  }
  else {
    if (this[0xb4] == (ExynosCameraFrameSelector)0x0) {
      iVar1 = (**(code **)(**(int **)(this + 0x9c) + 0x124))();
      if (iVar1 == 0) {
        (**(code **)(**(int **)(this + 0x9c) + 0x120))(*(int **)(this + 0x9c),0);
      }
      uVar3 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                        ((ExynosCameraGraphicBufferAllocator *)local_20);
      __android_log_print(3,DAT_00081a10 + 0x819ce,DAT_00081a14 + 0x819c8,"m_selectOISNormalFrame",
                          0x4b2,uVar3);
      goto LAB_000819d2;
    }
    uVar3 = 0x442;
    iVar1 = DAT_000819f0 + 0x81956;
    iVar2 = DAT_000819f4 + 0x81958;
  }
  __android_log_print(3,iVar1,iVar2,"m_selectOISNormalFrame",uVar3);
  (**(code **)(**(int **)(this + 0x9c) + 0x120))(*(int **)(this + 0x9c),0);
  if (local_20 != (ExynosCameraFrame *)0x0) {
    m_LockedFrameComplete(this,local_20,param_1,param_2,param_4);
  }
LAB_000819d2:
  iVar1 = **(int **)(DAT_00081a20 + 0x819da) - local_1c;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


