/* Function: m_internalFrameThreadFunc   @   0009385c */
/* Signature: undefined __thiscall m_internalFrameThreadFunc(ExynosCamera3 * this) */

/* android::ExynosCamera3::m_internalFrameThreadFunc() */

void __thiscall android::ExynosCamera3::m_internalFrameThreadFunc(ExynosCamera3 *this)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ExynosCameraFrame *local_18;
  int local_14;
  
  local_14 = **(int **)(DAT_0009399c + 0x9386a);
  local_18 = (ExynosCameraFrame *)0x0;
  iVar1 = ExynosCameraList<android::ExynosCameraFrame*>::waitAndPopProcessQ
                    (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x268),&local_18);
  if (iVar1 < 0) {
    if (iVar1 != -0x6e) {
      __android_log_print(6,DAT_000939d4 + 0x93920,DAT_000939d8 + 0x93922,
                          *(undefined4 *)(this + 0x88),this + 0x8c,"m_internalFrameThreadFunc",
                          0x20fa,iVar1);
    }
    uVar3 = 0;
  }
  else {
    iVar1 = ExynosCameraActivityUCTL::getDeviceRotation((ExynosCameraActivityUCTL *)local_18);
    if (iVar1 == 5) {
      iVar1 = m_handleInternalFrame(this,local_18);
      if (iVar1 < 0) {
        __android_log_print(6,DAT_000939cc + 0x9397c,DAT_000939d0 + 0x9397e,
                            *(undefined4 *)(this + 0x88),this + 0x8c,"m_internalFrameThreadFunc",
                            0x210d);
      }
      else {
        iVar1 = ExynosCameraFrame::isComplete(local_18);
        if (iVar1 == 1) {
          uVar2 = m_removeFrameFromList
                            (this,(List *)(this + 0x1d4),(Mutex *)(this + 0x1dc),local_18);
          if (0x7fffffff < uVar2) {
            __android_log_print(6,DAT_000939c4 + 0x938d8,DAT_000939c8 + 0x938da,
                                *(undefined4 *)(this + 0x88),this + 0x8c,"m_internalFrameThreadFunc"
                                ,0x2115,uVar2);
          }
          ExynosCameraFrame::decRef(local_18);
          ExynosCameraFrameManager::deleteFrame
                    (*(ExynosCameraFrameManager **)(this + 0x1b8),local_18);
          local_18 = (ExynosCameraFrame *)0x0;
          pthread_cond_signal((pthread_cond_t *)(this + 0x194));
        }
      }
    }
    else {
      uVar4 = *(undefined4 *)(this + 0x88);
      uVar3 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                        ((ExynosCameraGraphicBufferAllocator *)local_18);
      __android_log_print(6,DAT_000939bc + 0x93950,DAT_000939c0 + 0x93952,uVar4,this + 0x8c,
                          "m_internalFrameThreadFunc",0x2104,uVar3);
      ExynosCameraList<android::ExynosCameraFrame*>::pushProcessQ
                (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x1f0),&local_18);
    }
    uVar3 = 1;
  }
  if (**(int **)(DAT_000939dc + 0x9398c) != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}


