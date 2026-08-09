/* Function: m_selectFocusedFrame   @   0005a030 */
/* Signature: undefined __thiscall m_selectFocusedFrame(ExynosCameraFrameSelector * this, int param_1, bool param_2, int param_3, int param_4) */

/* android::ExynosCameraFrameSelector::m_selectFocusedFrame(int, bool, int, int) */

void __thiscall
android::ExynosCameraFrameSelector::m_selectFocusedFrame
          (ExynosCameraFrameSelector *this,int param_1,bool param_2,int param_3,int param_4)

{
  int iVar1;
  ExynosCameraFrame *this_00;
  int iVar2;
  undefined4 uVar3;
  ExynosCameraActivityControl *this_01;
  int iVar4;
  camera2_shot_ext acStack_7e20 [32252];
  
  iVar1 = **(int **)(DAT_0005a17c + 0x5a046);
  __aeabi_memclr8(acStack_7e20,0x7df0);
  iVar4 = -1;
  do {
    this_00 = (ExynosCameraFrame *)m_selectNormalFrame(this,param_1,param_2,param_3,param_4);
    if (this_00 == (ExynosCameraFrame *)0x0) {
      uVar3 = 0x10d;
      iVar4 = DAT_0005a208 + 0x5a126;
      iVar2 = DAT_0005a20c + 0x5a128;
LAB_0005a150:
      __android_log_print(6,iVar4,iVar2,"m_selectFocusedFrame",uVar3);
      break;
    }
    iVar2 = ExynosCameraFrame::getMetaDataEnable(this_00);
    if (iVar2 == 0) {
      __android_log_print(3,DAT_0005a21c + 0x5a096,
                          "DEBUG(%s[%d]):Waiting for update metadata failed (%d) ",
                          "m_selectFocusedFrame",0x113,0);
    }
    ExynosCameraFrame::getDynamicMeta(this_00,acStack_7e20);
    this_01 = *(ExynosCameraActivityControl **)(this + 0xa4);
    iVar2 = (**(code **)(**(int **)(this + 0x9c) + 0xa4))();
    iVar2 = ExynosCameraActivityControl::flagFocusing(this_01,acStack_7e20,iVar2);
    uVar3 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                      ((ExynosCameraGraphicBufferAllocator *)this_00);
    if (iVar2 != 1) {
      __android_log_print(3,DAT_0005a1d0 + 0x5a13c,"DEBUG(%s[%d]):focusing complete (count %d)",
                          "m_selectFocusedFrame",0x123,uVar3);
      break;
    }
    __android_log_print(3,DAT_0005a214 + 0x5a0e2,DAT_0005a218 + 0x5a0dc,"m_selectFocusedFrame",0x119
                        ,uVar3);
    if (*(int *)(this + 0xa0) == 0) {
      iVar4 = DAT_0005a200 + 0x5a14e;
      uVar3 = 0x11b;
      iVar2 = DAT_0005a204 + 0x5a152;
      goto LAB_0005a150;
    }
    m_frameComplete(this,this_00,false,param_1,param_2,param_4,true);
    usleep(30000);
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0xe);
  iVar1 = **(int **)(DAT_0005a210 + 0x5a166) - iVar1;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}


