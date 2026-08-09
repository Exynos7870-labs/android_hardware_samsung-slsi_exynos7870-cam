/* Function: takePicture   @   000b79f0 */
/* Signature: undefined __thiscall takePicture(ExynosCamera * this) */

/* android::ExynosCamera::takePicture() */

void __thiscall android::ExynosCamera::takePicture(ExynosCamera *this)

{
  ExynosCameraActivityFlash *this_00;
  ExynosCameraActivitySpecialCapture *this_01;
  ExynosCameraActivityAutofocus *this_02;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ExynosCamera1Parameters *this_03;
  uint uVar6;
  uint uVar7;
  ExynosCameraBufferManager *this_04;
  bool bVar8;
  ExynosCameraFrameSelector *pEVar9;
  undefined4 uVar10;
  int *piVar11;
  pthread_mutex_t *__mutex;
  int iVar12;
  undefined4 uVar13;
  pthread_mutex_t *__mutex_00;
  code *pcVar14;
  ExynosCamera *pEVar15;
  uint uVar16;
  int local_30;
  ExynosCameraFrame *local_2c;
  int local_28;
  
  __mutex_00 = (pthread_mutex_t *)(this + 0x560);
  local_28 = **(int **)(DAT_000b8684 + 0xb7a04);
  pthread_mutex_lock(__mutex_00);
  iVar12 = *(int *)(this + 0x564);
  pthread_mutex_unlock(__mutex_00);
  local_2c = (ExynosCameraFrame *)0x0;
  this_00 = (ExynosCameraActivityFlash *)
            ExynosCameraActivityControl::getFlashMgr(*(ExynosCameraActivityControl **)(this + 0x5c))
  ;
  this_01 = (ExynosCameraActivitySpecialCapture *)
            ExynosCameraBufferManager::getAllocatedBufferCount
                      (*(ExynosCameraBufferManager **)(this + 0x5c));
  this_02 = (ExynosCameraActivityAutofocus *)
            ExynosCameraScalableSensor::getMode(*(ExynosCameraScalableSensor **)(this + 0x5c));
  if (this[0x54] == (ExynosCamera)0x0) {
    uVar10 = *(undefined4 *)(this + 0x68);
    iVar1 = DAT_000b8800 + 0xb7aea;
    iVar12 = DAT_000b87fc + 0xb7af0;
  }
  else {
    android::Thread::join();
    if (*(int **)(this + 0x2c) == (int *)0x0) {
      uVar10 = *(undefined4 *)(this + 0x68);
      iVar1 = DAT_000b87f8 + 0xb7b06;
      iVar12 = DAT_000b87f4 + 0xb7b0c;
    }
    else {
      iVar1 = (**(code **)(**(int **)(this + 0x2c) + 0x124))();
      iVar2 = (**(code **)(**(int **)(this + 0x2c) + 0x154))();
      iVar3 = ExynosCamera1Parameters::getReprocessingBayerMode
                        (*(ExynosCamera1Parameters **)(this + 0x2c));
      iVar4 = ExynosCamera1Parameters::getVisionMode(*(ExynosCamera1Parameters **)(this + 0x2c));
      if (iVar4 == 1) {
        iVar12 = DAT_000b87e8 + 0xb866a;
        __android_log_print(5,iVar12,DAT_000b87ec + 0xb8674,*(undefined4 *)(this + 0x68),this + 0x78
                            ,"takePicture",0x27ec);
                    /* WARNING: Subroutine does not return */
        __android_log_assert(0,iVar12,DAT_000b87f0 + 0xb8680);
      }
      iVar4 = (**(code **)(**(int **)(this + 0x2c) + 0x9c))();
      if ((iVar4 == 0) && (iVar4 = (**(code **)(**(int **)(this + 0x2c) + 0x118))(), iVar4 != 9)) {
        this[0xae4] = (ExynosCamera)0x0;
      }
      else {
        this[0xae4] = (ExynosCamera)0x1;
        iVar4 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPureIsp
                          (*(ExynosCamera1Parameters **)(this + 0x2c));
        if (iVar4 == 1) {
          pEVar9 = *(ExynosCameraFrameSelector **)(this + 0x9e4);
          iVar4 = m_getBayerPipeId(this);
          iVar5 = (**(code **)(**(int **)(this + 0x30) + 0xb8))(*(int **)(this + 0x30),2);
          ExynosCameraFrameSelector::clearList(pEVar9,iVar4,false,iVar5);
        }
      }
      ExynosCameraActivityFlash::setCaptureStatus(this_00,true);
      (**(code **)(**(int **)(this + 0x2c) + 0x180))(*(int **)(this + 0x2c),0);
      if (this[0xadc] != (ExynosCamera)0x0) {
        iVar5 = DAT_000b8694 + 0xb7b48;
        iVar4 = 0;
        do {
          usleep(200000);
          __android_log_print(4,iVar5,
                              "[CAM_ID(%d)][%s]-INFO(%s[%d]) retryCount(%d) m_resetPreview(%d)",
                              *(undefined4 *)(this + 0x68),this + 0x78,"takePicture",0x28af,
                              iVar4 + 1,this[0xadc]);
          if (8 < iVar4) break;
          iVar4 = iVar4 + 1;
        } while (this[0xadc] != (ExynosCamera)0x0);
      }
      if (iVar12 < 0) {
        uVar10 = *(undefined4 *)(this + 0x68);
        iVar12 = DAT_000b87e0 + 0xb7bbe;
        iVar1 = DAT_000b87e4 + 0xb7bc0;
      }
      else {
        if (iVar12 == 0) {
          if (iVar1 == 0) {
            __mutex = (pthread_mutex_t *)(this + 0x2c8);
            pthread_mutex_lock(__mutex);
            if (this[0x55] != (ExynosCamera)0x0) {
              __android_log_print(6,DAT_000b86d8 + 0xb7f24,
                                  "[CAM_ID(%d)][%s]-ERR(%s[%d]): take picture is inprogressing",
                                  *(undefined4 *)(this + 0x68),this + 0x78,"takePicture",0x28ba);
              pthread_mutex_unlock(__mutex);
              goto LAB_000b7bc8;
            }
            pthread_mutex_unlock(__mutex);
            iVar1 = 1;
          }
          pthread_mutex_lock(__mutex_00);
          *(int *)(this + 0x564) = *(int *)(this + 0x568) + iVar1;
          pthread_mutex_unlock(__mutex_00);
        }
        uVar10 = *(undefined4 *)(this + 0x68);
        pthread_mutex_lock(__mutex_00);
        uVar13 = *(undefined4 *)(this + 0x564);
        pthread_mutex_unlock(__mutex_00);
        pEVar15 = this + 0x78;
        __android_log_print(4,DAT_000b8718 + 0xb7c42,DAT_000b871c + 0xb7c36,uVar10,pEVar15,
                            "takePicture",0x28c8,uVar13,iVar2,iVar1);
        m_printExynosCameraInfo(this,"takePicture");
        iVar12 = ExynosCamera1Parameters::checkSTRCaptureMode
                           (*(ExynosCamera1Parameters **)(this + 0x2c));
        if ((iVar12 == 1) && (*(int *)(this + 0xb38) != 0)) {
          this_03 = *(ExynosCamera1Parameters **)(this + 0x2c);
          bVar8 = true;
        }
        else {
          this_03 = *(ExynosCamera1Parameters **)(this + 0x2c);
          bVar8 = false;
        }
        ExynosCamera1Parameters::setSTRCaptureEnable(this_03,bVar8);
        iVar12 = (**(code **)(**(int **)(this + 0x2c) + 0x14))();
        if (iVar12 == 1) {
          android::Thread::join();
          if ((*(int *)(this + 0x24) == 0) ||
             (((iVar12 = (**(code **)(**(int **)(this + 0x2c) + 200))(), iVar12 != 0x3132564e &&
               (iVar12 = (**(code **)(**(int **)(this + 0x2c) + 0x160))(), iVar12 == 0)) &&
              (this[0xae4] == (ExynosCamera)0x0)))) {
            iVar12 = 7;
          }
          else {
            iVar12 = 8;
          }
          uVar10 = *(undefined4 *)(this + iVar12 * 4 + 4);
          *(undefined4 *)(this + 0x40) = uVar10;
          *(undefined4 *)(this + 0x44) = uVar10;
          iVar12 = (**(code **)(**(int **)(this + 0x2c) + 0xbc))();
          if (iVar12 != 0) {
            __android_log_print(3,DAT_000b8720 + 0xb7cda,DAT_000b8724 + 0xb7ce0,
                                *(undefined4 *)(this + 0x68),pEVar15,"takePicture",0x28e7,iVar12);
          }
          piVar11 = *(int **)(this + 0x44);
          pcVar14 = *(code **)(*piVar11 + 0xa8);
          uVar10 = (**(code **)(*piVar11 + 0xb8))(piVar11,0xd0);
          uVar6 = (*pcVar14)(piVar11,0x980914,iVar12,0xcf,uVar10);
          if (uVar6 == 0) goto LAB_000b7d32;
          __android_log_print(5,DAT_000b8728 + 0xb7d22,DAT_000b872c + 0xb7d28,
                              *(undefined4 *)(this + 0x68),pEVar15,"takePicture",0x28ee,iVar12);
        }
        else {
LAB_000b7d32:
          uVar6 = 0;
        }
        if (iVar3 == 4) {
          this_04 = *(ExynosCameraBufferManager **)(this + 0x314);
LAB_000b7dc4:
          iVar12 = ExynosCameraBufferManager::getNumOfAvailableBuffer(this_04);
          if (0 < iVar12) {
            (**(code **)(**(int **)(this + 0x30) + 0x8c))(*(int **)(this + 0x30),1);
          }
        }
        else if (iVar3 == 3) {
          uVar7 = m_getBayerPipeId(this);
          iVar12 = ExynosCameraBufferManager::getNumOfAvailableBuffer
                             (*(ExynosCameraBufferManager **)(this + 0x314));
          if (0 < iVar12) {
            (**(code **)(**(int **)(this + 0x30) + 0x88))(*(int **)(this + 0x30),1);
            iVar12 = generateFrame(this,-1,&local_2c);
            if (iVar12 < 0) {
              uVar10 = 0x28fa;
              uVar13 = *(undefined4 *)(this + 0x68);
              iVar12 = DAT_000b8738 + 0xb815a;
              iVar1 = DAT_000b873c + 0xb815c;
            }
            else {
              (**(code **)(**(int **)(this + 0x30) + 0x88))(*(int **)(this + 0x30),0);
              uVar6 = m_setupEntity(this,uVar7,local_2c,(ExynosCameraBuffer *)0x0,
                                    (ExynosCameraBuffer *)0x0);
              if (-1 < (int)uVar6) {
                (**(code **)(**(int **)(this + 0x30) + 0x44))
                          (*(int **)(this + 0x30),*(undefined4 *)(this + 0x1b0),uVar7);
                (**(code **)(**(int **)(this + 0x30) + 0x40))
                          (*(int **)(this + 0x30),&local_2c,uVar7);
                goto LAB_000b7db4;
              }
              uVar10 = 0x2901;
              uVar13 = *(undefined4 *)(this + 0x68);
              iVar12 = DAT_000b8730 + 0xb817e;
              iVar1 = DAT_000b8734 + 0xb8184;
            }
            __android_log_print(6,iVar12,iVar1,uVar13,pEVar15,"takePicture",uVar10);
            goto LAB_000b7bc8;
          }
LAB_000b7db4:
          (**(code **)(**(int **)(this + 0x30) + 0x5c))(*(int **)(this + 0x30),uVar7);
        }
        else {
          iVar12 = (**(code **)(**(int **)(this + 0x2c) + 0xa0))();
          if ((iVar12 == 1) &&
             (iVar12 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPureIsp
                                 (*(ExynosCamera1Parameters **)(this + 0x2c)), iVar12 == 1)) {
            this_04 = *(ExynosCameraBufferManager **)(this + 0x324);
            goto LAB_000b7dc4;
          }
        }
        pthread_mutex_lock(__mutex_00);
        iVar12 = *(int *)(this + 0x564);
        pthread_mutex_unlock(__mutex_00);
        if (iVar12 != iVar1) {
          if (((1 < iVar2 - 1U) && (this[0xae4] == (ExynosCamera)0x0)) &&
             ((iVar12 = (**(code **)(**(int **)(this + 0x2c) + 200))(), iVar12 != 0x3132564e &&
              (iVar12 = (**(code **)(**(int **)(this + 0x2c) + 0x118))(), iVar12 != 0x1b)))) {
            android::Thread::join();
            iVar12 = (**(code **)(**(int **)(this + 0x544) + 0x1c))();
            if (iVar12 < 0) {
              uVar10 = *(undefined4 *)(this + 0x68);
              iVar1 = DAT_000b8744 + 0xb850c;
              iVar12 = DAT_000b8740 + 0xb8514;
              goto LAB_000b7bbe;
            }
          }
          uVar10 = *(undefined4 *)(this + 0x68);
          pthread_mutex_lock(__mutex_00);
          uVar13 = *(undefined4 *)(this + 0x564);
          pthread_mutex_unlock(__mutex_00);
          __android_log_print(4,DAT_000b8748 + 0xb7eae,DAT_000b874c + 0xb7eb0,uVar10,pEVar15,
                              "takePicture",0x2b20,uVar13);
          pthread_mutex_lock(__mutex_00);
          iVar12 = 0;
          if (0 < *(int *)(this + 0x564)) {
            iVar12 = *(int *)(this + 0x564) + -1;
          }
          *(int *)(this + 0x564) = iVar12;
          pthread_mutex_unlock(__mutex_00);
          iVar12 = (**(code **)(**(int **)(this + 0x2c) + 0x14))();
          if (iVar12 == 0) {
            this[0x55] = (ExynosCamera)0x1;
          }
          goto LAB_000b7bc8;
        }
        this[0xaa0] = (ExynosCamera)0x0;
        *(undefined4 *)(this + 0xa9c) = 0;
        iVar12 = (**(code **)(**(int **)(this + 0x2c) + 0x14))();
        if ((iVar12 == 1) &&
           (iVar12 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA
                               (*(ExynosCamera1Parameters **)(this + 0x2c)), iVar12 == 0)) {
          pEVar9 = *(ExynosCameraFrameSelector **)(this + 0x9e0);
        }
        else {
          pEVar9 = *(ExynosCameraFrameSelector **)(this + 0x9e4);
        }
        ExynosCameraFrameSelector::setIsFirstFrame(pEVar9,true);
        iVar12 = ExynosCamera1Parameters::getScalableSensorMode
                           (*(ExynosCamera1Parameters **)(this + 0x2c));
        if (iVar12 == 1) {
          ExynosCamera1Parameters::setScalableSensorMode
                    (*(ExynosCamera1Parameters **)(this + 0x2c),false);
          stopPreview(this);
          setPreviewWindow(this,*(preview_stream_ops **)(this + 0x50));
          startPreview(this);
          ExynosCamera1Parameters::setScalableSensorMode
                    (*(ExynosCamera1Parameters **)(this + 0x2c),true);
        }
        uVar10 = *(undefined4 *)(this + 0x68);
        pthread_mutex_lock(__mutex_00);
        uVar13 = *(undefined4 *)(this + 0x564);
        pthread_mutex_unlock(__mutex_00);
        __android_log_print(4,DAT_000b8750 + 0xb7f94,DAT_000b8754 + 0xb7f96,uVar10,pEVar15,
                            "takePicture",0x295a,uVar13);
        this[0x55] = (ExynosCamera)0x1;
        pthread_mutex_lock(__mutex_00);
        iVar12 = 0;
        if (0 < *(int *)(this + 0x564)) {
          iVar12 = *(int *)(this + 0x564) + -1;
        }
        *(int *)(this + 0x564) = iVar12;
        pthread_mutex_unlock(__mutex_00);
        this[0x9dc] = (ExynosCamera)0x1;
        iVar12 = ExynosCamera1Parameters::getSamsungCamera
                           (*(ExynosCamera1Parameters **)(this + 0x2c));
        if ((iVar12 == 0) && (iVar12 = m_getRecordingEnabled(this), iVar12 == 0)) {
          __android_log_print(3,DAT_000b8758 + 0xb7fe6,DAT_000b875c + 0xb7fec,
                              *(undefined4 *)(this + 0x68),pEVar15,"takePicture",0x2962);
          this[0x9cc] = (ExynosCamera)0x1;
        }
        android::Thread::join();
        iVar12 = (**(code **)(**(int **)(this + 0x2c) + 0x14))();
        if (iVar12 == 1) {
          android::Thread::join();
          iVar12 = (**(code **)(**(int **)(this + 0x2c) + 0x154))();
          if ((iVar12 == 3) && (this[0xa35] != (ExynosCamera)0x0)) {
            __android_log_print(3,DAT_000b8760 + 0xb8042,DAT_000b8764 + 0xb8048,
                                *(undefined4 *)(this + 0x68),pEVar15,"takePicture",0x297a);
            iVar3 = 0;
            this[0xa35] = (ExynosCamera)0x0;
            iVar12 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA
                               (*(ExynosCamera1Parameters **)(this + 0x2c));
            if (iVar12 == 0) {
              iVar12 = ExynosCameraBufferManager::getAllocatedBufferCount
                                 (*(ExynosCameraBufferManager **)(this + 0x54c));
              iVar4 = 0;
              if (iVar12 < 5) {
                iVar4 = 4 - iVar12;
              }
              if (0 < iVar4) {
                (**(code **)(**(int **)(this + 0x54c) + 0x28))();
              }
            }
            iVar12 = ExynosCameraBufferManager::getAllocatedBufferCount
                               (*(ExynosCameraBufferManager **)(this + 0x55c));
            if (iVar12 < 5) {
              iVar3 = 4 - iVar12;
            }
            if (0 < iVar3) {
              (**(code **)(**(int **)(this + 0x55c) + 0x28))(*(int **)(this + 0x55c),iVar3);
            }
            this[0x9dc] = (ExynosCamera)0x1;
          }
        }
        uVar10 = *(undefined4 *)(this + 0x68);
        uVar7 = ExynosCameraActivityFlash::getNeedCaptureFlash(this_00);
        __android_log_print(3,DAT_000b8768 + 0xb80ca,DAT_000b876c + 0xb80bc,uVar10,pEVar15,
                            "takePicture",0x298f,iVar2,uVar7);
        iVar12 = getCameraId(this);
        if ((iVar12 == 1) &&
           (iVar12 = ExynosCamera1Parameters::getFactoryMode
                               (*(ExynosCamera1Parameters **)(this + 0x2c)), iVar12 == 0)) {
          ExynosCameraActivityFlash::getFlashStep(this_00,(FLASH_STEP *)&local_30);
          iVar12 = local_30;
          __android_log_print(3,DAT_000b8770 + 0xb810e,DAT_000b8774 + 0xb8102,
                              *(undefined4 *)(this + 0x68),pEVar15,"takePicture",0x299f,local_30,
                              uVar7);
          iVar3 = ExynosCamera1Parameters::getSamsungCamera
                            (*(ExynosCamera1Parameters **)(this + 0x2c));
          if (iVar3 == 1 && local_30 == 8) {
            __android_log_print(3,DAT_000b8780 + 0xb8132,DAT_000b8784 + 0xb8138,
                                *(undefined4 *)(this + 0x68),pEVar15,"takePicture",0x29a2,iVar12);
            ExynosCameraActivityFlash::setFlashStep(this_00,9);
          }
          else if ((local_30 != 8) &&
                  (((iVar12 = ExynosCamera1Parameters::getFlashMode
                                        (*(ExynosCamera1Parameters **)(this + 0x2c)), iVar12 == 4 ||
                    (iVar12 = ExynosCamera1Parameters::getFlashMode
                                        (*(ExynosCamera1Parameters **)(this + 0x2c)), iVar12 == 2))
                   && (iVar12 = ExynosCameraActivityFlash::getNeedCaptureFlash(this_00), iVar12 == 1
                      )))) {
            __android_log_print(3,DAT_000b8778 + 0xb81c0,DAT_000b877c + 0xb81c6,
                                *(undefined4 *)(this + 0x68),pEVar15,"takePicture",0x29a7);
            ExynosCameraActivityFlash::resetShotFcount(this_00);
            ExynosCameraActivityFlash::setFlashStep(this_00,8);
            usleep(200000);
          }
        }
        iVar12 = getCameraId(this);
        if (iVar12 == 0) {
          ExynosCameraActivitySpecialCapture::resetOISCaptureFcount(this_01);
          ExynosCamera1Parameters::checkOISCaptureMode
                    (*(ExynosCamera1Parameters **)(this + 0x2c),*(uint *)(this + 0x8ec));
        }
        if (this[0xae4] == (ExynosCamera)0x0) {
          iVar12 = ExynosCameraActivityFlash::getNeedCaptureFlash(this_00);
          if (iVar2 != 0 || iVar12 != 1) {
            iVar12 = getCameraId(this);
            if ((iVar12 == 0) &&
               (iVar12 = (**(code **)(**(int **)(this + 0x2c) + 0x11c))(), iVar12 == 1)) {
              __android_log_print(3,DAT_000b8788 + 0xb846c,DAT_000b878c + 0xb8472,
                                  *(undefined4 *)(this + 0x68),pEVar15,"takePicture",0x2a48);
              iVar12 = (**(code **)(**(int **)(this + 0x2c) + 0x124))();
              if ((iVar2 == 1) || (iVar12 < 1)) {
                if (iVar2 == 1) {
                  uVar6 = (**(code **)(**(int **)(this + 0x2c) + 0x124))();
                  uVar6 = uVar6 & 0xffff | 0x6a0000;
                  iVar12 = -1;
                  iVar3 = DAT_000b8798 + 0xb8540;
                  iVar4 = DAT_000b879c + 0xb8542;
                  uVar16 = uVar7;
                  do {
                    iVar5 = ExynosCameraActivityAutofocus::getCurrentState(this_02);
                    uVar7 = ExynosCameraActivityAutofocus::isTriggerStartStep(this_02);
                    if ((iVar5 != 1) && (((uint)(iVar5 != 0) & (uVar7 ^ 1)) != 1)) {
                      __android_log_print(3,DAT_000b8790 + 0xb85c0,DAT_000b8794 + 0xb85b6,
                                          *(undefined4 *)(this + 0x68),pEVar15,"takePicture",0x2a81,
                                          iVar5);
                      uVar7 = uVar16;
                      break;
                    }
                    __android_log_print(3,iVar3,iVar4,*(undefined4 *)(this + 0x68),pEVar15,
                                        "takePicture",0x2a7e,iVar5,uVar7);
                    usleep(30000);
                    iVar12 = iVar12 + 1;
                    uVar16 = uVar7;
                  } while (iVar12 < 0x31);
                  uVar10 = 0x6a;
                }
                else {
                  uVar6 = 100;
                  uVar10 = 100;
                }
              }
              else {
                ExynosCameraActivitySpecialCapture::setMultiCaptureMode(this_01,true);
                uVar6 = 0x65;
                uVar10 = 0x65;
              }
              __android_log_print(3,DAT_000b87a0 + 0xb85ec,DAT_000b87a4 + 0xb85e2,
                                  *(undefined4 *)(this + 0x68),pEVar15,"takePicture",0x2a87,uVar10,
                                  uVar7);
              uVar6 = (**(code **)(**(int **)(this + 0x30) + 0xa4))
                                (*(int **)(this + 0x30),0x9a103c,uVar6,1);
              if (0x7fffffff < uVar6) {
                __android_log_print(6,DAT_000b87a8 + 0xb8628,DAT_000b87ac + 0xb8620,
                                    *(undefined4 *)(this + 0x68),pEVar15,"takePicture",0x2a8c,uVar6,
                                    uVar10);
              }
              iVar12 = (**(code **)(**(int **)(this + 0x2c) + 0x124))();
              if (iVar12 == 0) {
                this[0x58] = (ExynosCamera)0x1;
              }
              ExynosCameraActivitySpecialCapture::setCaptureStep(this_01,1);
              ExynosCameraActivityControl::setOISCaptureMode
                        (*(ExynosCameraActivityControl **)(this + 0x5c),true);
            }
            goto LAB_000b8222;
          }
          (**(code **)(**(int **)(this + 0x2c) + 0x180))(*(int **)(this + 0x2c),1);
          iVar12 = getCameraId(this);
          if (iVar12 == 1) {
            ExynosCameraActivityFlash::getFlashStep(this_00,(FLASH_STEP *)&local_30);
            if (local_30 == 8) {
              __android_log_print(3,DAT_000b87b8 + 0xb840c,DAT_000b87bc + 0xb8412,
                                  *(undefined4 *)(this + 0x68),pEVar15,"takePicture",0x2a32);
              ExynosCameraActivityFlash::resetShotFcount(this_00);
              ExynosCameraActivityFlash::setFlashStep(this_00,9);
            }
          }
          else {
            iVar12 = ExynosCameraActivityFlash::checkPreFlash(this_00);
            if ((iVar12 == 0) && (this[0xaf4] == (ExynosCamera)0x0)) {
              __android_log_print(3,DAT_000b87b0 + 0xb84c2,DAT_000b87b4 + 0xb84c8,
                                  *(undefined4 *)(this + 0x68),pEVar15,"takePicture",0x2a3b);
              *(undefined4 *)(this + 0x2d8) = 1;
              ExynosCameraActivityFlash::setFlashTrigerPath(this_00,2);
              ExynosCameraActivityFlash::setFlashWaitCancel(this_00,false);
              android::Thread::requestExitAndWait();
              (**(code **)(**(int **)(this + 0x2c0) + 0x20))(*(int **)(this + 0x2c0),0,0);
            }
          }
LAB_000b8228:
          iVar12 = ExynosCameraActivityFlash::getNeedCaptureFlash(this_00);
          if ((iVar12 == 0) &&
             (iVar12 = (**(code **)(**(int **)(this + 0x2c) + 0x11c))(), iVar12 == 0)) {
            ExynosCameraActivityFlash::getFlashStep(this_00,(FLASH_STEP *)&local_30);
            this[0xaa7] = (ExynosCamera)(local_30 != 9);
          }
        }
        else {
          ExynosCameraActivitySpecialCapture::setCaptureStep(this_01,1);
          ExynosCameraActivitySpecialCapture::resetHdrStartFcount(this_01);
          ExynosCamera1Parameters::setFrameSkipCount(*(ExynosCamera1Parameters **)(this + 0x2c),0xd)
          ;
          iVar1 = 3;
LAB_000b8222:
          if (iVar2 == 0) goto LAB_000b8228;
        }
        ExynosCamera1Parameters::setSetfileYuvRange(*(ExynosCamera1Parameters **)(this + 0x2c));
        pthread_mutex_lock((pthread_mutex_t *)(this + 0x578));
        *(int *)(this + 0x57c) = *(int *)(this + 0x580) + iVar1;
        pthread_mutex_unlock((pthread_mutex_t *)(this + 0x578));
        pthread_mutex_lock((pthread_mutex_t *)(this + 0x56c));
        *(int *)(this + 0x570) = *(int *)(this + 0x574) + iVar1;
        pthread_mutex_unlock((pthread_mutex_t *)(this + 0x56c));
        iVar12 = android::Thread::isRunning();
        if ((iVar12 == 0) &&
           (iVar12 = (**(code **)(**(int **)(this + 0x4d0) + 0x20))(*(int **)(this + 0x4d0),0,0),
           iVar12 != 0)) {
          uVar10 = *(undefined4 *)(this + 0x68);
          iVar12 = DAT_000b87c0 + 0xb82b8;
          iVar1 = DAT_000b87c4 + 0xb82be;
        }
        else {
          iVar12 = (**(code **)(**(int **)(this + 0x2c) + 0x14))();
          if ((iVar12 == 1) &&
             ((iVar12 = android::Thread::isRunning(), iVar12 == 0 &&
              (iVar12 = (**(code **)(**(int **)(this + 0x4d4) + 0x20))(*(int **)(this + 0x4d4),0,0),
              iVar12 != 0)))) {
            uVar10 = *(undefined4 *)(this + 0x68);
            iVar12 = DAT_000b87c8 + 0xb82f8;
            iVar1 = DAT_000b87cc + 0xb82fe;
          }
          else {
            pthread_mutex_lock((pthread_mutex_t *)(this + 0x590));
            *(int *)(this + 0x594) = *(int *)(this + 0x598) + iVar1;
            pthread_mutex_unlock((pthread_mutex_t *)(this + 0x590));
            pthread_mutex_lock((pthread_mutex_t *)(this + 0x584));
            *(int *)(this + 0x588) = *(int *)(this + 0x58c) + iVar1;
            pthread_mutex_unlock((pthread_mutex_t *)(this + 0x584));
            iVar12 = android::Thread::isRunning();
            if (iVar12 == 0) {
              uVar6 = (**(code **)(**(int **)(this + 0x4d8) + 0x1c))();
            }
            if ((int)uVar6 < 0) {
              uVar10 = *(undefined4 *)(this + 0x68);
              iVar12 = DAT_000b87d8 + 0xb8436;
              iVar1 = DAT_000b87dc + 0xb843c;
            }
            else {
              if ((((iVar2 - 1U < 2) || (this[0xae4] != (ExynosCamera)0x0)) ||
                  (iVar12 = (**(code **)(**(int **)(this + 0x2c) + 200))(), iVar12 == 0x3132564e))
                 || (iVar12 = (**(code **)(**(int **)(this + 0x2c) + 0x118))(), iVar12 == 0x1b))
              goto LAB_000b7bc8;
              android::Thread::join();
              uVar6 = (**(code **)(**(int **)(this + 0x544) + 0x1c))();
              if (uVar6 < 0x80000000) goto LAB_000b7bc8;
              uVar10 = *(undefined4 *)(this + 0x68);
              iVar1 = DAT_000b87d4 + 0xb83ba;
              iVar12 = DAT_000b87d0 + 0xb83c4;
            }
          }
        }
      }
    }
  }
LAB_000b7bbe:
  __android_log_print(6,iVar12,iVar1,uVar10,this + 0x78,"takePicture");
LAB_000b7bc8:
  iVar12 = **(int **)(DAT_000b8804 + 0xb7bd2) - local_28;
  if (iVar12 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar12);
  }
  return;
}


