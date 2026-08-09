/* Function: m_previewThreadFunc   @   000b6110 */
/* Signature: undefined __thiscall m_previewThreadFunc(ExynosCamera * this) */

/* android::ExynosCamera::m_previewThreadFunc() */

void __thiscall android::ExynosCamera::m_previewThreadFunc(ExynosCamera *this)

{
  int iVar1;
  ExynosCameraActivityAutofocus *this_00;
  uint uVar2;
  ExynosCameraFrame *this_01;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  undefined4 uVar7;
  ExynosCameraList<android::ExynosCameraFrame*> *this_02;
  uint in_fpscr;
  float fVar8;
  undefined8 uVar9;
  uint auStack_198 [30];
  undefined4 local_120;
  ExynosCameraFrame *local_11c;
  uint local_118;
  uint uStack_114;
  uint local_110 [29];
  uint local_9c [20];
  camera2_stream *local_4c;
  int local_28;
  
  local_28 = **(int **)(DAT_000b6728 + 0xb6122);
  local_118 = 0;
  uStack_114 = 0;
  ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)local_9c);
  local_11c = (ExynosCameraFrame *)0x0;
  ExynosCamera1Parameters::getPreviewFpsRange
            (*(ExynosCamera1Parameters **)(this + 0x2c),&uStack_114,&local_118);
  if ((uStack_114 == 0x78 && local_118 == 0x78) || (uStack_114 == 0xf0 && local_118 == 0xf0)) {
    local_118 = 0x3c;
    uStack_114 = 0x3c;
  }
  this_02 = *(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x1c4);
  iVar1 = ExynosCameraList<android::ExynosCameraFrame*>::waitAndPopProcessQ(this_02,&local_11c);
  if (this[0x9cd] != (ExynosCamera)0x0) {
    __android_log_print(4,DAT_000b6740 + 0xb618e,DAT_000b6744 + 0xb6190,*(undefined4 *)(this + 0x68)
                       );
    if (local_11c != (ExynosCameraFrame *)0x0) {
      ExynosCameraFrame::decRef(local_11c);
      ExynosCameraFrameManager::deleteFrame(*(ExynosCameraFrame **)(this + 0x348));
      local_11c = (ExynosCameraFrame *)0x0;
    }
    goto LAB_000b62e8;
  }
  if (iVar1 < 0) {
    uVar7 = *(undefined4 *)(this + 0x68);
    iVar4 = DAT_000b67fc + 0xb620c;
    iVar1 = DAT_000b67f8 + 0xb6212;
LAB_000b62ca:
    __android_log_print(6,iVar1,iVar4,uVar7);
  }
  else {
    if (local_11c == (ExynosCameraFrame *)0x0) {
      uVar7 = *(undefined4 *)(this + 0x68);
      iVar1 = DAT_000b67f0 + 0xb6230;
      iVar4 = DAT_000b67f4 + 0xb6234;
      goto LAB_000b62ca;
    }
    uVar9 = ExynosCameraFrame::getTimeStamp(local_11c);
    iVar4 = (int)((ulonglong)uVar9 >> 0x20);
    ExynosCameraGraphicBufferAllocator::getGrallocUsage
              ((ExynosCameraGraphicBufferAllocator *)local_11c);
    iVar1 = ExynosCameraFrame::getDstBuffer(local_11c,9,(ExynosCameraBuffer *)local_9c,0);
    if (iVar1 < 0) {
      uVar7 = *(undefined4 *)(this + 0x68);
      iVar4 = DAT_000b67ec + 0xb6252;
      iVar1 = DAT_000b67e8 + 0xb6258;
      goto LAB_000b62ca;
    }
    iVar1 = ExynosCamera1Parameters::increaseMaxBufferOfPreview
                      (*(ExynosCamera1Parameters **)(this + 0x2c));
    if (iVar1 == 1) {
      iVar1 = ExynosCamera1Parameters::getPreviewBufferCount
                        (*(ExynosCamera1Parameters **)(this + 0x2c));
    }
    else {
      iVar1 = *(int *)(**(int **)(this + 0xb20) + 0x394);
    }
    if (((int)local_9c[0] < 0) || (iVar1 <= (int)local_9c[0])) {
      uVar7 = *(undefined4 *)(this + 0x68);
      iVar4 = DAT_000b674c + 0xb62ca;
      iVar1 = DAT_000b6748 + 0xb62cc;
      goto LAB_000b62ca;
    }
    iVar1 = (**(code **)(**(int **)(this + 0x2c) + 0x118))();
    if ((((iVar1 == 2) || (iVar1 = (**(code **)(**(int **)(this + 0x2c) + 0x118))(), iVar1 == 0x26))
        || ((iVar1 = ExynosCamera1Parameters::getLLSOn(*(ExynosCamera1Parameters **)(this + 0x2c)),
            iVar1 == 1 && (iVar1 = getCameraId(this), iVar1 == 1)))) &&
       ((iVar1 = ExynosCamera1Parameters::msgTypeEnabled
                           (*(ExynosCamera1Parameters **)(this + 0x2c),0x10), iVar1 == 1 &&
        (iVar1 = checkBit((uint *)(this + 0x9d0),5), iVar1 != 0)))) {
LAB_000b6510:
      (**(code **)(**(int **)(this + 0x328) + 0x2c))(*(int **)(this + 0x328),local_9c[0],0);
    }
    else {
      if ((*(int *)(this + 0x50) != 0) &&
         (((iVar1 = m_getRecordingEnabled(this), iVar1 == 0 &&
           (((iVar1 = ExynosCamera1Parameters::getPreviewBufferCount
                                (*(ExynosCamera1Parameters **)(this + 0x2c)), iVar1 != 0xf ||
             (iVar1 = ExynosCameraBufferManager::getNumOfAvailableAndNoneBuffer
                                (*(ExynosCameraBufferManager **)(this + 0x328)), iVar1 < 5)) ||
            (iVar1 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                               ((ExynosCameraList<unsigned_int> *)this_02), 1 < iVar1)))) &&
          (((iVar1 = ExynosCamera1Parameters::getPreviewBufferCount
                               (*(ExynosCamera1Parameters **)(this + 0x2c)), iVar1 != 0xc ||
            (iVar1 = ExynosCameraBufferManager::getNumOfAvailableAndNoneBuffer
                               (*(ExynosCameraBufferManager **)(this + 0x328)), iVar1 < 3)) ||
           (iVar1 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                              ((ExynosCameraList<unsigned_int> *)this_02), 0 < iVar1)))))) {
        ExynosCamera1Parameters::getPreviewBufferCount(*(ExynosCamera1Parameters **)(this + 0x2c));
        ExynosCameraBufferManager::getNumOfAvailableAndNoneBuffer
                  (*(ExynosCameraBufferManager **)(this + 0x328));
        ExynosCameraList<unsigned_int>::getSizeOfProcessQ((ExynosCameraList<unsigned_int> *)this_02)
        ;
        __android_log_print(5,DAT_000b6750 + 0xb63ca,DAT_000b6754 + 0xb63c2,"m_previewThreadFunc");
        goto LAB_000b6510;
      }
      iVar1 = ExynosCamera1Parameters::msgTypeEnabled
                        (*(ExynosCamera1Parameters **)(this + 0x2c),0x10);
      if (((iVar1 == 1) && (this[0xad4] == (ExynosCamera)0x0)) && (this[0x9cc] == (ExynosCamera)0x0)
         ) {
        ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)local_110);
        iVar1 = m_setPreviewCallbackBuffer(this);
        if (iVar1 < 0) {
          __android_log_print(6,DAT_000b67e0 + 0xb669e,DAT_000b67e4 + 0xb66a0,
                              *(undefined4 *)(this + 0x68));
          goto LAB_000b62e8;
        }
        local_120 = 0xfffffffe;
        ExynosCameraBufferManager::getBuffer
                  (*(ExynosCameraBufferManager **)(this + 0x4c8),&local_120,2,local_110);
        this_01 = (ExynosCameraFrame *)
                  (**(code **)(**(int **)(this + 0x30) + 0x20))
                            (*(int **)(this + 0x30),0x13,0xffffffff);
        if (this_01 != (ExynosCameraFrame *)0x0) {
          m_copyMetaFrameToFrame(this,local_11c,this_01,true,true);
          uVar2 = local_9c[0];
          iVar1 = 0x70;
          puVar5 = (uint *)&stack0xfffffdf8;
          puVar3 = local_9c;
          do {
            puVar3 = puVar3 + 1;
            iVar1 = iVar1 + -4;
            *puVar5 = *puVar3;
            puVar5 = puVar5 + 1;
          } while (iVar1 != 0);
          iVar1 = 0x74;
          puVar3 = auStack_198;
          puVar5 = local_110;
          do {
            iVar1 = iVar1 + -4;
            *puVar3 = *puVar5;
            puVar3 = puVar3 + 1;
            puVar5 = puVar5 + 1;
          } while (iVar1 != 0);
          iVar1 = m_doPreviewToCallbackFunc(this,0x13,this_01,uVar2);
          if (iVar1 < 0) {
            uVar7 = *(undefined4 *)(this + 0x68);
            iVar1 = DAT_000b67d0 + 0xb66f6;
            iVar4 = DAT_000b67d4 + 0xb66f8;
LAB_000b6712:
            __android_log_print(6,iVar1,iVar4,uVar7);
            ExynosCameraBufferManager::putBuffer
                      (*(ExynosCameraBufferManager **)(this + 0x4c8),local_120,0);
            goto LAB_000b6510;
          }
          iVar1 = ExynosCamera1Parameters::getCallbackNeedCopy2Rendering
                            (*(ExynosCamera1Parameters **)(this + 0x2c));
          uVar2 = local_110[0];
          if (iVar1 == 1) {
            puVar3 = local_110;
            iVar1 = 0x70;
            puVar5 = (uint *)&stack0xfffffdf8;
            do {
              puVar3 = puVar3 + 1;
              iVar1 = iVar1 + -4;
              *puVar5 = *puVar3;
              puVar5 = puVar5 + 1;
            } while (iVar1 != 0);
            iVar1 = 0x74;
            puVar3 = auStack_198;
            puVar5 = local_9c;
            do {
              uVar6 = *puVar5;
              iVar1 = iVar1 + -4;
              *puVar3 = uVar6;
              puVar3 = puVar3 + 1;
              puVar5 = puVar5 + 1;
            } while (iVar1 != 0);
            iVar1 = m_doCallbackToPreviewFunc(this,0,uVar6,uVar2);
            if (iVar1 < 0) {
              uVar7 = *(undefined4 *)(this + 0x68);
              iVar1 = DAT_000b67c8 + 0xb6710;
              iVar4 = DAT_000b67cc + 0xb6714;
              goto LAB_000b6712;
            }
          }
          ExynosCameraFrame::decRef(this_01);
          ExynosCameraFrameManager::deleteFrame(*(ExynosCameraFrame **)(this + 0x348));
          ExynosCameraBufferManager::putBuffer
                    (*(ExynosCameraBufferManager **)(this + 0x4c8),local_120,0);
          goto LAB_000b6340;
        }
        __android_log_print(6,DAT_000b67d8 + 0xb66be,DAT_000b67dc + 0xb66b8,
                            *(undefined4 *)(this + 0x68));
        (**(code **)(**(int **)(this + 0x328) + 0x2c))(*(int **)(this + 0x328),local_9c[0],0);
        ExynosCameraBufferManager::putBuffer
                  (*(ExynosCameraBufferManager **)(this + 0x4c8),local_120,0);
      }
      else {
LAB_000b6340:
        iVar1 = *(int *)(this + 0x50);
        if (iVar1 != 0) {
          if (iVar4 < (int)(uint)((int)uVar9 == 0)) {
            local_110[0] = 0;
            getStreamFrameCount(local_4c,local_110);
            __android_log_print(5,DAT_000b6758 + 0xb63fe,DAT_000b675c + 0xb6400,
                                *(undefined4 *)(this + 0x68));
          }
          else {
            (**(code **)(iVar1 + 0x28))(iVar1,*(code **)(iVar1 + 0x28),(int)uVar9,iVar4);
          }
        }
        if (this[0xb50] != (ExynosCamera)0x0) {
          this_00 = (ExynosCameraActivityAutofocus *)
                    ExynosCameraScalableSensor::getMode
                              (*(ExynosCameraScalableSensor **)(this + 0x5c));
          gettimeofday((timeval *)(this + 0xb48),(__timezone_ptr_t)0x0);
          iVar1 = DAT_000b6760;
          this[0xb50] = (ExynosCamera)0x0;
          iVar1 = iVar1 + 0xb6438;
          __android_log_print(3,iVar1,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]):m_firstPreviewTimer stop",
                              *(undefined4 *)(this + 0x68));
          __android_log_print(3,iVar1,DAT_000b67b4 + 0xb645a,*(undefined4 *)(this + 0x68));
          __android_log_print(3,iVar1,DAT_000b67b8 + 0xb64b8,*(undefined4 *)(this + 0x68));
          __android_log_print(3,iVar1,DAT_000b67bc + 0xb64d0,*(undefined4 *)(this + 0x68));
          ExynosCameraActivityAutofocus::displayAFInfo(this_00);
        }
        iVar1 = (**(code **)(**(int **)(this + 0x2c) + 0x118))();
        if ((((iVar1 == 2) ||
             (iVar1 = (**(code **)(**(int **)(this + 0x2c) + 0x118))(), iVar1 == 0x26)) ||
            ((iVar1 = ExynosCamera1Parameters::getLLSOn(*(ExynosCamera1Parameters **)(this + 0x2c)),
             iVar1 == 1 && (iVar1 = getCameraId(this), iVar1 == 1)))) &&
           ((iVar1 = ExynosCamera1Parameters::msgTypeEnabled
                               (*(ExynosCamera1Parameters **)(this + 0x2c),0x10), iVar1 == 1 &&
            (iVar1 = checkBit((uint *)(this + 0x9d0),5), iVar1 != 0)))) goto LAB_000b6510;
        iVar1 = m_getRecordingEnabled(this);
        if ((iVar1 == 1) &&
           (((uStack_114 == local_118 &&
             (iVar1 = (**(code **)(**(int **)(this + 0x2c) + 0x118))(), iVar1 != 0x16)) &&
            (iVar1 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                               ((ExynosCameraList<unsigned_int> *)this_02), iVar1 < 1)))) {
          fVar8 = (float)VectorUnsignedToFloat(local_118,(byte)(in_fpscr >> 0x16) & 3);
          SecCameraPreviewFrameScheduler::m_schedulePreviewFrame
                    (*(SecCameraPreviewFrameScheduler **)(this + 0xb58),fVar8);
        }
        uVar2 = m_putBuffers(this,*(ExynosCameraBufferManager **)(this + 0x328),local_9c[0]);
        if (0x7fffffff < uVar2) {
          uVar7 = *(undefined4 *)(this + 0x68);
          iVar1 = DAT_000b67c0 + 0xb65a0;
          iVar4 = DAT_000b67c4 + 0xb65a2;
          goto LAB_000b62ca;
        }
      }
    }
  }
  if (local_11c != (ExynosCameraFrame *)0x0) {
    ExynosCameraFrame::decRef(local_11c);
    ExynosCameraFrameManager::deleteFrame(*(ExynosCameraFrame **)(this + 0x348));
    local_11c = (ExynosCameraFrame *)0x0;
  }
LAB_000b62e8:
  iVar1 = **(int **)(DAT_000b6800 + 0xb62f2) - local_28;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


