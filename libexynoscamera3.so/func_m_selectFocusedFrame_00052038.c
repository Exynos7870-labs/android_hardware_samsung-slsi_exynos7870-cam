/* Function: m_selectFocusedFrame   @   00052038 */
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
  
  iVar1 = **(int **)(DAT_00052180 + 0x5204e);
  __aeabi_memclr8(acStack_7e20,0x7df0);
  iVar4 = -1;
  do {
    this_00 = (ExynosCameraFrame *)m_selectNormalFrame(this,param_1,param_2,param_3,param_4);
    if (this_00 == (ExynosCameraFrame *)0x0) {
      uVar3 = 0x10d;
      iVar4 = DAT_0005220c + 0x52128;
      iVar2 = DAT_00052210 + 0x5212a;
LAB_00052152:
      __android_log_print(6,iVar4,iVar2,"m_selectFocusedFrame",uVar3);
      break;
    }
    iVar2 = ExynosCameraFrame::getMetaDataEnable(this_00);
    if (iVar2 == 0) {
      __android_log_print(3,DAT_00052220 + 0x5209e,
                          "DEBUG(%s[%d]):Waiting for update metadata failed (%d) ",
                          "m_selectFocusedFrame",0x113,0);
    }
    ExynosCameraFrame::getDynamicMeta(this_00,acStack_7e20);
    this_01 = *(ExynosCameraActivityControl **)(this + 0x6c);
    iVar2 = (**(code **)(**(int **)(this + 100) + 0xa4))();
    iVar2 = ExynosCameraActivityControl::flagFocusing(this_01,acStack_7e20,iVar2);
    uVar3 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                      ((ExynosCameraGraphicBufferAllocator *)this_00);
    if (iVar2 != 1) {
      __android_log_print(3,DAT_000521d4 + 0x5213e,"DEBUG(%s[%d]):focusing complete (count %d)",
                          "m_selectFocusedFrame",0x123,uVar3);
      break;
    }
    __android_log_print(3,DAT_00052218 + 0x520e6,DAT_0005221c + 0x520e0,"m_selectFocusedFrame",0x119
                        ,uVar3);
    if (*(int *)(this + 0x68) == 0) {
      iVar4 = DAT_00052204 + 0x52150;
      uVar3 = 0x11b;
      iVar2 = DAT_00052208 + 0x52154;
      goto LAB_00052152;
    }
    m_frameComplete(this,this_00,false,param_1,param_2,param_4,true);
    usleep(30000);
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0xe);
  iVar1 = **(int **)(DAT_00052214 + 0x52168) - iVar1;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}


