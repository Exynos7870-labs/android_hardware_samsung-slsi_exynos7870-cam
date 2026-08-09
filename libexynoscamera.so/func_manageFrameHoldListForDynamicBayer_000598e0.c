/* Function: manageFrameHoldListForDynamicBayer   @   000598e0 */
/* Signature: undefined __thiscall manageFrameHoldListForDynamicBayer(ExynosCameraFrameSelector * this, ExynosCameraFrame * param_1) */

/* android::ExynosCameraFrameSelector::manageFrameHoldListForDynamicBayer(android::ExynosCameraFrame*)
    */

void __thiscall
android::ExynosCameraFrameSelector::manageFrameHoldListForDynamicBayer
          (ExynosCameraFrameSelector *this,ExynosCameraFrame *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ExynosCameraFrame *local_18;
  int local_14;
  
  local_14 = **(int **)(DAT_00059964 + 0x598ee);
  if (param_1 == (ExynosCameraFrame *)0x0) {
    __android_log_print(6,DAT_000599c8 + 0x59942,"ERR(%s[%d]): frame is NULL",
                        "manageFrameHoldListForDynamicBayer",0x70);
    uVar1 = 0xffffffea;
  }
  else {
    ExynosCameraFrame::incRef(param_1);
    local_18 = param_1;
    ExynosCameraFrame::frameLock(param_1);
    ExynosCameraList<android::ExynosCameraFrame*>::pushProcessQ
              ((ExynosCameraList<android::ExynosCameraFrame*> *)(this + 8),&local_18);
    uVar1 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                      ((ExynosCameraGraphicBufferAllocator *)param_1);
    uVar2 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                      ((ExynosCameraList<unsigned_int> *)(this + 8));
    __android_log_print(4,DAT_00059968 + 0x59930,
                        "INFO(%s[%d]): frameCount(%d) m_frameHoldList size(%d)",
                        "manageFrameHoldListForDynamicBayer",0x78,uVar1,uVar2);
    uVar1 = 0;
  }
  if (**(int **)(DAT_000599e8 + 0x59954) != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1);
  }
  return;
}


