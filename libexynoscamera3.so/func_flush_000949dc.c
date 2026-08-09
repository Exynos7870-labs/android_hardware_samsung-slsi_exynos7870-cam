/* Function: flush   @   000949dc */
/* Signature: undefined __thiscall flush(ExynosCamera3 * this) */

/* android::ExynosCamera3::flush() */

void __thiscall android::ExynosCamera3::flush(ExynosCamera3 *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  code *pcVar7;
  int *piVar8;
  ExynosCameraBufferManager *pEVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  ExynosCameraRequestManager *pEVar13;
  undefined4 uVar14;
  char *pcVar15;
  pthread_mutex_t *__mutex;
  ExynosCamera3 *pEVar16;
  char *pcVar17;
  ExynosCamera3FrameFactory *pEVar18;
  ExynosCameraActivityUCTL *this_00;
  undefined4 *puVar19;
  int *piVar20;
  char *pcVar21;
  int iVar22;
  int *local_128;
  int *local_124;
  undefined8 local_120;
  undefined4 local_118;
  int local_114;
  ExynosCameraBufferManager *local_110;
  undefined4 local_10c;
  ExynosCameraStream *local_108;
  int *local_104;
  undefined1 auStack_100 [4];
  undefined1 auStack_fc [4];
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined1 auStack_ec [12];
  int *local_e0 [3];
  undefined1 auStack_d4 [12];
  undefined4 local_c8 [2];
  undefined4 local_c0;
  undefined8 local_b8;
  char *local_9c [29];
  int local_28;
  
  local_28 = **(int **)(DAT_000952c0 + 0x949ec);
  android::CameraMetadata::CameraMetadata(auStack_d4);
  local_108 = (ExynosCameraStream *)0x0;
  local_104 = (int *)0x0;
  ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)local_9c);
  local_110 = (ExynosCameraBufferManager *)0x0;
  local_10c = 0xffffffff;
  this[0x1c6] = (ExynosCamera3)0x1;
  pthread_cond_signal((pthread_cond_t *)(this + 0x194));
  local_118 = 0;
  pthread_mutex_lock((pthread_mutex_t *)(this + 400));
  pEVar16 = this + 0x8c;
  pcVar21 = "flush";
  iVar22 = 0x744;
  __android_log_print(3,DAT_000952cc + 0x94a3c,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]):IN+++",
                      *(undefined4 *)(this + 0x88),pEVar16,"flush",0x744,"flush",0x744);
  if (this[0x1c4] != (ExynosCamera3)0x0) {
    android::Thread::requestExitAndWait();
    (**(code **)(**(int **)(this + 0x278) + 0xc))();
    android::Thread::requestExitAndWait();
    (**(code **)(**(int **)(this + 0x294) + 0xc))();
    if (*(ExynosCameraFrameSelector **)(this + 0x80) != (ExynosCameraFrameSelector *)0x0) {
      ExynosCameraFrameSelector::wakeselectDynamicFrames
                (*(ExynosCameraFrameSelector **)(this + 0x80));
    }
    android::Thread::requestExitAndWait();
    do {
      iVar2 = *(int *)(this + 0x264);
      iVar10 = *(int *)(iVar2 + 8);
      if (iVar10 == iVar2) {
        iVar2 = ExynosCameraRequestManager::getServiceRequestCount
                          (*(ExynosCameraRequestManager **)(this + 4));
        if (iVar2 == 0) goto code_r0x00094ab2;
      }
      else {
        do {
          iVar10 = *(int *)(iVar10 + 8);
        } while (iVar2 != iVar10);
      }
      m_createFrameFunc(this);
    } while( true );
  }
  __android_log_print(3,DAT_0009535c + 0x951f2,DAT_00095360 + 0x951f8,*(undefined4 *)(this + 0x88),
                      pEVar16,"flush",0x748,pcVar21,iVar22);
  goto LAB_00095200;
code_r0x00094ab2:
  iVar10 = 6;
  pcVar15 = (char *)0x0;
  iVar2 = DAT_000952f8 + 0x94ac8;
  do {
    pEVar18 = *(ExynosCamera3FrameFactory **)(this + (int)pcVar15 * 4 + 0x14);
    if (pEVar18 != (ExynosCamera3FrameFactory *)0x0) {
      iVar3 = iVar10;
      if ((int)pcVar15 < 9) {
        do {
          if (pEVar18 == *(ExynosCamera3FrameFactory **)(this + iVar3 * 4)) {
            iVar22 = iVar3 + -5;
            __android_log_print(3,DAT_000953a0 + 0x94b0c,iVar2,*(undefined4 *)(this + 0x88),pEVar16,
                                "flush",0x76a,pcVar15,iVar22,iVar22);
            *(undefined4 *)(this + iVar3 * 4) = 0;
          }
          iVar11 = iVar3 + -6;
          iVar3 = iVar3 + 1;
        } while (iVar11 < 8);
        pEVar18 = *(ExynosCamera3FrameFactory **)(this + (int)pcVar15 * 4 + 0x14);
      }
      iVar3 = m_stopFrameFactory(this,pEVar18);
      if (iVar3 < 0) {
        __android_log_print(6,DAT_000953a4 + 0x94b52,
                            "[CAM_ID(%d)][%s]-ERR(%s[%d]):m_frameFactory[%d] stopPipes fail",
                            *(undefined4 *)(this + 0x88),pEVar16,"flush",0x771,pcVar15,iVar22);
      }
      pcVar21 = pcVar15;
      __android_log_print(3,DAT_000953a8 + 0x94b6e,DAT_000953ac + 0x94b74,
                          *(undefined4 *)(this + 0x88),pEVar16,"flush",0x773,pcVar15);
    }
    pcVar15 = pcVar15 + 1;
    iVar10 = iVar10 + 1;
  } while (pcVar15 != (char *)0xa);
  this[0x1c9] = (ExynosCamera3)0x0;
  if (*(ExynosCameraFrameSelector **)(this + 0x78) != (ExynosCameraFrameSelector *)0x0) {
    ExynosCameraFrameSelector::release(*(ExynosCameraFrameSelector **)(this + 0x78));
  }
  if (*(ExynosCameraFrameSelector **)(this + 0x80) != (ExynosCameraFrameSelector *)0x0) {
    ExynosCameraFrameSelector::release(*(ExynosCameraFrameSelector **)(this + 0x80));
  }
  android::Thread::requestExitAndWait();
  android::Thread::requestExitAndWait();
  android::Thread::requestExitAndWait();
  (**(code **)(**(int **)(this + 0x24) + 0x6c))(*(int **)(this + 0x24),0x12,5,0x28);
  (**(code **)(**(int **)(this + 0x24) + 0x6c))(*(int **)(this + 0x24),0x13,5,0x28);
  iVar2 = ExynosCameraList<android::ExynosCamera3FrameFactory*>::getSizeOfProcessQ
                    (*(ExynosCameraList<android::ExynosCamera3FrameFactory*> **)(this + 0x248));
  while (1 < iVar2) {
    usleep(1000);
    iVar2 = ExynosCameraList<android::ExynosCamera3FrameFactory*>::getSizeOfProcessQ
                      (*(ExynosCameraList<android::ExynosCamera3FrameFactory*> **)(this + 0x248));
  }
  android::Thread::requestExitAndWait();
  __mutex = (pthread_mutex_t *)(this + 0x1dc);
  pthread_mutex_lock(__mutex);
  puVar19 = (undefined4 *)(*(undefined4 **)(this + 0x1d8))[2];
  if (puVar19 != *(undefined4 **)(this + 0x1d8)) {
    do {
      this_00 = (ExynosCameraActivityUCTL *)*puVar19;
      if (this_00 == (ExynosCameraActivityUCTL *)0x0) {
        __android_log_print(6,DAT_00095354 + 0x9509e,DAT_00095358 + 0x95096,
                            *(undefined4 *)(this + 0x88),pEVar16,"flush",0x794);
        break;
      }
      iVar2 = ExynosCameraActivityUCTL::getDeviceRotation(this_00);
      if (iVar2 == 5) {
        m_releaseInternalFrame(this,(ExynosCameraFrame *)this_00);
        iVar2 = puVar19[1];
        iVar10 = puVar19[2];
        *(int *)(iVar2 + 8) = iVar10;
        *(int *)(iVar10 + 4) = iVar2;
        if (puVar19 != (undefined4 *)0x0) {
          operator_delete(puVar19);
        }
      }
      else {
        pEVar13 = *(ExynosCameraRequestManager **)(this + 4);
        uVar4 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                          ((ExynosCameraGraphicBufferAllocator *)this_00);
        piVar5 = (int *)ExynosCameraRequestManager::getServiceRequest(pEVar13,uVar4);
        if (piVar5 == (int *)0x0) {
          __android_log_print(6,DAT_00095370 + 0x94c74,DAT_00095374 + 0x94c7e,
                              *(undefined4 *)(this + 0x88),pEVar16,"flush",0x7a3);
          iVar2 = puVar19[1];
          iVar10 = puVar19[2];
          *(int *)(iVar2 + 8) = iVar10;
          *(int *)(iVar10 + 4) = iVar2;
          if (puVar19 != (undefined4 *)0x0) {
            operator_delete(puVar19);
          }
          ExynosCameraFrame::decRef((ExynosCameraFrame *)this_00);
          ExynosCameraFrameManager::deleteFrame
                    (*(ExynosCameraFrameManager **)(this + 0x1b8),(ExynosCameraFrame *)this_00);
        }
        else {
          local_120._0_4_ = 0;
          local_120._4_4_ = 0;
          local_120 = (**(code **)(*piVar5 + 0x54))(piVar5);
          if (local_120 == 0) {
            local_120 = CONCAT44(*(int *)(this + 0x1ac) +
                                 (uint)(0xff1b1e3f < *(uint *)(this + 0x1a8)),
                                 *(uint *)(this + 0x1a8) + 15000000);
          }
          local_c8[0] = 2;
          local_c0 = (**(code **)(*piVar5 + 8))(piVar5);
          uVar14 = *(undefined4 *)(this + 4);
          local_b8 = local_120;
          uVar6 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                            ((ExynosCameraGraphicBufferAllocator *)this_00);
          ExynosCameraRequestManager::createResultRequest((sp *)local_e0,uVar14,uVar6,0,0,local_c8);
          sp<android::ExynosCameraRequestResult>::operator=
                    ((sp<android::ExynosCameraRequestResult> *)&local_104,(sp *)local_e0);
          if (local_e0[0] != (int *)0x0) {
            android::RefBase::decStrong((void *)((int)local_e0[0] + *(int *)(*local_e0[0] + -0xc)));
          }
          ExynosCameraRequestManager::callbackSequencerLock
                    (*(ExynosCameraRequestManager **)(this + 4));
          pEVar13 = *(ExynosCameraRequestManager **)(this + 4);
          local_124 = local_104;
          if (local_104 != (int *)0x0) {
            android::RefBase::incStrong((void *)((int)local_104 + *(int *)(*local_104 + -0xc)));
          }
          ExynosCameraRequestManager::callbackRequest(pEVar13,&local_124);
          if (local_124 != (int *)0x0) {
            android::RefBase::decStrong((void *)((int)local_124 + *(int *)(*local_124 + -0xc)));
          }
          ExynosCameraRequestManager::callbackSequencerUnlock
                    (*(ExynosCameraRequestManager **)(this + 4));
          pEVar13 = *(ExynosCameraRequestManager **)(this + 4);
          uVar4 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                            ((ExynosCameraGraphicBufferAllocator *)this_00);
          piVar5 = (int *)ExynosCameraRequestManager::getServiceRequest(pEVar13,uVar4);
          if (piVar5 == (int *)0x0) {
            __android_log_print(5,DAT_00095378 + 0x9503c,DAT_0009537c + 0x95046,
                                *(undefined4 *)(this + 0x88),pEVar16,"flush",0x7bc);
            iVar2 = puVar19[1];
            iVar10 = puVar19[2];
            *(int *)(iVar2 + 8) = iVar10;
            *(int *)(iVar10 + 4) = iVar2;
            if (puVar19 != (undefined4 *)0x0) {
              operator_delete(puVar19);
            }
            ExynosCameraFrame::decRef((ExynosCameraFrame *)this_00);
            ExynosCameraFrameManager::deleteFrame
                      (*(ExynosCameraFrameManager **)(this + 0x1b8),(ExynosCameraFrame *)this_00);
          }
          else {
            (**(code **)(*piVar5 + 0x30))((sp *)local_e0,piVar5);
            android::CameraMetadata::operator=(auStack_d4,(sp *)local_e0);
            android::CameraMetadata::~CameraMetadata((sp *)local_e0);
            android::CameraMetadata::update
                      ((uint)auStack_d4,(longlong *)&DAT_000e0010,(uint)&local_120);
            pcVar7 = *(code **)(*piVar5 + 0x2c);
            android::CameraMetadata::CameraMetadata(auStack_ec,auStack_d4);
            (*pcVar7)(piVar5,auStack_ec);
            android::CameraMetadata::~CameraMetadata(auStack_ec);
            (**(code **)(*piVar5 + 0xac))(piVar5,&local_114);
            pcVar21 = (char *)0x0;
            for (iVar2 = *(int *)(*(int *)(local_114 + 4) + 8); iVar2 != *(int *)(local_114 + 4);
                iVar2 = *(int *)(iVar2 + 8)) {
              pcVar21 = pcVar21 + 1;
            }
            __android_log_print(4,DAT_00095380 + 0x94e2c,DAT_00095384 + 0x94e20,
                                *(undefined4 *)(this + 0x88),pEVar16,"flush",0x7ca,pcVar21);
            piVar8 = *(int **)(local_114 + 4);
            piVar20 = (int *)piVar8[2];
            piVar12 = piVar20;
            if (piVar20 != piVar8) {
              do {
                piVar1 = piVar12 + 2;
                piVar12 = (int *)*piVar1;
              } while (piVar8 != (int *)*piVar1);
              pcVar21 = (char *)0x0;
              piVar12 = piVar20;
              do {
                piVar12 = (int *)piVar12[2];
                pcVar21 = pcVar21 + 1;
              } while (piVar8 != piVar12);
              __android_log_print(4,DAT_00095388 + 0x94e74,DAT_0009538c + 0x94e6a,
                                  *(undefined4 *)(this + 0x88),pEVar16,"flush",2000,pcVar21);
              iVar2 = *(int *)(local_114 + 4);
              iVar10 = *(int *)(iVar2 + 8);
              if (iVar10 != iVar2) {
                iVar3 = -1;
                pcVar15 = (char *)0x2;
                do {
                  pcVar17 = pcVar15;
                  iVar10 = *(int *)(iVar10 + 8);
                  iVar3 = iVar3 + 1;
                  pcVar15 = pcVar17 + 1;
                } while (iVar2 != iVar10);
                if (-1 < iVar3) {
                  do {
                    pcVar17 = pcVar17 + -1;
                    iVar22 = *piVar20;
                    pcVar21 = pcVar17;
                    __android_log_print(4,DAT_00095390 + 0x94ec6,DAT_00095394 + 0x94ec8,
                                        *(undefined4 *)(this + 0x88),pEVar16,"flush",0x7d3,pcVar17,
                                        iVar22);
                    if (*piVar20 < 0) break;
                    ExynosCameraStreamManager::getStream
                              (*(ExynosCameraStreamManager **)(this + 0x10),*piVar20,&local_108);
                    if (local_108 == (ExynosCameraStream *)0x0) {
                      __android_log_print(6,DAT_0009534c + 0x95270,DAT_00095350 + 0x95268,
                                          *(undefined4 *)(this + 0x88),pEVar16,"flush",0x7da,pcVar21
                                          ,iVar22);
LAB_000952b4:
                      pthread_mutex_unlock(__mutex);
                      goto LAB_0009521c;
                    }
                    (**(code **)(*(int *)local_108 + 0x24))(local_108,&local_118);
                    iVar2 = (**(code **)(*(int *)local_108 + 0x1c))(local_108,auStack_100);
                    if (iVar2 < 0) {
                      uVar6 = *(undefined4 *)(this + 0x88);
                      iVar10 = DAT_00095348 + 0x9528c;
                      uVar14 = 0x7e3;
                      iVar2 = DAT_00095344 + 0x95292;
LAB_000952ae:
                      __android_log_print(6,iVar2,iVar10,uVar6,pEVar16,"flush",uVar14,pcVar21,iVar22
                                         );
                      goto LAB_000952b4;
                    }
                    local_10c = 0xffffffff;
                    (**(code **)(*(int *)local_108 + 0x5c))(local_108,&local_110);
                    iVar2 = ExynosCameraBufferManager::getBuffer(local_110,&local_10c,2,local_9c);
                    if (iVar2 != 0) {
                      uVar6 = *(undefined4 *)(this + 0x88);
                      pcVar21 = (char *)ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                                  ((ExynosCameraGraphicBufferAllocator *)this_00);
                      __android_log_print(6,DAT_00095398 + 0x94f4e,DAT_0009539c + 0x94f3e,uVar6,
                                          pEVar16,"flush",0x7eb,pcVar21,iVar2);
                      iVar22 = iVar2;
                    }
                    iVar2 = (**(code **)(*(int *)local_110 + 0x14))
                                      (local_110,auStack_fc,local_9c[0]);
                    if (iVar2 != 0) {
                      uVar6 = *(undefined4 *)(this + 0x88);
                      uVar14 = 0x7f0;
                      iVar10 = DAT_00095340 + 0x952ac;
                      iVar2 = DAT_0009533c + 0x952b0;
                      pcVar21 = local_9c[0];
                      goto LAB_000952ae;
                    }
                    local_f4 = 0xffffffff;
                    local_f8 = 0;
                    local_f0 = 0xffffffff;
                    uVar14 = *(undefined4 *)(this + 4);
                    uVar6 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                      ((ExynosCameraGraphicBufferAllocator *)this_00);
                    ExynosCameraRequestManager::createResultRequest
                              ((sp *)local_e0,uVar14,uVar6,1,0,0);
                    sp<android::ExynosCameraRequestResult>::operator=
                              ((sp<android::ExynosCameraRequestResult> *)&local_104,(sp *)local_e0);
                    if (local_e0[0] != (int *)0x0) {
                      android::RefBase::decStrong
                                ((void *)((int)local_e0[0] + *(int *)(*local_e0[0] + -0xc)));
                    }
                    (**(code **)(*local_104 + 0x24))(local_104,auStack_100);
                    ExynosCameraRequestManager::callbackSequencerLock
                              (*(ExynosCameraRequestManager **)(this + 4));
                    (**(code **)(*piVar5 + 0x8c))();
                    pEVar13 = *(ExynosCameraRequestManager **)(this + 4);
                    local_128 = local_104;
                    if (local_104 != (int *)0x0) {
                      android::RefBase::incStrong
                                ((void *)((int)local_104 + *(int *)(*local_104 + -0xc)));
                    }
                    ExynosCameraRequestManager::callbackRequest(pEVar13,&local_128);
                    if (local_128 != (int *)0x0) {
                      android::RefBase::decStrong
                                ((void *)((int)local_128 + *(int *)(*local_128 + -0xc)));
                    }
                    ExynosCameraRequestManager::callbackSequencerUnlock
                              (*(ExynosCameraRequestManager **)(this + 4));
                    piVar20 = (int *)piVar20[2];
                  } while (1 < (int)pcVar17);
                }
              }
            }
            iVar2 = puVar19[1];
            iVar10 = puVar19[2];
            *(int *)(iVar2 + 8) = iVar10;
            *(int *)(iVar10 + 4) = iVar2;
            if (puVar19 != (undefined4 *)0x0) {
              operator_delete(puVar19);
            }
            ExynosCameraFrame::decRef((ExynosCameraFrame *)this_00);
            ExynosCameraFrameManager::deleteFrame
                      (*(ExynosCameraFrameManager **)(this + 0x1b8),(ExynosCameraFrame *)this_00);
          }
        }
      }
      puVar19 = (undefined4 *)(*(undefined4 **)(this + 0x1d8))[2];
    } while (puVar19 != *(undefined4 **)(this + 0x1d8));
  }
  pthread_mutex_unlock(__mutex);
  iVar2 = ExynosCameraBufferManager::getAllocatedBufferCount
                    (*(ExynosCameraBufferManager **)(this + 0x48));
  if (0 < iVar2) {
    iVar2 = 0;
    do {
      if (*(ExynosCameraBufferManager **)(this + 0x48) == (ExynosCameraBufferManager *)0x0) {
        pEVar9 = (ExynosCameraBufferManager *)0x0;
      }
      else {
        ExynosCameraBufferManager::putBuffer(*(ExynosCameraBufferManager **)(this + 0x48),iVar2,0);
        pEVar9 = *(ExynosCameraBufferManager **)(this + 0x48);
      }
      iVar2 = iVar2 + 1;
      iVar10 = ExynosCameraBufferManager::getAllocatedBufferCount(pEVar9);
    } while (iVar2 < iVar10);
  }
  iVar2 = ExynosCameraBufferManager::getAllocatedBufferCount
                    (*(ExynosCameraBufferManager **)(this + 0x4c));
  if (0 < iVar2) {
    iVar2 = 0;
    do {
      if (*(ExynosCameraBufferManager **)(this + 0x4c) == (ExynosCameraBufferManager *)0x0) {
        pEVar9 = (ExynosCameraBufferManager *)0x0;
      }
      else {
        ExynosCameraBufferManager::putBuffer(*(ExynosCameraBufferManager **)(this + 0x4c),iVar2,0);
        pEVar9 = *(ExynosCameraBufferManager **)(this + 0x4c);
      }
      iVar2 = iVar2 + 1;
      iVar10 = ExynosCameraBufferManager::getAllocatedBufferCount(pEVar9);
    } while (iVar2 < iVar10);
  }
  iVar2 = ExynosCameraBufferManager::getAllocatedBufferCount
                    (*(ExynosCameraBufferManager **)(this + 0x54));
  if (0 < iVar2) {
    iVar2 = 0;
    do {
      if (*(ExynosCameraBufferManager **)(this + 0x54) == (ExynosCameraBufferManager *)0x0) {
        pEVar9 = (ExynosCameraBufferManager *)0x0;
      }
      else {
        ExynosCameraBufferManager::putBuffer(*(ExynosCameraBufferManager **)(this + 0x54),iVar2,0);
        pEVar9 = *(ExynosCameraBufferManager **)(this + 0x54);
      }
      iVar2 = iVar2 + 1;
      iVar10 = ExynosCameraBufferManager::getAllocatedBufferCount(pEVar9);
    } while (iVar2 < iVar10);
  }
  iVar2 = ExynosCameraBufferManager::getAllocatedBufferCount
                    (*(ExynosCameraBufferManager **)(this + 0x68));
  if (0 < iVar2) {
    iVar2 = 0;
    do {
      if (*(ExynosCameraBufferManager **)(this + 0x68) == (ExynosCameraBufferManager *)0x0) {
        pEVar9 = (ExynosCameraBufferManager *)0x0;
      }
      else {
        ExynosCameraBufferManager::putBuffer(*(ExynosCameraBufferManager **)(this + 0x68),iVar2,0);
        pEVar9 = *(ExynosCameraBufferManager **)(this + 0x68);
      }
      iVar2 = iVar2 + 1;
      iVar10 = ExynosCameraBufferManager::getAllocatedBufferCount(pEVar9);
    } while (iVar2 < iVar10);
  }
  iVar2 = ExynosCameraBufferManager::getAllocatedBufferCount
                    (*(ExynosCameraBufferManager **)(this + 0x58));
  if (0 < iVar2) {
    iVar2 = 0;
    do {
      if (*(ExynosCameraBufferManager **)(this + 0x58) == (ExynosCameraBufferManager *)0x0) {
        pEVar9 = (ExynosCameraBufferManager *)0x0;
      }
      else {
        ExynosCameraBufferManager::putBuffer(*(ExynosCameraBufferManager **)(this + 0x58),iVar2,0);
        pEVar9 = *(ExynosCameraBufferManager **)(this + 0x58);
      }
      iVar2 = iVar2 + 1;
      iVar10 = ExynosCameraBufferManager::getAllocatedBufferCount(pEVar9);
    } while (iVar2 < iVar10);
  }
  iVar2 = ExynosCameraBufferManager::getAllocatedBufferCount
                    (*(ExynosCameraBufferManager **)(this + 0x5c));
  if (0 < iVar2) {
    iVar2 = 0;
    do {
      if (*(ExynosCameraBufferManager **)(this + 0x5c) == (ExynosCameraBufferManager *)0x0) {
        pEVar9 = (ExynosCameraBufferManager *)0x0;
      }
      else {
        ExynosCameraBufferManager::putBuffer(*(ExynosCameraBufferManager **)(this + 0x5c),iVar2,0);
        pEVar9 = *(ExynosCameraBufferManager **)(this + 0x5c);
      }
      iVar2 = iVar2 + 1;
      iVar10 = ExynosCameraBufferManager::getAllocatedBufferCount(pEVar9);
    } while (iVar2 < iVar10);
  }
  iVar2 = ExynosCameraBufferManager::getAllocatedBufferCount
                    (*(ExynosCameraBufferManager **)(this + 0x50));
  if (0 < iVar2) {
    iVar2 = 0;
    do {
      if (*(ExynosCameraBufferManager **)(this + 0x50) == (ExynosCameraBufferManager *)0x0) {
        pEVar9 = (ExynosCameraBufferManager *)0x0;
      }
      else {
        ExynosCameraBufferManager::putBuffer(*(ExynosCameraBufferManager **)(this + 0x50),iVar2,0);
        pEVar9 = *(ExynosCameraBufferManager **)(this + 0x50);
      }
      iVar2 = iVar2 + 1;
      iVar10 = ExynosCameraBufferManager::getAllocatedBufferCount(pEVar9);
    } while (iVar2 < iVar10);
  }
LAB_00095200:
  __android_log_print(3,DAT_00095364 + 0x95210,DAT_00095368 + 0x95216,*(undefined4 *)(this + 0x88),
                      pEVar16,"flush",0x826,pcVar21,iVar22);
LAB_0009521c:
  pthread_mutex_unlock((pthread_mutex_t *)(this + 400));
  if (local_104 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)local_104 + *(int *)(*local_104 + -0xc)));
  }
  android::CameraMetadata::~CameraMetadata(auStack_d4);
  iVar22 = **(int **)(DAT_0009536c + 0x95242) - local_28;
  if (iVar22 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar22);
  }
  return;
}


