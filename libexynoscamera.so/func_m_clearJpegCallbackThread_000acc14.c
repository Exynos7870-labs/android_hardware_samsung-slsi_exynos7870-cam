/* Function: m_clearJpegCallbackThread   @   000acc14 */
/* Signature: undefined __thiscall m_clearJpegCallbackThread(ExynosCamera * this, bool param_1) */

/* android::ExynosCamera::m_clearJpegCallbackThread(bool) */

void __thiscall android::ExynosCamera::m_clearJpegCallbackThread(ExynosCamera *this,bool param_1)

{
  ExynosCameraActivityFlash *this_00;
  int iVar1;
  ExynosCamera *pEVar2;
  uint uVar3;
  int iVar4;
  char *extraout_r2;
  undefined4 uVar5;
  int *piVar6;
  char *pcVar7;
  ExynosCamera1Parameters *this_01;
  code *pcVar8;
  undefined4 uVar9;
  char *pcVar10;
  ExynosCamera *pEVar11;
  char *pcVar12;
  char acStack_260 [100];
  char *local_1fc [29];
  ExynosCameraBuffer aEStack_188 [116];
  ExynosCameraBuffer aEStack_114 [116];
  ExynosCameraBuffer aEStack_a0 [116];
  undefined4 local_2c;
  int local_28;
  
  local_28 = **(int **)(DAT_000ad394 + 0xacc28);
  ExynosCameraBuffer::ExynosCameraBuffer(aEStack_a0);
  ExynosCameraBuffer::ExynosCameraBuffer(aEStack_114);
  ExynosCameraBuffer::ExynosCameraBuffer(aEStack_188);
  ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)local_1fc);
  uVar5 = *(undefined4 *)(this + 0x68);
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x560));
  uVar9 = *(undefined4 *)(this + 0x564);
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x560));
  pEVar11 = this + 0x78;
  __android_log_print(4,DAT_000ad3b4 + 0xacc74,DAT_000ad3b8 + 0xacc7a,uVar5,pEVar11,
                      "m_clearJpegCallbackThread",0x3b7f,uVar9);
  this[0x55] = (ExynosCamera)0x0;
  this_00 = (ExynosCameraActivityFlash *)
            ExynosCameraActivityControl::getFlashMgr(*(ExynosCameraActivityControl **)(this + 0x5c))
  ;
  ExynosCameraActivityFlash::setCaptureStatus(this_00,false);
  iVar1 = (**(code **)(**(int **)(this + 0x2c) + 0x58))();
  if (iVar1 == 1) {
    __android_log_print(3,DAT_000ad3bc + 0xaccba,DAT_000ad3c0 + 0xaccc0,*(undefined4 *)(this + 0x68)
                        ,pEVar11,"m_clearJpegCallbackThread",0x3b86,uVar9);
    piVar6 = *(int **)(this + 0x2c);
    pcVar8 = *(code **)(*piVar6 + 0x108);
    uVar5 = getCameraId(this);
    iVar1 = (*pcVar8)(piVar6,uVar5);
    iVar4 = **(int **)(this + 0x30);
    if (iVar1 == 1) {
      pcVar8 = *(code **)(iVar4 + 0x98);
    }
    else {
      pcVar8 = *(code **)(iVar4 + 0x90);
    }
    (*pcVar8)(*(int **)(this + 0x30),0);
  }
  (**(code **)(**(int **)(this + 0x4d0) + 0xc))();
  iVar1 = (**(code **)(**(int **)(this + 0x2c) + 0x14))();
  if (iVar1 == 1) {
    (**(code **)(**(int **)(this + 0x4d4) + 0xc))();
  }
  (**(code **)(**(int **)(this + 0x4d8) + 0xc))();
  (**(code **)(**(int **)(this + 0x9f4) + 0xc))();
  (**(code **)(**(int **)(this + 0x4dc) + 0xc))();
  (**(code **)(**(int **)(this + 0x544) + 0xc))();
  __android_log_print(4,DAT_000ad3c4 + 0xacd5c,
                      "[CAM_ID(%d)][%s]-INFO(%s[%d]): wait m_prePictureThrad",
                      *(undefined4 *)(this + 0x68),pEVar11,"m_clearJpegCallbackThread",0x3b9b);
  android::Thread::requestExitAndWait();
  iVar1 = (**(code **)(**(int **)(this + 0x2c) + 0x14))();
  if (iVar1 == 1) {
    __android_log_print(4,DAT_000ad400 + 0xacd8c,DAT_000ad404 + 0xacd92,*(undefined4 *)(this + 0x68)
                        ,pEVar11,"m_clearJpegCallbackThread",0x3b9f);
    android::Thread::requestExitAndWait();
  }
  iVar1 = DAT_000ad408 + 0xacdb4;
  __android_log_print(4,iVar1,"[CAM_ID(%d)][%s]-INFO(%s[%d]): wait m_pictureThrad",
                      *(undefined4 *)(this + 0x68),pEVar11,"m_clearJpegCallbackThread",0x3ba3);
  android::Thread::requestExitAndWait();
  __android_log_print(4,iVar1,DAT_000ad440 + 0xacdde,*(undefined4 *)(this + 0x68),pEVar11,
                      "m_clearJpegCallbackThread",0x3ba6);
  android::Thread::requestExitAndWait();
  iVar1 = (**(code **)(**(int **)(this + 0x2c) + 0x160))();
  if (iVar1 == 1) {
    ExynosCamera1Parameters::setSTRCaptureEnable(*(ExynosCamera1Parameters **)(this + 0x2c),false);
    uVar9 = *(undefined4 *)(this + 0x68);
    uVar5 = (**(code **)(**(int **)(this + 0x2c) + 0x160))();
    __android_log_print(3,DAT_000ad444 + 0xace28,DAT_000ad448 + 0xace2a,uVar9,pEVar11,uVar5);
  }
  iVar1 = DAT_000ad44c + 0xace42;
  __android_log_print(4,iVar1,DAT_000ad450 + 0xace48,*(undefined4 *)(this + 0x68),pEVar11,
                      "m_clearJpegCallbackThread",0x3bb4);
  android::Thread::requestExitAndWait();
  ExynosCamera1Parameters::setIsThumbnailCallbackOn
            (*(ExynosCamera1Parameters **)(this + 0x2c),false);
  __android_log_print(4,iVar1,DAT_000ad454 + 0xace78,*(undefined4 *)(this + 0x68),pEVar11,
                      "m_clearJpegCallbackThread",0x3bb9);
  if (!param_1) {
    android::Thread::requestExitAndWait();
  }
  pcVar10 = (char *)0x0;
  uVar5 = *(undefined4 *)(this + 0x68);
  iVar1 = DAT_000ad458 + 0xacea2;
  iVar4 = DAT_000ad45c + 0xacea4;
  do {
    pcVar7 = pcVar10;
    __android_log_print(4,iVar1,iVar4,uVar5,pEVar11,"m_clearJpegCallbackThread",0x3bbe,pcVar10);
    android::Thread::requestExitAndWait();
    uVar5 = *(undefined4 *)(this + 0x68);
    pcVar10 = pcVar10 + 1;
  } while (pcVar10 != (char *)0x3);
  __android_log_print(4,DAT_000ad460 + 0xacee0,DAT_000ad464 + 0xacee2,uVar5,pEVar11,
                      "m_clearJpegCallbackThread",0x3bc2,pcVar7);
  iVar1 = (**(code **)(**(int **)(this + 0x2c) + 0x14))();
  if (iVar1 != 0) {
    piVar6 = *(int **)(this + 0x2c);
    pcVar8 = *(code **)(*piVar6 + 0x108);
    uVar5 = getCameraId(this);
    iVar1 = (*pcVar8)(piVar6,uVar5);
    uVar5 = 0xcc;
    if (iVar1 != 0) {
      uVar5 = 0xd5;
    }
    (**(code **)(**(int **)(this + 0x44) + 0x60))(*(int **)(this + 0x44),uVar5);
  }
  iVar1 = (**(code **)(**(int **)(this + 0x2c) + 0x118))();
  if (iVar1 == 0x13) {
    iVar1 = (**(code **)(**(int **)(this + 0x2c) + 0x14))();
    if (iVar1 == 1) {
      pcVar7 = (char *)0xd8;
      (**(code **)(**(int **)(this + 0x44) + 0x60))(*(int **)(this + 0x44),0xd8);
      uVar5 = 0x3bce;
      uVar9 = *(undefined4 *)(this + 0x68);
      iVar1 = DAT_000ad470 + 0xacf62;
      iVar4 = DAT_000ad474 + 0xacf68;
    }
    else {
      pcVar7 = (char *)0x14;
      (**(code **)(**(int **)(this + 0x30) + 0x60))(*(int **)(this + 0x30),0x14);
      uVar5 = 0x3bd3;
      uVar9 = *(undefined4 *)(this + 0x68);
      iVar1 = DAT_000ad468 + 0xacf8a;
      iVar4 = DAT_000ad46c + 0xacf8c;
    }
    __android_log_print(4,iVar1,iVar4,uVar9,pEVar11,"m_clearJpegCallbackThread",uVar5,pcVar7);
  }
  iVar1 = ExynosCameraList<android::ExynosCameraJpegCallbackBuffer>::getSizeOfProcessQ
                    (*(ExynosCameraList<android::ExynosCameraJpegCallbackBuffer> **)(this + 0x5bc));
  if (0 < iVar1) {
    iVar1 = DAT_000ad478 + 0xacfc4;
    do {
      ExynosCameraList<android::ExynosCameraJpegCallbackBuffer>::popProcessQ
                (*(ExynosCameraList<android::ExynosCameraJpegCallbackBuffer> **)(this + 0x5bc),
                 (ExynosCameraJpegCallbackBuffer *)aEStack_a0);
      ExynosCameraBuffer::operator=((ExynosCameraBuffer *)local_1fc,aEStack_a0);
      __android_log_print(3,DAT_000ad4d0 + 0xacffc,DAT_000ad4d4 + 0xacff0,
                          *(undefined4 *)(this + 0x68),pEVar11,"m_clearJpegCallbackThread",0x3be3,
                          local_1fc[0]);
      iVar4 = ExynosCameraBufferManager::putBuffer
                        (*(ExynosCameraBufferManager **)(this + 0x55c),local_1fc[0],0);
      if (iVar4 != 0) {
        __android_log_print(6,DAT_000ad4ec + 0xad02e,DAT_000ad4f0 + 0xad022,
                            *(undefined4 *)(this + 0x68),pEVar11,"m_clearJpegCallbackThread",0x3be5,
                            local_1fc[0]);
      }
      ExynosCamera1Parameters::getSeriesShotSaveLocation(*(ExynosCamera1Parameters **)(this + 0x2c))
      ;
      __aeabi_memclr8(acStack_260,100);
      snprintf(acStack_260,(uint)(this + 0xaa8),extraout_r2,DAT_000ad4d8 + 0xad056,this + 0xa36,
               this + 0xaa8,local_2c);
      __android_log_print(3,iVar1,DAT_000ad4dc + 0xad06e,*(undefined4 *)(this + 0x68),pEVar11,
                          "m_clearJpegCallbackThread",0x3bf7,acStack_260);
      pcVar10 = (char *)unlink(acStack_260);
      pcVar7 = acStack_260;
      __android_log_print(3,iVar1,DAT_000ad4e0 + 0xad094,*(undefined4 *)(this + 0x68),pEVar11,
                          "m_clearJpegCallbackThread",0x3bf9,acStack_260);
      if (pcVar10 != (char *)0x0) {
        __android_log_print(6,DAT_000ad4e4 + 0xad0b0,DAT_000ad4e8 + 0xad0b2,
                            *(undefined4 *)(this + 0x68),pEVar11,"m_clearJpegCallbackThread",
                            acStack_260,pcVar10);
        pcVar7 = pcVar10;
      }
      iVar4 = ExynosCameraList<android::ExynosCameraJpegCallbackBuffer>::getSizeOfProcessQ
                        (*(ExynosCameraList<android::ExynosCameraJpegCallbackBuffer> **)
                          (this + 0x5bc));
    } while (0 < iVar4);
  }
  iVar1 = DAT_000ad47c + 0xad0d6;
  pcVar10 = (char *)0x0;
  do {
    iVar4 = ExynosCameraList<android::ExynosCameraJpegCallbackBuffer>::getSizeOfProcessQ
                      (*(ExynosCameraList<android::ExynosCameraJpegCallbackBuffer> **)
                        (this + (int)pcVar10 * 4 + 0x9fc));
    if (0 < iVar4) {
      do {
        ExynosCameraList<android::ExynosCameraJpegCallbackBuffer>::popProcessQ
                  (*(ExynosCameraList<android::ExynosCameraJpegCallbackBuffer> **)
                    (this + (int)pcVar10 * 4 + 0x9fc),(ExynosCameraJpegCallbackBuffer *)aEStack_a0);
        ExynosCameraBuffer::operator=((ExynosCameraBuffer *)local_1fc,aEStack_a0);
        pcVar7 = pcVar10;
        pcVar12 = local_1fc[0];
        __android_log_print(3,DAT_000ad4f4 + 0xad124,iVar1,*(undefined4 *)(this + 0x68),pEVar11,
                            "m_clearJpegCallbackThread",0x3c1a,pcVar10,local_1fc[0]);
        iVar4 = ExynosCameraBufferManager::putBuffer
                          (*(ExynosCameraBufferManager **)(this + 0x55c),local_1fc[0],0);
        if (iVar4 != 0) {
          pcVar7 = local_1fc[0];
          __android_log_print(6,DAT_000ad4f8 + 0xad154,DAT_000ad4fc + 0xad14a,
                              *(undefined4 *)(this + 0x68),pEVar11,"m_clearJpegCallbackThread",
                              0x3c1c,local_1fc[0],pcVar12);
        }
        iVar4 = ExynosCameraList<android::ExynosCameraJpegCallbackBuffer>::getSizeOfProcessQ
                          (*(ExynosCameraList<android::ExynosCameraJpegCallbackBuffer> **)
                            (this + (int)pcVar10 * 4 + 0x9fc));
      } while (0 < iVar4);
    }
    pEVar2 = this + (int)pcVar10;
    pcVar10 = pcVar10 + 1;
    pEVar2[0xaa1] = (ExynosCamera)0x0;
  } while (pcVar10 != (char *)0x3);
  iVar1 = (**(code **)(**(int **)(this + 0x2c) + 0x14))();
  this_01 = *(ExynosCamera1Parameters **)(this + 0x2c);
  if (iVar1 == 0) {
    iVar1 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPureIsp(this_01);
    if (iVar1 == 1) {
      __android_log_print(3,DAT_000ad480 + 0xad1f0,DAT_000ad484 + 0xad1f6,
                          *(undefined4 *)(this + 0x68),pEVar11,"m_clearJpegCallbackThread",0x3c29);
      m_clearFrameQ(this,*(ExynosCameraList **)(this + 0x5a4),1,2,1);
    }
  }
  else {
    pcVar8 = *(code **)(*(int *)this_01 + 0x108);
    uVar5 = getCameraId(this);
    iVar1 = (*pcVar8)(this_01,uVar5);
    pcVar10 = (char *)0xcc;
    if (iVar1 != 0) {
      pcVar10 = (char *)0xd5;
    }
    pcVar7 = pcVar10;
    __android_log_print(3,DAT_000ad488 + 0xad1b6,DAT_000ad48c + 0xad1bc,*(undefined4 *)(this + 0x68)
                        ,pEVar11,"m_clearJpegCallbackThread",0x3c26,pcVar10);
    (**(code **)(**(int **)(this + 0x44) + 0x68))(*(int **)(this + 0x44),pcVar10,5,0x28);
  }
  uVar5 = 0x3c2d;
  __android_log_print(3,DAT_000ad490 + 0xad21c,DAT_000ad494 + 0xad222,*(undefined4 *)(this + 0x68),
                      pEVar11,"m_clearJpegCallbackThread",0x3c2d,pcVar7);
  uVar3 = m_clearList(this,(List *)(this + 0x1a0));
  if (0x7fffffff < uVar3) {
    __android_log_print(6,DAT_000ad498 + 0xad244,DAT_000ad49c + 0xad246,*(undefined4 *)(this + 0x68)
                        ,pEVar11,"m_clearJpegCallbackThread",uVar5);
  }
  iVar1 = DAT_000ad4a0 + 0xad25a;
  __android_log_print(3,iVar1,DAT_000ad4a4 + 0xad260,*(undefined4 *)(this + 0x68),pEVar11,
                      "m_clearJpegCallbackThread",0x3c34);
  ExynosCameraList<unsigned_int>::release(*(ExynosCameraList<unsigned_int> **)(this + 0x5b0));
  __android_log_print(3,iVar1,DAT_000ad4a8 + 0xad282,*(undefined4 *)(this + 0x68),pEVar11,
                      "m_clearJpegCallbackThread",0x3c37);
  ExynosCameraList<unsigned_int>::release(*(ExynosCameraList<unsigned_int> **)(this + 0x5b8));
  __android_log_print(3,iVar1,DAT_000ad4ac + 0xad2a2,*(undefined4 *)(this + 0x68),pEVar11,
                      "m_clearJpegCallbackThread",0x3c3a);
  ExynosCameraList<unsigned_int>::release(*(ExynosCameraList<unsigned_int> **)(this + 0x5a4));
  __android_log_print(3,iVar1,DAT_000ad4b0 + 0xad2c2,*(undefined4 *)(this + 0x68),pEVar11,
                      "m_clearJpegCallbackThread",0x3c3d);
  ExynosCameraList<unsigned_int>::release(*(ExynosCameraList<unsigned_int> **)(this + 0x5b4));
  piVar6 = *(int **)(this + 0x2c);
  pcVar8 = *(code **)(*piVar6 + 0x70);
  uVar5 = getCameraId(this);
  iVar1 = (*pcVar8)(piVar6,uVar5);
  if (iVar1 == 1) {
    __android_log_print(3,DAT_000ad4b4 + 0xad2f4,DAT_000ad4b8 + 0xad2fa,*(undefined4 *)(this + 0x68)
                        ,pEVar11,"m_clearJpegCallbackThread",0x3c57);
    (**(code **)(**(int **)(this + 0x558) + 0xc))();
  }
  iVar1 = DAT_000ad4bc + 0xad318;
  __android_log_print(3,iVar1,DAT_000ad4c0 + 0xad31e,*(undefined4 *)(this + 0x68),pEVar11,
                      "m_clearJpegCallbackThread",0x3c61);
  (**(code **)(**(int **)(this + 0x554) + 0xc))();
  __android_log_print(3,iVar1,DAT_000ad4c4 + 0xad342,*(undefined4 *)(this + 0x68),pEVar11,
                      "m_clearJpegCallbackThread",0x3c63);
  (**(code **)(**(int **)(this + 0x55c) + 0xc))();
  __android_log_print(3,iVar1,DAT_000ad4c8 + 0xad364,*(undefined4 *)(this + 0x68),pEVar11,
                      "m_clearJpegCallbackThread",0x3c65);
  (**(code **)(**(int **)(this + 0x54c) + 0xc))();
  *(undefined4 *)(this + 0xa9c) = 0;
  if (**(int **)(DAT_000ad4cc + 0xad382) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


