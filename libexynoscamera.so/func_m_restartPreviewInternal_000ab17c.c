/* Function: m_restartPreviewInternal   @   000ab17c */
/* Signature: undefined __thiscall m_restartPreviewInternal(ExynosCamera * this) */

/* android::ExynosCamera::m_restartPreviewInternal() */

void __thiscall android::ExynosCamera::m_restartPreviewInternal(ExynosCamera *this)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  pthread_mutex_t *ppVar5;
  ExynosCamera *pEVar6;
  int *local_2c;
  int *local_28;
  int local_24;
  
  pEVar6 = this + 0x78;
  local_24 = **(int **)(DAT_000ab800 + 0xab194);
  __android_log_print(4,DAT_000ab820 + 0xab19c,
                      "[CAM_ID(%d)][%s]-INFO(%s[%d]): Internal restart preview",
                      *(undefined4 *)(this + 0x68),pEVar6,"m_restartPreviewInternal",0x1c08);
  this[0x9cd] = (ExynosCamera)0x1;
  android::Thread::join();
  (**(code **)(**(int **)(this + 0x1b8) + 0x24))();
  ExynosCameraList<unsigned_int>::wakeupAll(*(ExynosCameraList<unsigned_int> **)(this + 0x1b4));
  android::Thread::requestExitAndWait();
  ExynosCameraList<unsigned_int>::release(*(ExynosCameraList<unsigned_int> **)(this + 0x1b4));
  android::Thread::join();
  if (*(int **)(this + 0x30) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x30) + 100))();
  }
  android::Thread::requestExitAndWait();
  uVar1 = m_stopPictureInternal(this);
  if (0x7fffffff < uVar1) {
    __android_log_print(6,DAT_000ab85c + 0xab21c,DAT_000ab860 + 0xab222,*(undefined4 *)(this + 0x68)
                        ,pEVar6,"m_restartPreviewInternal",0x1c1f);
  }
  (**(code **)(**(int **)(this + 0x1cc) + 0x24))();
  if (*(ExynosCameraList<unsigned_int> **)(this + 0x1c4) != (ExynosCameraList<unsigned_int> *)0x0) {
    ExynosCameraList<unsigned_int>::wakeupAll(*(ExynosCameraList<unsigned_int> **)(this + 0x1c4));
  }
  android::Thread::requestExitAndWait();
  iVar2 = (**(code **)(**(int **)(this + 0x2c) + 0x94))();
  if (iVar2 == 0) {
    ExynosCameraList<unsigned_int>::wakeupAll(*(ExynosCameraList<unsigned_int> **)(this + 0x2a0));
    ExynosCameraList<unsigned_int>::wakeupAll(*(ExynosCameraList<unsigned_int> **)(this + 0x2a4));
    ExynosCameraList<unsigned_int>::wakeupAll(*(ExynosCameraList<unsigned_int> **)(this + 0x2a8));
    android::Thread::requestExitAndWait();
    piVar3 = *(int **)(this + 0x30);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x60))(piVar3,0xe);
    }
  }
  iVar2 = ExynosCamera1Parameters::isFlite3aaOtf(*(ExynosCamera1Parameters **)(this + 0x2c));
  piVar3 = *(int **)(this + 0x238);
  if (iVar2 == 1) {
    (**(code **)(*piVar3 + 0x24))();
    ExynosCameraList<unsigned_int>::wakeupAll(*(ExynosCameraList<unsigned_int> **)(this + 0x1d0));
    android::Thread::requestExitAndWait();
    if (*(int **)(this + 0x240) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x240) + 0x24))();
      ExynosCameraList<unsigned_int>::wakeupAll(*(ExynosCameraList<unsigned_int> **)(this + 0x1d8));
      android::Thread::requestExitAndWait();
    }
    (**(code **)(**(int **)(this + 0x23c) + 0x24))();
    ExynosCameraList<unsigned_int>::wakeupAll(*(ExynosCameraList<unsigned_int> **)(this + 0x1d4));
    android::Thread::requestExitAndWait();
    if (*(int **)(this + 0x248) == (int *)0x0) goto LAB_000ab30a;
    (**(code **)(**(int **)(this + 0x248) + 0x24))();
    ExynosCameraList<unsigned_int>::wakeupAll(*(ExynosCameraList<unsigned_int> **)(this + 0x1e0));
  }
  else {
    if (piVar3 == (int *)0x0) goto LAB_000ab30a;
    (**(code **)(*piVar3 + 0x24))();
    ExynosCameraList<unsigned_int>::wakeupAll(*(ExynosCameraList<unsigned_int> **)(this + 0x1d0));
  }
  android::Thread::requestExitAndWait();
LAB_000ab30a:
  iVar2 = m_stopPreviewInternal(this);
  if (iVar2 < 0) {
    __android_log_print(6,DAT_000ab864 + 0xab330,DAT_000ab868 + 0xab336,*(undefined4 *)(this + 0x68)
                        ,pEVar6,"m_restartPreviewInternal",0x1c55);
  }
  if (*(ExynosCameraList **)(this + 0x1c4) != (ExynosCameraList *)0x0) {
    m_clearList(this,*(ExynosCameraList **)(this + 0x1c4));
  }
  if (*(ExynosCameraList **)(this + 0x2a0) != (ExynosCameraList *)0x0) {
    m_clearList(this,*(ExynosCameraList **)(this + 0x2a0));
  }
  if (*(ExynosCameraList **)(this + 0x2a4) != (ExynosCameraList *)0x0) {
    m_clearList(this,*(ExynosCameraList **)(this + 0x2a4));
  }
  if (*(ExynosCameraList **)(this + 0x2a8) != (ExynosCameraList *)0x0) {
    m_clearList(this,*(ExynosCameraList **)(this + 0x2a8));
  }
  if (*(ExynosCameraList<unsigned_int> **)(this + 0xb34) != (ExynosCameraList<unsigned_int> *)0x0) {
    ExynosCameraList<unsigned_int>::release(*(ExynosCameraList<unsigned_int> **)(this + 0xb34));
  }
  if (*(ExynosCameraList **)(this + 0x1c8) != (ExynosCameraList *)0x0) {
    m_clearList(this,*(ExynosCameraList **)(this + 0x1c8));
  }
  if (*(int **)(this + 0x314) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x314) + 0xc))();
  }
  if (*(int **)(this + 0x318) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x318) + 0xc))();
  }
  if (*(int **)(this + 0x31c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x31c) + 0xc))();
  }
  if (*(int **)(this + 800) != (int *)0x0) {
    (**(code **)(**(int **)(this + 800) + 0xc))();
  }
  if (*(int **)(this + 0x32c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x32c) + 8))();
  }
  if (*(int *)(this + 0x324) != 0) {
    iVar2 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPureIsp
                      (*(ExynosCamera1Parameters **)(this + 0x2c));
    if (iVar2 == 1) {
      (**(code **)(**(int **)(this + 0x324) + 8))();
      (**(code **)(**(int **)(this + 0x324) + 0x30))(*(int **)(this + 0x324),0);
    }
    else {
      (**(code **)(**(int **)(this + 0x324) + 0xc))();
    }
  }
  if (*(int **)(this + 0x4cc) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x4cc) + 0xc))();
  }
  if (*(int **)(this + 0x548) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x548) + 0xc))();
  }
  if (*(int **)(this + 0x54c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x54c) + 0xc))();
  }
  if (*(int **)(this + 0x550) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x550) + 0xc))();
  }
  if (*(int **)(this + 0x554) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x554) + 0xc))();
  }
  if (*(int **)(this + 0x55c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x55c) + 0xc))();
  }
  if (*(int **)(this + 0x370) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x370) + 0xc))();
  }
  if (*(int **)(this + 0x328) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x328) + 8))();
    (**(code **)(**(int **)(this + 0x328) + 0x30))(*(int **)(this + 0x328),0);
  }
  if (*(int **)(this + 0x4c8) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x4c8) + 8))();
  }
  if (*(ExynosCameraFrameSelector **)(this + 0x9e0) != (ExynosCameraFrameSelector *)0x0) {
    ExynosCameraFrameSelector::release(*(ExynosCameraFrameSelector **)(this + 0x9e0));
  }
  if (*(ExynosCameraFrameSelector **)(this + 0x9e4) != (ExynosCameraFrameSelector *)0x0) {
    ExynosCameraFrameSelector::release(*(ExynosCameraFrameSelector **)(this + 0x9e4));
  }
  iVar2 = ExynosCamera1Parameters::getHighSpeedRecording(*(ExynosCamera1Parameters **)(this + 0x2c))
  ;
  if ((iVar2 == 1) &&
     (iVar2 = ExynosCamera1Parameters::getReallocBuffer(*(ExynosCamera1Parameters **)(this + 0x2c)),
     iVar2 == 1)) {
    __android_log_print(3,DAT_000ab86c + 0xab49e,DAT_000ab870 + 0xab4a0,*(undefined4 *)(this + 0x68)
                        ,pEVar6,"m_restartPreviewInternal");
    if (*(int **)(this + 0x314) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x314) + 8))();
    }
    if (*(int **)(this + 0x318) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x318) + 8))();
    }
    if (*(int **)(this + 0x31c) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x31c) + 8))();
    }
    if (*(int **)(this + 0x324) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x324) + 8))();
    }
    if (*(int **)(this + 0x554) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x554) + 8))();
    }
    if (*(int **)(this + 0x55c) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x55c) + 8))();
    }
    if (*(int **)(this + 0x370) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x370) + 8))();
    }
  }
  iVar2 = (**(code **)(**(int **)(this + 0x2c) + 0x110))();
  if ((iVar2 == 1) && (*(int **)(this + 800) != (int *)0x0)) {
    (**(code **)(**(int **)(this + 800) + 8))();
  }
  this[0x9cd] = (ExynosCamera)0x0;
  uVar1 = setPreviewWindow(this,*(preview_stream_ops **)(this + 0x50));
  if (0x7fffffff < uVar1) {
    __android_log_print(6,DAT_000ab874 + 0xab538,DAT_000ab878 + 0xab53e,*(undefined4 *)(this + 0x68)
                        ,pEVar6,"m_restartPreviewInternal",0x1ce8);
  }
  __android_log_print(4,DAT_000ab87c + 0xab554,DAT_000ab880 + 0xab55a,*(undefined4 *)(this + 0x68),
                      pEVar6,"m_restartPreviewInternal",0x1cec);
  (**(code **)(**(int **)(this + 0x2b0) + 0x20))(*(int **)(this + 0x2b0),0,0);
  android::Thread::join();
  if (this[0x34c] == (ExynosCamera)0x0) {
    __android_log_print(6,DAT_000ab884 + 0xab58a,DAT_000ab888 + 0xab590,*(undefined4 *)(this + 0x68)
                        ,pEVar6,"m_restartPreviewInternal",0x1cf1);
  }
  android::Thread::join();
  android::Thread::join();
  iVar4 = (**(code **)(**(int **)(this + 0x2c) + 0x14))();
  iVar2 = DAT_000ab890;
  if (iVar4 == 1) {
    (**(code **)(**(int **)(this + 0x2b4) + 0x20))(*(int **)(this + 0x2b4),0,0);
  }
  else {
    iVar4 = DAT_000ab88c + 0xab5d2;
    *(undefined4 *)(this + 0x40) = *(undefined4 *)(this + 0x30);
    __android_log_print(3,iVar4,iVar2 + 0xab5de,*(undefined4 *)(this + 0x68),pEVar6,
                        "m_restartPreviewInternal",0x1d00);
    (**(code **)(**(int **)(this + 0x1b8) + 0x1c))();
  }
  uVar1 = m_startPreviewInternal(this);
  if (0x7fffffff < uVar1) {
    __android_log_print(6,DAT_000ab894 + 0xab60a,DAT_000ab898 + 0xab610,*(undefined4 *)(this + 0x68)
                        ,pEVar6,"m_restartPreviewInternal",0x1d0b);
  }
  iVar2 = (**(code **)(**(int **)(this + 0x2c) + 0x10c))();
  if ((iVar2 == 1) && (iVar2 = getCameraId(this), iVar2 == 1)) {
    __android_log_print(3,DAT_000ab8bc + 0xab64c,DAT_000ab8c0 + 0xab642,*(undefined4 *)(this + 0x68)
                        ,pEVar6,"m_restartPreviewInternal",0x1d15,0);
    piVar3 = *(int **)(this + 0x238);
  }
  else {
    iVar2 = ExynosCamera1Parameters::getReprocessingBayerMode
                      (*(ExynosCamera1Parameters **)(this + 0x2c));
    if (iVar2 == 3) {
      __android_log_print(3,DAT_000ab89c + 0xab6e4,DAT_000ab8a0 + 0xab6da,
                          *(undefined4 *)(this + 0x68),pEVar6,"m_restartPreviewInternal",0x1d1f,0);
      local_2c = *(int **)(this + 0x238);
      iVar2 = *(int *)(this + 0x1d0);
      if (local_2c != (int *)0x0) {
        android::RefBase::incStrong((void *)((int)local_2c + *(int *)(*local_2c + -0xc)));
      }
      ppVar5 = (pthread_mutex_t *)(iVar2 + 8);
      pthread_mutex_lock(ppVar5);
      sp<android::FrameWorker>::operator=
                ((sp<android::FrameWorker> *)(iVar2 + 0x2c),(sp *)&local_2c);
      pthread_mutex_unlock(ppVar5);
      if (local_2c != (int *)0x0) {
        android::RefBase::decStrong((void *)((int)local_2c + *(int *)(*local_2c + -0xc)));
      }
    }
    else if (iVar2 == 1) {
      iVar2 = *(int *)(this + 0x1d0);
      local_28 = (int *)0x0;
      ppVar5 = (pthread_mutex_t *)(iVar2 + 8);
      pthread_mutex_lock(ppVar5);
      sp<android::FrameWorker>::operator=
                ((sp<android::FrameWorker> *)(iVar2 + 0x2c),(sp *)&local_28);
      pthread_mutex_unlock(ppVar5);
      if (local_28 != (int *)0x0) {
        android::RefBase::decStrong((void *)((int)local_28 + *(int *)(*local_28 + -0xc)));
      }
      __android_log_print(3,DAT_000ab8a4 + 0xab6a8,DAT_000ab8a8 + 0xab6ae,
                          *(undefined4 *)(this + 0x68),pEVar6,"m_restartPreviewInternal",0x1d1b,0);
      (**(code **)(**(int **)(this + 0x238) + 0x20))(*(int **)(this + 0x238),0xfffffff8,0);
    }
    else {
      __android_log_print(4,DAT_000ab8ac + 0xab74c,DAT_000ab8b0 + 0xab742,
                          *(undefined4 *)(this + 0x68),pEVar6,"m_restartPreviewInternal",0x1d23,0);
    }
    __android_log_print(3,DAT_000ab8b4 + 0xab76a,DAT_000ab8b8 + 0xab760,*(undefined4 *)(this + 0x68)
                        ,pEVar6,"m_restartPreviewInternal",0x1d26,1);
    piVar3 = *(int **)(this + 0x23c);
  }
  (**(code **)(*piVar3 + 0x20))(piVar3,0xfffffff8,0);
  iVar2 = android::Thread::isRunning();
  if (iVar2 == 0) {
    (**(code **)(**(int **)(this + 0x9b0) + 0x1c))();
  }
  iVar2 = android::Thread::isRunning();
  if (iVar2 == 0) {
    (**(code **)(**(int **)(this + 0x9c4) + 0x20))(*(int **)(this + 0x9c4),0,0);
  }
  iVar2 = (**(code **)(**(int **)(this + 0x2c) + 0x94))();
  if (iVar2 == 0) {
    (**(code **)(**(int **)(this + 0x30) + 0x5c))(*(int **)(this + 0x30),0xe);
  }
  (**(code **)(**(int **)(this + 0x1cc) + 0x20))(*(int **)(this + 0x1cc),0xfffffffc,0);
  (**(code **)(**(int **)(this + 0x1c0) + 0x20))(*(int **)(this + 0x1c0),0,0);
  android::Thread::join();
  iVar2 = **(int **)(DAT_000ab8c4 + 0xab7ec) - local_24;
  if (iVar2 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


