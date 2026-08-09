/* Function: sendCommand   @   000ac004 */
/* Signature: undefined __stdcall sendCommand(int param_1, int param_2, int param_3) */

/* android::ExynosCamera::sendCommand(int, int, int) */

void android::ExynosCamera::sendCommand(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  ExynosCameraActivityUCTL *this;
  ExynosCameraActivitySpecialCapture *pEVar3;
  ExynosCameraActivityFlash *pEVar4;
  int iVar5;
  undefined4 uVar6;
  ExynosCamera1Parameters *pEVar7;
  char local_30 [4];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  int local_18;
  
  local_18 = **(int **)(DAT_000ac790 + 0xac016);
  if (*(int *)(param_1 + 0x2c) == 0) {
    __android_log_print(6,DAT_000ac8f0 + 0xac098,DAT_000ac8f4 + 0xac090,
                        *(undefined4 *)(param_1 + 0x68),param_1 + 0x78,"sendCommand");
    goto switchD_000ac036_caseD_5e5;
  }
  if (0x63f < param_2) {
    if (0x67d < param_2) {
      switch(param_2) {
      case 0x709:
        __android_log_print(3,DAT_000ac864 + 0xac1d8,DAT_000ac868 + 0xac1ce,
                            *(undefined4 *)(param_1 + 0x68),param_1 + 0x78,"sendCommand",param_3);
        *(bool *)(param_1 + 0x5ca) = param_3 != 0;
        break;
      case 0x70a:
        __android_log_print(3,DAT_000ac85c + 0xac564,DAT_000ac860 + 0xac55c,
                            *(undefined4 *)(param_1 + 0x68),param_1 + 0x78,"sendCommand",param_3);
        *(bool *)(param_1 + 0x5cb) = param_3 != 0;
        break;
      case 0x70b:
        __android_log_print(3,DAT_000ac854 + 0xac58c,DAT_000ac858 + 0xac584,
                            *(undefined4 *)(param_1 + 0x68),param_1 + 0x78,"sendCommand",param_3);
        *(bool *)(param_1 + 0x5cc) = param_3 != 0;
        break;
      case 0x70c:
        break;
      case 0x70d:
        pEVar4 = (ExynosCameraActivityFlash *)
                 ExynosCameraActivityControl::getFlashMgr
                           (*(ExynosCameraActivityControl **)(param_1 + 0x5c));
        __android_log_print(3,DAT_000ac84c + 0xac5bc,DAT_000ac850 + 0xac5b4,
                            *(undefined4 *)(param_1 + 0x68),param_1 + 0x78,"sendCommand",param_3);
        if (param_3 == 0) {
          uVar6 = 10;
        }
        else {
          uVar6 = 8;
        }
        ExynosCameraActivityFlash::setFlashStep(pEVar4,uVar6);
        break;
      default:
        if (param_2 == 0x67e) {
          __android_log_print(3,DAT_000ac7dc + 0xac5e4,
                              "[CAM_ID(%d)][%s]-DEBUG(%s):CAMERA_CMD_STOP_ZOOM is called!",
                              *(undefined4 *)(param_1 + 0x68),param_1 + 0x78,"sendCommand");
          ExynosCamera1Parameters::setZoomActiveOn
                    (*(ExynosCamera1Parameters **)(param_1 + 0x2c),false);
          ExynosCamera1Parameters::setFocusModeLock
                    (*(ExynosCamera1Parameters **)(param_1 + 0x2c),false);
        }
        else if (param_2 == 0x716) {
          __android_log_print(3,DAT_000ac7a0 + 0xac27a,
                              "[CAM_ID(%d)][%s]-DEBUG(%s):received startPreview Notify",
                              *(undefined4 *)(param_1 + 0x68),param_1 + 0x78,"sendCommand");
          *(undefined1 *)(param_1 + 0x9cc) = 0;
        }
      }
      goto switchD_000ac036_caseD_5e5;
    }
    if (0x668 < param_2) {
      if (param_2 == 0x669) {
        __android_log_print(3,DAT_000ac82c + 0xac2f6,DAT_000ac830 + 0xac2ec,
                            *(undefined4 *)(param_1 + 0x68),param_1 + 0x78,"sendCommand",param_3);
        pEVar7 = *(ExynosCamera1Parameters **)(param_1 + 0x2c);
        iVar1 = 1;
      }
      else {
        if (param_2 != 0x66a) {
          if (param_2 == 0x67d) {
            __android_log_print(3,DAT_000ac81c + 0xac0ee,DAT_000ac820 + 0xac0e6,
                                *(undefined4 *)(param_1 + 0x68),param_1 + 0x78,"sendCommand");
            ExynosCamera1Parameters::setZoomActiveOn
                      (*(ExynosCamera1Parameters **)(param_1 + 0x2c),true);
            ExynosCamera1Parameters::setFocusModeLock
                      (*(ExynosCamera1Parameters **)(param_1 + 0x2c),true);
          }
          goto switchD_000ac036_caseD_5e5;
        }
        __android_log_print(3,DAT_000ac824 + 0xac31e,DAT_000ac828 + 0xac314,
                            *(undefined4 *)(param_1 + 0x68),param_1 + 0x78,"sendCommand",param_3);
        pEVar7 = *(ExynosCamera1Parameters **)(param_1 + 0x2c);
        iVar1 = 2;
      }
      ExynosCamera1Parameters::setAutoFocusMacroPosition(pEVar7,iVar1);
      goto switchD_000ac036_caseD_5e5;
    }
    if (param_2 == 0x640) {
      uVar6 = *(undefined4 *)(param_1 + 0x68);
      iVar5 = DAT_000ac890 + 0xac340;
      iVar1 = DAT_000ac88c + 0xac346;
    }
    else {
      if (param_2 != 0x641) goto switchD_000ac036_caseD_5e5;
      uVar6 = *(undefined4 *)(param_1 + 0x68);
      iVar5 = DAT_000ac888 + 0xac244;
      iVar1 = DAT_000ac884 + 0xac24a;
    }
LAB_000ac4ea:
    __android_log_print(3,iVar1,iVar5,uVar6,param_1 + 0x78,"sendCommand");
LAB_000ac4f0:
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x560));
    *(undefined4 *)(param_1 + 0x564) = *(undefined4 *)(param_1 + 0x568);
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x560));
    goto switchD_000ac036_caseD_5e5;
  }
  if (param_2 < 0x5f1) {
    switch(param_2) {
    case 0x5e4:
      __android_log_print(3,DAT_000ac844 + 0xac06e,DAT_000ac848 + 0xac064,
                          *(undefined4 *)(param_1 + 0x68),param_1 + 0x78,"sendCommand",param_3);
      ExynosCamera1Parameters::setSamsungCamera(*(ExynosCamera1Parameters **)(param_1 + 0x2c),true);
      break;
    case 0x5e5:
    case 0x5e7:
    case 0x5e8:
    case 0x5e9:
    case 0x5ea:
    case 0x5eb:
      break;
    case 0x5e6:
      __android_log_print(3,DAT_000ac83c + 0xac3b8,DAT_000ac840 + 0xac3ae,
                          *(undefined4 *)(param_1 + 0x68),param_1 + 0x78,"sendCommand",param_3);
      (**(code **)(**(int **)(param_1 + 0x2c) + 0xb8))(*(int **)(param_1 + 0x2c),param_3);
      break;
    case 0x5ec:
      __android_log_print(3,DAT_000ac87c + 0xac3e8,DAT_000ac880 + 0xac3de,
                          *(undefined4 *)(param_1 + 0x68),param_1 + 0x78,"sendCommand",param_3);
      ExynosCamera1Parameters::setSeriesShotMode
                (*(ExynosCamera1Parameters **)(param_1 + 0x2c),1,param_3);
      goto LAB_000ac4f0;
    case 0x5ed:
      __android_log_print(3,DAT_000ac874 + 0xac414,DAT_000ac878 + 0xac40c,
                          *(undefined4 *)(param_1 + 0x68),param_1 + 0x78,"sendCommand");
      ExynosCamera1Parameters::setSeriesShotMode(*(ExynosCamera1Parameters **)(param_1 + 0x2c),0,0);
      pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x560));
      *(undefined4 *)(param_1 + 0x564) = *(undefined4 *)(param_1 + 0x568);
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x560));
      iVar1 = getCameraId((ExynosCamera *)param_1);
      if ((iVar1 == 0) && (iVar1 = (**(code **)(**(int **)(param_1 + 0x2c) + 0x11c))(), iVar1 == 0))
      {
        pEVar3 = (ExynosCameraActivitySpecialCapture *)
                 ExynosCameraBufferManager::getAllocatedBufferCount
                           (*(ExynosCameraBufferManager **)(param_1 + 0x5c));
        ExynosCameraActivitySpecialCapture::setMultiCaptureMode(pEVar3,false);
      }
      break;
    default:
      if (1 < param_2 - 6U) {
        if (param_2 == 0x547) {
          __android_log_print(3,DAT_000ac86c + 0xac2ae,DAT_000ac870 + 0xac2a4,
                              *(undefined4 *)(param_1 + 0x68),param_1 + 0x78,"sendCommand",param_3);
          if (param_3 == 0) {
            *(undefined1 *)(param_1 + 0x5c9) = 0;
            ExynosCamera1Parameters::setLLSOn(*(ExynosCamera1Parameters **)(param_1 + 0x2c),0);
            pEVar7 = *(ExynosCamera1Parameters **)(param_1 + 0x2c);
            iVar1 = (**(code **)(*(int *)pEVar7 + 0x118))(pEVar7);
            ExynosCamera1Parameters::m_setShotMode(pEVar7,iVar1);
          }
          else if (*(char *)(param_1 + 0x5c9) != '\x01') {
            *(undefined1 *)(param_1 + 0x5c9) = 1;
            ExynosCamera1Parameters::setLLSOn(*(ExynosCamera1Parameters **)(param_1 + 0x2c),1);
            ExynosCamera1Parameters::m_setLLSShotMode(*(ExynosCamera1Parameters **)(param_1 + 0x2c))
            ;
          }
        }
        break;
      }
      iVar1 = getMaxNumDetectedFaces((ExynosCamera *)param_1);
      if (iVar1 == 0) {
        uVar6 = *(undefined4 *)(param_1 + 0x68);
        iVar5 = DAT_000ac8ec + 0xac60c;
        iVar1 = DAT_000ac8e8 + 0xac610;
LAB_000ac60e:
        uVar2 = 6;
      }
      else {
        if (param_3 != 1) {
          if (param_2 == 6) {
            __android_log_print(3,DAT_000ac8d0 + 0xac630,DAT_000ac8d4 + 0xac636,
                                *(undefined4 *)(param_1 + 0x68),param_1 + 0x78,"sendCommand");
            if ((*(char *)(param_1 + 0x5c8) != '\0') ||
               (iVar1 = startFaceDetection((ExynosCamera *)param_1), iVar1 != 0)) break;
            uVar6 = *(undefined4 *)(param_1 + 0x68);
            iVar1 = DAT_000ac8d8 + 0xac658;
            iVar5 = DAT_000ac8dc + 0xac65a;
          }
          else {
            __android_log_print(3,DAT_000ac8c0 + 0xac6cc,DAT_000ac8c4 + 0xac6d2,
                                *(undefined4 *)(param_1 + 0x68),param_1 + 0x78,"sendCommand");
            if ((*(char *)(param_1 + 0x5c8) == '\0') ||
               (iVar1 = stopFaceDetection((ExynosCamera *)param_1), iVar1 != 0)) break;
            uVar6 = *(undefined4 *)(param_1 + 0x68);
            iVar1 = DAT_000ac8c8 + 0xac6f4;
            iVar5 = DAT_000ac8cc + 0xac6fa;
          }
          goto LAB_000ac60e;
        }
        uVar6 = *(undefined4 *)(param_1 + 0x68);
        iVar5 = DAT_000ac8e4 + 0xac214;
        uVar2 = 3;
        iVar1 = DAT_000ac8e0 + 0xac21c;
      }
      __android_log_print(uVar2,iVar1,iVar5,uVar6,param_1 + 0x78,"sendCommand");
    }
    goto switchD_000ac036_caseD_5e5;
  }
  switch(param_2) {
  case 0x623:
    __android_log_print(3,DAT_000ac8ac + 0xac138,DAT_000ac8b0 + 0xac130,
                        *(undefined4 *)(param_1 + 0x68),param_1 + 0x78,"sendCommand");
    if (*(char *)(param_1 + 0xa34) != '\0') {
      *(undefined2 *)(param_1 + 0xa34) = 0x100;
    }
    ExynosCamera1Parameters::setSeriesShotMode(*(ExynosCamera1Parameters **)(param_1 + 0x2c),3,0);
    ExynosCamera1Parameters::setSeriesShotSaveLocation
              (*(ExynosCamera1Parameters **)(param_1 + 0x2c),param_3);
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x560));
    *(undefined4 *)(param_1 + 0x564) = *(undefined4 *)(param_1 + 0x568);
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x560));
    *(undefined4 *)(param_1 + 0xa0c) = 0;
    iVar1 = ExynosCamera1Parameters::getSeriesShotSaveLocation
                      (*(ExynosCamera1Parameters **)(param_1 + 0x2c));
    uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_30[0] = '\0';
    local_30[1] = '\0';
    local_30[2] = '\0';
    local_30[3] = '\0';
    local_20 = 0;
    if (iVar1 == 1) {
      uVar6 = 0xf;
      iVar1 = DAT_000ac8b4 + 0xac68c;
LAB_000ac68a:
      __strncpy_chk2(local_30,iVar1,0x13,0x14,uVar6);
    }
    else if (iVar1 == 0) {
      uVar6 = 0x14;
      iVar1 = DAT_000ac8b8 + 0xac1a2;
      goto LAB_000ac68a;
    }
    m_CheckBurstJpegSavingPath((ExynosCamera *)param_1,local_30);
    if (*(int *)(param_1 + 0xb88) == -1) {
      iVar1 = strncmp((char *)(param_1 + 0xa36),(char *)(DAT_000ac8bc + 0xac6b2),0x11);
      *(uint *)(param_1 + 0xb88) = (uint)(iVar1 == 0);
    }
    break;
  case 0x624:
    __android_log_print(3,DAT_000ac8a4 + 0xac47e,DAT_000ac8a8 + 0xac476,
                        *(undefined4 *)(param_1 + 0x68),param_1 + 0x78,"sendCommand");
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x560));
    *(undefined4 *)(param_1 + 0x564) = *(undefined4 *)(param_1 + 0x568);
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x560));
    iVar1 = getCameraId((ExynosCamera *)param_1);
    if (iVar1 == 0) {
      pEVar3 = (ExynosCameraActivitySpecialCapture *)
               ExynosCameraBufferManager::getAllocatedBufferCount
                         (*(ExynosCameraBufferManager **)(param_1 + 0x5c));
      iVar1 = (**(code **)(**(int **)(param_1 + 0x2c) + 0x11c))();
      if (iVar1 == 0) {
        ExynosCameraActivitySpecialCapture::setMultiCaptureMode(pEVar3,false);
      }
      else {
        ExynosCameraActivitySpecialCapture::setCaptureStep(pEVar3,8);
        (**(code **)(**(int **)(param_1 + 0x2c) + 0x120))(*(int **)(param_1 + 0x2c),0);
      }
    }
    iVar1 = (**(code **)(**(int **)(param_1 + 0x2c) + 0x124))();
    if (iVar1 == 1000) {
      pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x578));
      *(undefined4 *)(param_1 + 0x57c) = 0;
      *(undefined4 *)(param_1 + 0x580) = 0;
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x578));
      pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x56c));
      *(undefined4 *)(param_1 + 0x570) = 0;
      *(undefined4 *)(param_1 + 0x574) = 0;
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x56c));
      pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x584));
      *(undefined4 *)(param_1 + 0x588) = 0;
      *(undefined4 *)(param_1 + 0x58c) = 0;
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x584));
      pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x590));
      *(undefined4 *)(param_1 + 0x594) = 0;
      *(undefined4 *)(param_1 + 0x598) = 0;
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x590));
    }
    *(undefined1 *)(param_1 + 0xaa0) = 1;
    m_clearJpegCallbackThread((ExynosCamera *)param_1,false);
    ExynosCamera1Parameters::setSeriesShotMode(*(ExynosCamera1Parameters **)(param_1 + 0x2c),0,0);
    break;
  case 0x625:
    uVar6 = *(undefined4 *)(param_1 + 0x68);
    iVar5 = DAT_000ac8a0 + 0xac4e6;
    iVar1 = DAT_000ac89c + 0xac4ec;
    goto LAB_000ac4ea;
  case 0x626:
    break;
  case 0x627:
    __android_log_print(3,DAT_000ac894 + 0xac53e,DAT_000ac898 + 0xac536,
                        *(undefined4 *)(param_1 + 0x68),param_1 + 0x78,"sendCommand",param_3);
    ExynosCamera1Parameters::setBurstShotDuration(*(int *)(param_1 + 0x2c));
    break;
  default:
    if (param_2 == 0x5f1) {
      __android_log_print(3,DAT_000ac834 + 0xac370,DAT_000ac838 + 0xac366,
                          *(undefined4 *)(param_1 + 0x68),param_1 + 0x78,"sendCommand",param_3);
      ExynosCamera1Parameters::setDeviceOrientation
                (*(ExynosCamera1Parameters **)(param_1 + 0x2c),param_3);
      this = (ExynosCameraActivityUCTL *)
             ExynosCameraGraphicBufferAllocator::getGrallocUsage
                       (*(ExynosCameraGraphicBufferAllocator **)(param_1 + 0x5c));
      if (this != (ExynosCameraActivityUCTL *)0x0) {
        iVar1 = ExynosCamera1Parameters::getFdOrientation
                          (*(ExynosCamera1Parameters **)(param_1 + 0x2c));
        ExynosCameraActivityUCTL::setDeviceRotation(this,iVar1);
      }
    }
  }
switchD_000ac036_caseD_5e5:
  iVar1 = **(int **)(DAT_000ac8f8 + 0xac514) - local_18;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


