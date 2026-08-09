/* Function: m_stopPictureInternal   @   000b34a4 */
/* Signature: undefined __thiscall m_stopPictureInternal(ExynosCamera * this) */

/* android::ExynosCamera::m_stopPictureInternal() */

int __thiscall android::ExynosCamera::m_stopPictureInternal(ExynosCamera *this)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  ExynosCamera *pEVar8;
  int iVar9;
  
  pEVar8 = this + 0x78;
  __android_log_print(4,DAT_000b3718 + 0xb34c2,DAT_000b371c + 0xb34c8,*(undefined4 *)(this + 0x68),
                      pEVar8,"m_stopPictureInternal",0x1d3e);
  android::Thread::join();
  iVar1 = (**(code **)(**(int **)(this + 0x2c) + 0x14))();
  if (iVar1 == 1) {
    android::Thread::join();
  }
  if (this[0x55] != (ExynosCamera)0x0) {
    __android_log_print(3,DAT_000b3720 + 0xb350e,DAT_000b3724 + 0xb3504,*(undefined4 *)(this + 0x68)
                        ,pEVar8,"m_stopPictureInternal",0x1d47,this + 0x4e0);
  }
  android::Thread::join();
  android::Thread::join();
  __android_log_print(3,DAT_000b3728 + 0xb3532,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]):clear pictureThreads"
                      ,*(undefined4 *)(this + 0x68),pEVar8,"m_stopPictureInternal",0x1d4d);
  iVar1 = (**(code **)(**(int **)(this + 0x2c) + 0x118))();
  if (iVar1 == 0x13) {
    android::Thread::join();
  }
  android::Thread::join();
  iVar1 = -0xc;
  do {
    android::Thread::join();
    iVar1 = iVar1 + 4;
  } while (iVar1 != 0);
  if ((this[0x57] != (ExynosCamera)0x0) &&
     (iVar1 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPureIsp
                        (*(ExynosCamera1Parameters **)(this + 0x2c)), 0 < iVar1)) {
    iVar5 = 8;
    iVar9 = DAT_000b3760 + 0xb3586;
    iVar7 = DAT_000b3764 + 0xb3588;
    do {
      uVar2 = (**(code **)(**(int **)(this + iVar5 * 4) + 0x38))();
      if (0x7fffffff < uVar2) {
        __android_log_print(6,iVar9,iVar7,*(undefined4 *)(this + 0x68),pEVar8,
                            "m_stopPictureInternal");
      }
      iVar4 = iVar5 + -1;
      iVar5 = iVar5 + 1;
    } while (iVar4 < iVar1 + 6);
  }
  iVar1 = (**(code **)(**(int **)(this + 0x2c) + 0x128))();
  if (iVar1 == 1) {
    (**(code **)(**(int **)(this + 0xacc) + 0x24))();
    if (*(ExynosCameraList<unsigned_int> **)(this + 0xad0) != (ExynosCameraList<unsigned_int> *)0x0)
    {
      ExynosCameraList<unsigned_int>::wakeupAll(*(ExynosCameraList<unsigned_int> **)(this + 0xad0));
    }
    android::Thread::requestExitAndWait();
  }
  m_clearFrameQ(this,*(ExynosCameraList **)(this + 0x5a4),0x11,0x11,1);
  m_clearFrameQ(this,*(ExynosCameraList **)(this + 0x5b8),0x11,0x11,1);
  m_clearFrameQ(this,*(ExynosCameraList **)(this + 0x5b4),0x18,0x18,0);
  m_clearFrameQ(this,*(ExynosCameraList **)(this + 0x5ac),0x19,0x19,0);
  ExynosCameraList<unsigned_int>::release(*(ExynosCameraList<unsigned_int> **)(this + 0x5a0));
  ExynosCameraList<unsigned_int>::release(*(ExynosCameraList<unsigned_int> **)(this + 0x59c));
  ExynosCameraList<unsigned_int>::release(*(ExynosCameraList<unsigned_int> **)(this + 0x5a8));
  ExynosCameraList<unsigned_int>::release(*(ExynosCameraList<unsigned_int> **)(this + 0x5b0));
  ExynosCameraList<unsigned_int>::release(*(ExynosCameraList<unsigned_int> **)(this + 0x5ac));
  ExynosCameraList<unsigned_int>::release(*(ExynosCameraList<unsigned_int> **)(this + 0x5b4));
  ExynosCameraList<android::ExynosCameraJpegCallbackBuffer>::release
            (*(ExynosCameraList<android::ExynosCameraJpegCallbackBuffer> **)(this + 0x5bc));
  ExynosCameraList<android::ExynosCameraBuffer>::release
            (*(ExynosCameraList<android::ExynosCameraBuffer> **)(this + 0x5c0));
  iVar1 = -0xc;
  do {
    ExynosCameraList<android::ExynosCameraJpegCallbackBuffer>::release
              (*(ExynosCameraList<android::ExynosCameraJpegCallbackBuffer> **)(this + iVar1 + 0xa08)
              );
    iVar1 = iVar1 + 4;
  } while (iVar1 != 0);
  iVar1 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                    (*(ExynosCameraList<unsigned_int> **)(this + 0xad0));
  if (iVar1 != 0) {
    uVar6 = *(undefined4 *)(this + 0x68);
    uVar3 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                      (*(ExynosCameraList<unsigned_int> **)(this + 0xad0));
    __android_log_print(3,DAT_000b3768 + 0xb369e,DAT_000b376c + 0xb3694,uVar6,pEVar8,
                        "m_stopPictureInternal",0x1d93,uVar3);
    ExynosCameraList<unsigned_int>::release(*(ExynosCameraList<unsigned_int> **)(this + 0xad0));
  }
  usleep(5000);
  uVar3 = 0x1db1;
  __android_log_print(3,DAT_000b3770 + 0xb36be,DAT_000b3774 + 0xb36c4,*(undefined4 *)(this + 0x68),
                      pEVar8,"m_stopPictureInternal",0x1db1);
  iVar1 = m_clearList(this,(List *)(this + 0x1a0));
  if (iVar1 < 0) {
    __android_log_print(6,DAT_000b3778 + 0xb36f0,DAT_000b377c + 0xb36f2,*(undefined4 *)(this + 0x68)
                        ,pEVar8,"m_stopPictureInternal",uVar3);
  }
  else {
    iVar1 = 0;
    this[0x57] = (ExynosCamera)0x0;
  }
  return iVar1;
}


