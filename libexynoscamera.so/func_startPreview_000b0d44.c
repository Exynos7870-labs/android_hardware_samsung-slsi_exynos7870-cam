/* Function: startPreview   @   000b0d44 */
/* Signature: undefined __thiscall startPreview(ExynosCamera * this) */

/* android::ExynosCamera::startPreview() */

void __thiscall android::ExynosCamera::startPreview(ExynosCamera *this)

{
  bool bVar1;
  ExynosCamera1Parameters *this_00;
  int *piVar2;
  ExynosCameraFrameSelector *pEVar3;
  uint uVar4;
  ExynosCameraActivitySpecialCapture *this_01;
  void *pvVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  ExynosCamera *pEVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  ExynosCameraBufferManager *pEVar12;
  pthread_mutex_t *ppVar13;
  ExynosCameraActivityControl *this_02;
  int iVar14;
  int iVar15;
  undefined8 uVar16;
  ExynosCamera *pEVar17;
  char *pcVar18;
  undefined4 uVar19;
  int *local_48;
  int *local_44;
  int local_40;
  timeval local_3c;
  timeval tStack_34;
  ExynosCamera *local_2c;
  int local_28;
  
  local_3c.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  tStack_34.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  tStack_34.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_28 = **(int **)(DAT_000b1a40 + 0xb0d5a);
  local_40 = *(int *)(DAT_000b1a44 + 0xb0d62) + 8;
  local_3c.tv_sec = 0;
  local_2c = (ExynosCamera *)0xb1a48;
  gettimeofday(&local_3c,(__timezone_ptr_t)0x0);
  pEVar9 = this + 0x78;
  pcVar18 = "startPreview";
  uVar19 = 0x1454;
  pEVar17 = pEVar9;
  __android_log_print(4,DAT_000b1a58 + 0xb0d96,DAT_000b1a5c + 0xb0d9c,*(undefined4 *)(this + 0x68),
                      pEVar9,"startPreview",0x1454);
  this_00 = *(ExynosCamera1Parameters **)(this + 0x2c);
  bVar1 = false;
  if (this_00 == (ExynosCamera1Parameters *)0x0) {
    if (*(int *)(this + 0x348) == 0) {
      pcVar18 = "startPreview";
      uVar19 = 0x1457;
      pEVar17 = pEVar9;
      __android_log_print(6,DAT_000b1a60 + 0xb0dd4,"[CAM_ID(%d)][%s]-INFO(%s[%d]) initialize HAL",
                          *(undefined4 *)(this + 0x68),pEVar9,"startPreview",0x1457);
      initialize(this);
      this_00 = *(ExynosCamera1Parameters **)(this + 0x2c);
      bVar1 = true;
    }
    else {
      this_00 = (ExynosCamera1Parameters *)0x0;
      bVar1 = false;
    }
  }
  this[0xaf4] = (ExynosCamera)0x0;
  this[0x2d4] = (ExynosCamera)0x0;
  this[0x9dc] = (ExynosCamera)0x0;
  this[0x9cd] = (ExynosCamera)0x0;
  this[0xb8c] = (ExynosCamera)0x0;
  this[0x9cc] = (ExynosCamera)0x0;
  *(undefined4 *)(this + 0xae8) = 0;
  *(undefined4 *)(this + 0xaf8) = 0;
  *(undefined4 *)(this + 0x344) = 0;
  ExynosCamera1Parameters::setIsThumbnailCallbackOn(this_00,false);
  if (this[0xb50] == (ExynosCamera)0x0) {
    gettimeofday((timeval *)(this + 0xb40),(__timezone_ptr_t)0x0);
    iVar7 = DAT_000b1a98;
    iVar6 = DAT_000b1a94 + 0xb0e38;
    this[0xb50] = (ExynosCamera)0x1;
    pcVar18 = "startPreview";
    uVar19 = 0x1479;
    pEVar17 = pEVar9;
    __android_log_print(3,iVar6,iVar7 + 0xb0e42,*(undefined4 *)(this + 0x68),pEVar9,"startPreview",
                        0x1479);
  }
  if (this[0x54] != (ExynosCamera)0x0) goto LAB_000b15f8;
  uVar10 = *(undefined4 *)(this + 0x68);
  iVar7 = ExynosCamera1Parameters::getVisionMode(*(ExynosCamera1Parameters **)(this + 0x2c));
  pcVar18 = "startPreview";
  uVar19 = 0x1482;
  pEVar17 = pEVar9;
  __android_log_print(4,DAT_000b1a9c + 0xb0e80,"[CAM_ID(%d)][%s]-INFO(%s[%d]): getVisionMode(%d)",
                      uVar10,pEVar9,"startPreview",0x1482,iVar7);
  iVar6 = ExynosCamera1Parameters::getVisionMode(*(ExynosCamera1Parameters **)(this + 0x2c));
  if (iVar6 == 1) {
    startPreviewVision(this);
    goto LAB_000b15f8;
  }
  if (this[0xb52] == (ExynosCamera)0x0) {
    ExynosCameraFrameManager::start(*(ExynosCameraFrameManager **)(this + 0x348));
    ExynosCamera1Parameters::updateTpuParameters(*(ExynosCamera1Parameters **)(this + 0x2c));
    m_setupFrameFactory(this);
  }
  else if (*(int *)(this + 0x30) == 0) {
    iVar6 = 0;
    iVar15 = DAT_000b1ad4 + 0xb0ec4;
    iVar14 = DAT_000b1ad8 + 0xb0ec6;
    do {
      if (200 < iVar6) {
        __android_log_print(6,DAT_000b1adc + 0xb0f3e,DAT_000b1ae0 + 0xb0f34,
                            *(undefined4 *)(this + 0x68),pEVar9,"startPreview",0x149f,iVar7);
        break;
      }
      usleep(5000);
      iVar6 = iVar6 + 1;
      if (iVar6 == (iVar6 / 0x14) * 0x14) {
        iVar7 = iVar6;
        __android_log_print(5,iVar15,iVar14,*(undefined4 *)(this + 0x68),pEVar9,"startPreview",
                            0x14a7,iVar6);
      }
    } while (*(int *)(this + 0x30) == 0);
  }
  if (*(code **)(this + 400) == (code *)0x0) {
LAB_000b0f68:
    uVar11 = *(undefined4 *)(this + 0x68);
    uVar10 = ExynosCamera1Parameters::getVisionMode(*(ExynosCamera1Parameters **)(this + 0x2c));
    pcVar18 = "startPreview";
    uVar19 = 0x14db;
    pEVar17 = pEVar9;
    __android_log_print(4,DAT_000b1aec + 0xb0f98,"[CAM_ID(%d)][%s]-INFO(%s[%d]): getVisionMode(%d)",
                        uVar11,pEVar9,"startPreview",0x14db,uVar10);
    iVar7 = ExynosCamera1Parameters::getVisionMode(*(ExynosCamera1Parameters **)(this + 0x2c));
    if (iVar7 == 1) {
      iVar7 = m_setVisionBuffers(this);
      if (iVar7 < 0) {
        pcVar18 = "startPreview";
        uVar19 = 0x14df;
        __android_log_print(6,DAT_000b1bd0 + 0xb10f8,DAT_000b1bd4 + 0xb10fe,
                            *(undefined4 *)(this + 0x68),pEVar9,"startPreview",0x14df,uVar10);
        pEVar17 = pEVar9;
        goto LAB_000b15f8;
      }
      iVar7 = m_setVisionCallbackBuffer(this);
      if (iVar7 < 0) {
        uVar19 = 0x14e5;
        uVar10 = *(undefined4 *)(this + 0x68);
        iVar7 = DAT_000b1bc8 + 0xb11ee;
        iVar6 = DAT_000b1bcc + 0xb11f0;
LAB_000b11f2:
        pcVar18 = "startPreview";
        __android_log_print(6,iVar7,iVar6,uVar10,pEVar9,"startPreview",uVar19);
        pEVar17 = pEVar9;
        goto LAB_000b15f8;
      }
      iVar7 = (**(code **)(**(int **)(this + 0x60) + 0x18))();
      if (iVar7 == 0) {
        iVar7 = (**(code **)(**(int **)(this + 0x60) + 8))(*(int **)(this + 0x60),1);
        uVar10 = *(undefined4 *)(this + 0x68);
        if (iVar7 < 0) {
          uVar19 = 0x14ec;
          iVar7 = DAT_000b1bb8 + 0xb124e;
          iVar6 = DAT_000b1bbc + 0xb1254;
          goto LAB_000b15c0;
        }
        pcVar18 = "startPreview";
        pEVar17 = pEVar9;
        __android_log_print(3,DAT_000b1bb0 + 0xb0ffc,DAT_000b1bb4 + 0xb1002,uVar10,pEVar9,
                            "startPreview");
      }
      ExynosCamera1Parameters::setFrameSkipCount(*(ExynosCamera1Parameters **)(this + 0x2c),8);
      iVar7 = m_startVisionInternal(this);
      if (-1 < iVar7) {
        (**(code **)(**(int **)(this + 0xb04) + 0x20))(*(int **)(this + 0xb04),0,0);
        goto LAB_000b15f8;
      }
      uVar19 = 0x14f6;
      uVar10 = *(undefined4 *)(this + 0x68);
      iVar7 = DAT_000b1bc0 + 0xb1238;
      iVar6 = DAT_000b1bc4 + 0xb123e;
LAB_000b15c0:
      pcVar18 = "startPreview";
      __android_log_print(6,iVar7,iVar6,uVar10,pEVar9,"startPreview",uVar19);
    }
    else {
      ExynosCamera1Parameters::setSeriesShotMode(*(ExynosCamera1Parameters **)(this + 0x2c),0,0);
      iVar7 = ExynosCamera1Parameters::increaseMaxBufferOfPreview
                        (*(ExynosCamera1Parameters **)(this + 0x2c));
      if (iVar7 == 1) {
        iVar7 = 0xf;
      }
      else {
        iVar7 = 0xc;
      }
      ExynosCamera1Parameters::setPreviewBufferCount
                (*(ExynosCamera1Parameters **)(this + 0x2c),iVar7);
      iVar7 = ExynosCamera1Parameters::getRestartPreview(*(ExynosCamera1Parameters **)(this + 0x2c))
      ;
      if ((iVar7 != 0) ||
         (iVar6 = *(int *)(this + 0xb1c),
         iVar7 = ExynosCamera1Parameters::getPreviewBufferCount
                           (*(ExynosCamera1Parameters **)(this + 0x2c)), bVar1 || iVar6 != iVar7)) {
        iVar7 = setPreviewWindow(this,*(preview_stream_ops **)(this + 0x50));
        if (iVar7 < 0) {
          uVar19 = 0x1519;
          uVar10 = *(undefined4 *)(this + 0x68);
          iVar7 = DAT_000b1ba8 + 0xb111a;
          iVar6 = DAT_000b1bac + 0xb1120;
          goto LAB_000b11f2;
        }
        uVar19 = ExynosCamera1Parameters::getPreviewBufferCount
                           (*(ExynosCamera1Parameters **)(this + 0x2c));
        *(undefined4 *)(this + 0xb1c) = uVar19;
      }
      if (this[0xb52] == (ExynosCamera)0x0) {
        __android_log_print(4,DAT_000b1af8 + 0xb1134,DAT_000b1afc + 0xb113a,
                            *(undefined4 *)(this + 0x68),pEVar9,"startPreview",0x152d);
        (**(code **)(**(int **)(this + 0x2b0) + 0x20))(*(int **)(this + 0x2b0),0,0);
      }
      else {
        iVar7 = m_setBuffers(this);
        if (iVar7 < 0) {
          pcVar18 = "startPreview";
          uVar19 = 0x1524;
          __android_log_print(6,DAT_000b1af0 + 0xb1210,DAT_000b1af4 + 0xb1216,
                              *(undefined4 *)(this + 0x68),pEVar9,"startPreview",0x1524);
          this[0x34c] = (ExynosCamera)0x0;
          goto LAB_000b15c6;
        }
        this[0x34c] = (ExynosCamera)0x1;
      }
      if (*(int *)(this + 0x9e0) == 0) {
        pEVar12 = *(ExynosCameraBufferManager **)(this + 0x314);
        pEVar3 = operator_new(0xc0);
        uVar19 = ExynosCameraFrameSelector::ExynosCameraFrameSelector
                           (pEVar3,*(ExynosCameraParameters **)(this + 0x2c),pEVar12,
                            *(ExynosCameraFrameManager **)(this + 0x348));
        *(undefined4 *)(this + 0x9e0) = uVar19;
        iVar7 = (**(code **)(**(int **)(this + 0x2c) + 0x14))(*(int **)(this + 0x2c));
        if ((iVar7 == 1) &&
           (uVar4 = ExynosCameraFrameSelector::setFrameHoldCount
                              (*(ExynosCameraFrameSelector **)(this + 0x9e0),3), 0x7fffffff < uVar4)
           ) {
          __android_log_print(6,DAT_000b1b00 + 0xb11b2,DAT_000b1b04 + 0xb11a6,
                              *(undefined4 *)(this + 0x68),pEVar9,"startPreview",0x1539,1);
        }
      }
      pEVar3 = *(ExynosCameraFrameSelector **)(this + 0x9e4);
      if (pEVar3 == (ExynosCameraFrameSelector *)0x0) {
        iVar7 = (**(code **)(**(int **)(this + 0x2c) + 0x10))();
        if ((iVar7 == 0) &&
           (iVar7 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPureIsp
                              (*(ExynosCamera1Parameters **)(this + 0x2c)), iVar7 != 1)) {
          pEVar12 = (ExynosCameraBufferManager *)0x0;
        }
        else {
          pEVar12 = *(ExynosCameraBufferManager **)(this + 0x324);
        }
        pEVar3 = operator_new(0xc0);
        pEVar3 = (ExynosCameraFrameSelector *)
                 ExynosCameraFrameSelector::ExynosCameraFrameSelector
                           (pEVar3,*(ExynosCameraParameters **)(this + 0x2c),pEVar12,
                            *(ExynosCameraFrameManager **)(this + 0x348));
        *(ExynosCameraFrameSelector **)(this + 0x9e4) = pEVar3;
      }
      if (*(ExynosCameraFrameSelector **)(this + 0x9e0) != (ExynosCameraFrameSelector *)0x0) {
        ExynosCameraFrameSelector::release(*(ExynosCameraFrameSelector **)(this + 0x9e0));
        pEVar3 = *(ExynosCameraFrameSelector **)(this + 0x9e4);
      }
      if (pEVar3 != (ExynosCameraFrameSelector *)0x0) {
        ExynosCameraFrameSelector::release(pEVar3);
      }
      this_01 = (ExynosCameraActivitySpecialCapture *)
                ExynosCameraBufferManager::getAllocatedBufferCount
                          (*(ExynosCameraBufferManager **)(this + 0x5c));
      ExynosCameraActivitySpecialCapture::resetOISCaptureFcount(this_01);
      iVar7 = (**(code **)(**(int **)(this + 0x30) + 0x18))();
      if ((iVar7 == 0) && (this[0xb52] == (ExynosCamera)0x0)) {
        iVar7 = (**(code **)(**(int **)(this + 0x30) + 8))(*(int **)(this + 0x30),1);
        uVar10 = *(undefined4 *)(this + 0x68);
        if (iVar7 < 0) {
          uVar19 = 0x1584;
          iVar7 = DAT_000b1b10 + 0xb15be;
          iVar6 = DAT_000b1b14 + 0xb15c0;
          goto LAB_000b15c0;
        }
        __android_log_print(3,DAT_000b1b08 + 0xb12ca,DAT_000b1b0c + 0xb12d0,uVar10,pEVar9,
                            "startPreview");
      }
      if (*(int *)(this + 0xb18) != 0) {
        android::Thread::join();
      }
      if (this[0xb52] == (ExynosCamera)0x0) {
        iVar7 = ExynosCamera1Parameters::getUseFastenAeStable
                          (*(ExynosCamera1Parameters **)(this + 0x2c));
        if ((((iVar7 != 1) || (iVar7 = (**(code **)(**(int **)(this + 0x2c) + 0x10c))(), iVar7 != 0)
             ) || (iVar7 = (**(code **)(**(int **)(this + 0x2c) + 0xa0))(), iVar7 != 0)) ||
           (this[0xaec] == (ExynosCamera)0x0)) {
          iVar7 = (**(code **)(**(int **)(this + 0x2c) + 0x10c))();
          iVar6 = 8;
          if (iVar7 != 0) {
            iVar6 = 10;
          }
          goto LAB_000b135e;
        }
        iVar7 = m_fastenAeStable(this);
        if (-1 < iVar7) {
          iVar6 = 0;
          ExynosCamera1Parameters::setUseFastenAeStable
                    (*(ExynosCamera1Parameters **)(this + 0x2c),false);
          goto LAB_000b135e;
        }
        uVar10 = *(undefined4 *)(this + 0x68);
        iVar7 = DAT_000b1b20 + 0xb1a38;
        iVar6 = DAT_000b1b24 + 0xb1a3a;
        uVar19 = 0x15b1;
      }
      else {
        m_waitFastenAeThreadEnd(this);
        if (*(int *)(this + 0xb54) < 0) {
          pcVar18 = "startPreview";
          uVar19 = 0x159d;
          __android_log_print(6,DAT_000b1b18 + 0xb14e0,DAT_000b1b1c + 0xb14e6,
                              *(undefined4 *)(this + 0x68),pEVar9,"startPreview",0x159d);
          goto LAB_000b15c6;
        }
        iVar6 = 8;
LAB_000b135e:
        iVar7 = (**(code **)(**(int **)(this + 0x2c) + 0x114))();
        if (iVar7 == 1) {
          pvVar5 = operator_new(0x7df0);
          (**(code **)(**(int **)(this + 0x2c) + 8))(*(int **)(this + 0x2c),pvVar5);
          __android_log_print(3,DAT_000b1b28 + 0xb13a4,DAT_000b1b2c + 0xb139a,
                              *(undefined4 *)(this + 0x68),pEVar9,"startPreview",0x15d7);
          uVar4 = (**(code **)(**(int **)(this + 0x30) + 0xa4))
                            (*(int **)(this + 0x30),0x9a1037,*(undefined4 *)((int)pvVar5 + 0x234),
                             100);
          if (0x7fffffff < uVar4) {
            __android_log_print(6,DAT_000b1b30 + 0xb13e8,DAT_000b1b34 + 0xb13ea,
                                *(undefined4 *)(this + 0x68),pEVar9,"startPreview",0x15db,uVar4);
          }
          uVar4 = (**(code **)(**(int **)(this + 0x30) + 0xa4))
                            (*(int **)(this + 0x30),0x9a1038,*(undefined4 *)((int)pvVar5 + 0x238),
                             100);
          if (0x7fffffff < uVar4) {
            __android_log_print(6,DAT_000b1b38 + 0xb1426,DAT_000b1b3c + 0xb1428,
                                *(undefined4 *)(this + 0x68),pEVar9,"startPreview",0x15df,uVar4);
          }
          operator_delete(pvVar5);
        }
        if ((this[0xb52] == (ExynosCamera)0x0) &&
           (ExynosCamera1Parameters::setFrameSkipCount
                      (*(ExynosCamera1Parameters **)(this + 0x2c),iVar6),
           this[0xb52] == (ExynosCamera)0x0)) {
          android::Thread::join();
        }
        if (this[0x34c] != (ExynosCamera)0x0) {
          iVar7 = m_startPreviewInternal(this);
          if (-1 < iVar7) {
            iVar14 = (**(code **)(**(int **)(this + 0x2c) + 0x14))();
            iVar7 = DAT_000b1b44;
            if (iVar14 == 1) {
              iVar7 = ExynosCamera1Parameters::getEffectRecordingHint
                                (*(ExynosCamera1Parameters **)(this + 0x2c));
              if (((iVar7 == 0) &&
                  (iVar7 = ExynosCamera1Parameters::getDualRecordingHint
                                     (*(ExynosCamera1Parameters **)(this + 0x2c)), iVar7 == 0)) &&
                 (iVar7 = ExynosCamera1Parameters::getUHDRecordingMode
                                    (*(ExynosCamera1Parameters **)(this + 0x2c)), iVar7 == 0)) {
                (**(code **)(**(int **)(this + 0x2b4) + 0x20))(*(int **)(this + 0x2b4),0,0);
              }
            }
            else {
              *(undefined4 *)(this + 0x40) = *(undefined4 *)(this + 0x30);
              __android_log_print(3,DAT_000b1b40 + 0xb1538,iVar7 + 0xb152a,
                                  *(undefined4 *)(this + 0x68),pEVar9,"startPreview",0x1621);
              (**(code **)(**(int **)(this + 0x1b8) + 0x1c))();
            }
            iVar7 = ExynosCamera1Parameters::getEffectRecordingHint
                              (*(ExynosCamera1Parameters **)(this + 0x2c));
            if (((iVar7 == 0) &&
                (iVar7 = ExynosCamera1Parameters::getDualRecordingHint
                                   (*(ExynosCamera1Parameters **)(this + 0x2c)), iVar7 == 0)) &&
               (iVar7 = ExynosCamera1Parameters::getUHDRecordingMode
                                  (*(ExynosCamera1Parameters **)(this + 0x2c)), iVar7 == 0)) {
              iVar7 = getCameraId(this);
              if ((iVar7 == 1) &&
                 (iVar7 = ExynosCamera1Parameters::getIntelligentMode
                                    (*(ExynosCamera1Parameters **)(this + 0x2c)), iVar7 == 1)) {
                __android_log_print(3,DAT_000b1b48 + 0xb15a6,DAT_000b1b4c + 0xb159c,
                                    *(undefined4 *)(this + 0x68),pEVar9,"startPreview",0x1631);
              }
              else {
                (**(code **)(**(int **)(this + 0x2b8) + 0x20))(*(int **)(this + 0x2b8),0,0);
              }
            }
            iVar7 = *(int *)(this + 0x50);
            if (iVar7 != 0) {
              pcVar8 = *(code **)(iVar7 + 0x28);
              uVar16 = systemTime(1);
              uVar19 = (undefined4)((ulonglong)uVar16 >> 0x20);
              (*pcVar8)(iVar7,uVar19,(int)uVar16,uVar19);
            }
            iVar7 = (**(code **)(**(int **)(this + 0x2c) + 0x10c))();
            if ((iVar7 == 1) && (iVar7 = getCameraId(this), iVar7 == 1)) {
              pcVar18 = "startPreview";
              uVar19 = 0x163f;
              pEVar17 = pEVar9;
              __android_log_print(3,DAT_000b1b70 + 0xb16de,DAT_000b1b74 + 0xb16e0,
                                  *(undefined4 *)(this + 0x68),pEVar9,"startPreview",0x163f,0);
              piVar2 = *(int **)(this + 0x238);
            }
            else {
              iVar7 = ExynosCamera1Parameters::getReprocessingBayerMode
                                (*(ExynosCamera1Parameters **)(this + 0x2c));
              if (iVar7 == 3) {
                __android_log_print(3,DAT_000b1b50 + 0xb1784,DAT_000b1b54 + 0xb1786,
                                    *(undefined4 *)(this + 0x68),pEVar9,"startPreview",0x1649,0);
                local_48 = *(int **)(this + 0x238);
                iVar7 = *(int *)(this + 0x1d0);
                if (local_48 != (int *)0x0) {
                  android::RefBase::incStrong((void *)((int)local_48 + *(int *)(*local_48 + -0xc)));
                }
                ppVar13 = (pthread_mutex_t *)(iVar7 + 8);
                pthread_mutex_lock(ppVar13);
                sp<android::FrameWorker>::operator=
                          ((sp<android::FrameWorker> *)(iVar7 + 0x2c),(sp *)&local_48);
                pthread_mutex_unlock(ppVar13);
                if (local_48 != (int *)0x0) {
                  android::RefBase::decStrong((void *)((int)local_48 + *(int *)(*local_48 + -0xc)));
                }
              }
              else if (iVar7 == 1) {
                iVar7 = *(int *)(this + 0x1d0);
                local_44 = (int *)0x0;
                ppVar13 = (pthread_mutex_t *)(iVar7 + 8);
                pthread_mutex_lock(ppVar13);
                sp<android::FrameWorker>::operator=
                          ((sp<android::FrameWorker> *)(iVar7 + 0x2c),(sp *)&local_44);
                pthread_mutex_unlock(ppVar13);
                if (local_44 != (int *)0x0) {
                  android::RefBase::decStrong((void *)((int)local_44 + *(int *)(*local_44 + -0xc)));
                }
                __android_log_print(3,DAT_000b1b58 + 0xb1742,DAT_000b1b5c + 0xb1748,
                                    *(undefined4 *)(this + 0x68),pEVar9,"startPreview",0x1645,0);
                (**(code **)(**(int **)(this + 0x238) + 0x20))(*(int **)(this + 0x238),0xfffffff8,0)
                ;
              }
              else {
                __android_log_print(4,DAT_000b1b60 + 0xb17f4,DAT_000b1b64 + 0xb17ea,
                                    *(undefined4 *)(this + 0x68),pEVar9,"startPreview",0x164d,0);
              }
              pcVar18 = "startPreview";
              uVar19 = 0x1650;
              pEVar17 = pEVar9;
              __android_log_print(3,DAT_000b1b68 + 0xb1814,DAT_000b1b6c + 0xb180a,
                                  *(undefined4 *)(this + 0x68),pEVar9,"startPreview",0x1650,1);
              piVar2 = *(int **)(this + 0x23c);
            }
            (**(code **)(*piVar2 + 0x20))(piVar2,0xfffffff8,0);
            iVar7 = android::Thread::isRunning();
            if (iVar7 == 0) {
              (**(code **)(**(int **)(this + 0x9b0) + 0x1c))();
            }
            (**(code **)(**(int **)(this + 0x1cc) + 0x20))(*(int **)(this + 0x1cc),0xfffffffc,0);
            (**(code **)(**(int **)(this + 0x1c0) + 0x20))(*(int **)(this + 0x1c0),0,0);
            iVar7 = (**(code **)(**(int **)(this + 0x2c) + 0x114))();
            if (iVar7 == 0) {
              (**(code **)(**(int **)(this + 0x310) + 0x20))(*(int **)(this + 0x310),0,0);
            }
            (**(code **)(**(int **)(this + 0x9c4) + 0x20))(*(int **)(this + 0x9c4),0,0);
            iVar7 = (**(code **)(**(int **)(this + 0x2c) + 0x128))();
            if ((iVar7 == 1) && (this[0xad4] == (ExynosCamera)0x0)) {
              pcVar18 = "startPreview";
              uVar19 = 0x1660;
              pEVar17 = pEVar9;
              __android_log_print(3,DAT_000b1b78 + 0xb18b6,DAT_000b1b7c + 0xb18ae,
                                  *(undefined4 *)(this + 0x68),pEVar9,"startPreview",0x1660);
              this[0xad4] = (ExynosCamera)0x1;
              if (iVar6 != 0) {
                this[0xad5] = (ExynosCamera)0x1;
              }
              iVar7 = (**(code **)(**(int **)(this + 0x2c) + 0x14))();
              if (iVar7 == 1) {
                iVar7 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA
                                  (*(ExynosCamera1Parameters **)(this + 0x2c));
                if (iVar7 == 1) {
                  (**(code **)(**(int **)(this + 0x44) + 0x84))(*(int **)(this + 0x44),0xdd,0);
                  (**(code **)(**(int **)(this + 0x44) + 0x84))(*(int **)(this + 0x44),0xde,0);
                }
                (**(code **)(**(int **)(this + 0x2b4) + 0x20))(*(int **)(this + 0x2b4),0,0);
                android::Thread::join();
              }
              (**(code **)(**(int **)(this + 0x4d0) + 0x20))(*(int **)(this + 0x4d0),0,0);
            }
            bVar1 = (bool)ExynosCamera1Parameters::getFaceDetectionMode
                                    (*(ExynosCamera1Parameters **)(this + 0x2c),true);
            m_startFaceDetection(this,bVar1);
            iVar7 = ExynosCamera1Parameters::getUseFastenAeStable
                              (*(ExynosCamera1Parameters **)(this + 0x2c));
            if ((((iVar7 == 1) &&
                 (iVar7 = (**(code **)(**(int **)(this + 0x2c) + 0x114))(), iVar7 == 0)) &&
                (iVar7 = (**(code **)(**(int **)(this + 0x2c) + 0x10c))(), iVar7 == 0)) &&
               ((iVar7 = (**(code **)(**(int **)(this + 0x2c) + 0xa0))(), iVar7 == 0 &&
                (this[0xaec] != (ExynosCamera)0x0)))) {
              ExynosCameraActivityControl::setAutoFocusMode
                        (*(ExynosCameraActivityControl **)(this + 0x5c),2);
              ExynosCamera1Parameters::setUseFastenAeStable
                        (*(ExynosCamera1Parameters **)(this + 0x2c),false);
              this_02 = *(ExynosCameraActivityControl **)(this + 0x5c);
              iVar7 = (**(code **)(**(int **)(this + 0x2c) + 0xa4))();
              ExynosCameraActivityControl::setAutoFocusMode(this_02,iVar7);
              this[0xaec] = (ExynosCamera)0x0;
              ExynosCamera1Parameters::setIsFirstStartFlag
                        (*(ExynosCamera1Parameters **)(this + 0x2c),false);
            }
            this[0xa34] = (ExynosCamera)0x1;
            iVar7 = getCameraId(this);
            if (((iVar7 == 1) && (*(int *)(this + 0xb38) != 0)) &&
               (uVar4 = uni_plugin_init(), 0x7fffffff < uVar4)) {
              pEVar17 = pEVar9;
              __android_log_print(6,DAT_000b1b80 + 0xb19e0,DAT_000b1b84 + 0xb19e2,
                                  *(undefined4 *)(this + 0x68),pEVar9);
            }
            iVar7 = getCameraId(this);
            if ((iVar7 == 1) && (*(int *)(this + 0xb3c) != 0)) {
              iVar7 = uni_plugin_init();
              if (iVar7 < 0) {
                iVar7 = DAT_000b1b90 + 0xb1a1a;
                iVar6 = DAT_000b1b94 + 0xb1a1c;
              }
              else {
                iVar7 = DAT_000b1b88 + 0xb1a0c;
                iVar6 = DAT_000b1b8c + 0xb1a10;
              }
              __android_log_print(6,iVar7,iVar6,*(undefined4 *)(this + 0x68),pEVar9);
              pEVar17 = pEVar9;
            }
            this[0xb52] = (ExynosCamera)0x0;
            goto LAB_000b15f8;
          }
          uVar10 = *(undefined4 *)(this + 0x68);
          iVar6 = DAT_000b1b9c + 0xb1508;
          uVar19 = 0x1610;
          iVar7 = DAT_000b1b98 + 0xb1510;
          goto LAB_000b15c0;
        }
        uVar10 = *(undefined4 *)(this + 0x68);
        iVar6 = DAT_000b1ba4 + 0xb14ba;
        uVar19 = 0x1609;
        iVar7 = DAT_000b1ba0 + 0xb14c2;
      }
      pcVar18 = "startPreview";
      __android_log_print(6,iVar7,iVar6,uVar10,pEVar9,"startPreview",uVar19);
    }
  }
  else {
    piVar2 = (int *)(**(code **)(this + 400))(0xffffffff,0xd00,1,*(undefined4 *)(this + 0x194));
    *(int **)(this + 0x9a0) = piVar2;
    if ((piVar2 != (int *)0x0) && (*piVar2 != -1)) goto LAB_000b0f68;
    pcVar18 = "startPreview";
    uVar19 = 0x14c3;
    __android_log_print(6,DAT_000b1ae4 + 0xb1052,DAT_000b1ae8 + 0xb1046,*(undefined4 *)(this + 0x68)
                        ,pEVar9,"startPreview",0x14c3,0xd00);
    *(undefined4 *)(this + 0x9a0) = 0;
  }
LAB_000b15c6:
  if (this[0xb52] != (ExynosCamera)0x0) {
    m_waitFastenAeThreadEnd(this);
  }
  this[0xb52] = (ExynosCamera)0x0;
  if (*(int *)(this + 0xb18) != 0) {
    android::Thread::join();
  }
  ExynosCameraFrameManager::stop(*(ExynosCameraFrameManager **)(this + 0x348));
  android::Thread::join();
  m_releaseBuffers(this);
  pEVar17 = pEVar9;
LAB_000b15f8:
  local_40 = *(int *)(DAT_000b1bd8 + 0xb1602) + 8;
  gettimeofday(&tStack_34,(__timezone_ptr_t)0x0);
  if (local_2c == (ExynosCamera *)0x0) {
    iVar7 = DAT_000b1be4 + 0xb165c;
    iVar6 = DAT_000b1be8 + 0xb165e;
  }
  else {
    iVar7 = DAT_000b1bdc + 0xb164e;
    iVar6 = DAT_000b1be0 + 0xb1650;
    pEVar17 = local_2c;
  }
  __android_log_print(3,iVar7,iVar6,
                      (tStack_34.tv_sec - local_3c.tv_sec) * 1000 +
                      (tStack_34.tv_usec / 1000 - local_3c.tv_usec / 1000),pEVar17,pcVar18,uVar19);
  iVar7 = **(int **)(DAT_000b1bec + 0xb166c) - local_28;
  if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar7);
  }
  return;
}


