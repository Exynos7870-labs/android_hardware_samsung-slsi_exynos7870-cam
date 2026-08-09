/* Function: m_handlePreviewFrame   @   000b39c0 */
/* Signature: undefined __thiscall m_handlePreviewFrame(ExynosCamera * this, ExynosCameraFrame * param_1) */

/* android::ExynosCamera::m_handlePreviewFrame(android::ExynosCameraFrame*) */

void __thiscall
android::ExynosCamera::m_handlePreviewFrame(ExynosCamera *this,ExynosCameraFrame *param_1)

{
  ExynosCameraFrameEntity *this_00;
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  ExynosCameraFrame *pEVar6;
  undefined4 *puVar7;
  ExynosCameraFrame *pEVar8;
  ExynosCameraFrame **ppEVar9;
  ExynosCameraActivitySpecialCapture *this_01;
  undefined *puVar10;
  int iVar11;
  int *piVar12;
  code *pcVar13;
  undefined4 *puVar14;
  ExynosCameraBuffer *pEVar15;
  bool bVar16;
  undefined8 uVar17;
  undefined4 local_8114 [29];
  undefined8 local_80a0;
  int local_8090;
  undefined4 local_808c;
  uint local_8084 [5];
  ExynosCameraFrame *local_8070;
  ExynosCameraFrame *local_806c;
  ExynosCameraFrame *local_8068 [60];
  ExynosCameraFrame *local_7f78 [8060];
  ExynosCameraBuffer aEStack_188 [116];
  ExynosCameraBuffer aEStack_114 [116];
  int local_a0;
  undefined4 uStack_9c;
  undefined4 auStack_98 [16];
  char *local_58;
  char *pcStack_54;
  camera2_stream *local_50;
  int local_2c;
  
  local_2c = **(int **)(DAT_000b48cc + 0xb39d8);
  local_8084[4] = 0;
  local_8070 = (ExynosCameraFrame *)0x0;
  local_806c = param_1;
  ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)&local_a0);
  ExynosCameraBuffer::ExynosCameraBuffer(aEStack_114);
  local_8084[2] = 0;
  local_8084[3] = 0;
  local_8084[0] = 0;
  local_8084[1] = 0;
  ExynosCameraBuffer::ExynosCameraBuffer(aEStack_188);
  ExynosCamera1Parameters::getReprocessingBayerMode(*(ExynosCamera1Parameters **)(this + 0x2c));
  this_00 = (ExynosCameraFrameEntity *)ExynosCameraFrame::getFrameDoneFirstEntity(local_806c);
  if (this_00 == (ExynosCameraFrameEntity *)0x0) {
    __android_log_print(6,DAT_000b48f0 + 0xb3b24,DAT_000b48f4 + 0xb3b26,*(undefined4 *)(this + 0x68)
                       );
    goto LAB_000b4d7c;
  }
  uVar1 = ExynosCameraFrameEntity::getPipeId(this_00);
  uVar2 = ExynosCameraFrameEntity::getPipeId(this_00);
  uVar2 = (uVar2 % 100) % 0x1a;
  if (-1 < (int)(uVar2 << 0x1b) >> 0x1b) {
                    /* WARNING: Could not recover jumptable at 0x000b3a68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&DAT_000b3a6c + (uint)*(ushort *)(&DAT_000b3a6c + uVar2 * 2) * 2))();
    return;
  }
  if (uVar2 != 0x17) goto LAB_000b4cd0;
  uVar2 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                    ((ExynosCameraGraphicBufferAllocator *)local_806c);
  if (*(int *)(this + 0xb00) + 1U < uVar2) {
    ExynosCameraList<android::ExynosCameraFrame*>::pushProcessQ
              (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0xafc),&local_806c);
    goto LAB_000b4d7c;
  }
  uVar3 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                    ((ExynosCameraGraphicBufferAllocator *)local_806c);
  *(undefined4 *)(this + 0xb00) = uVar3;
  iVar5 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                    (*(ExynosCameraList<unsigned_int> **)(this + 0xafc));
  if (0 < iVar5) {
    local_7f78[0] = (ExynosCameraFrame *)0x0;
    iVar11 = *(int *)(this + 0xb00);
    iVar5 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                      (*(ExynosCameraList<unsigned_int> **)(this + 0xafc));
    if (0 < iVar5) {
      iVar11 = iVar11 + 1;
      do {
        ExynosCameraList<unsigned_int>::popProcessQ
                  (*(ExynosCameraList<unsigned_int> **)(this + 0xafc),(uint *)local_7f78);
        iVar4 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                          ((ExynosCameraGraphicBufferAllocator *)local_7f78[0]);
        if (iVar4 == iVar11) {
          ExynosCameraList<android::ExynosCameraFrame*>::pushProcessQ
                    (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x1b0),local_7f78);
          iVar11 = iVar11 + 1;
        }
        else {
          ExynosCameraList<android::ExynosCameraFrame*>::pushProcessQ
                    (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0xafc),local_7f78);
        }
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
  }
  iVar5 = ExynosCameraFrame::getSrcBuffer(local_806c,uVar1,(ExynosCameraBuffer *)&local_a0);
  if (iVar5 == 0) {
    iVar5 = ExynosCameraFrameEntity::getDstBufState(this_00,0);
    pEVar6 = local_806c;
    if (iVar5 == 4) {
      iVar5 = ExynosCamera1Parameters::checkSTRPreviewMode
                        (*(ExynosCamera1Parameters **)(this + 0x2c));
      if ((iVar5 == 1) &&
         (iVar5 = m_processSTRPreview(this,local_58,pcStack_54,*(camera2_shot_ext **)(this + 0xb68))
         , iVar5 == 0)) {
        uVar1 = (**(code **)(**(int **)(this + 0x2c) + 0x40))();
        iVar5 = getYuvPlaneCount(uVar1);
        if (0 < iVar5) {
          puVar7 = auStack_98;
          do {
            puVar7 = puVar7 + 1;
            if (-1 < *(int *)(this + 0xb10)) {
              ion_sync_fd(*(int *)(this + 0xb10),*puVar7);
            }
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
        }
      }
      if (local_50 == (camera2_stream *)0x0) {
        __android_log_print(6,DAT_000b5860 + 0xb4ec8,
                            "[CAM_ID(%d)][%s]-ERR(%s[%d]):shot_stream is NULL",
                            *(undefined4 *)(this + 0x68));
        local_8084[0] = 0;
        local_8084[1] = 0;
      }
      else {
        getStreamFrameValid(local_50,local_8084 + 1);
        getStreamFrameCount(local_50,local_8084);
      }
      ExynosCameraFrame::getFpsRange(local_806c,local_8084 + 3,local_8084 + 2);
      if (0x3c < local_8084[2]) {
        uVar1 = (local_8084[2] * 10) / 600;
        *(uint *)(this + 0xae0) =
             (*(int *)(this + 0xae0) + 1U) - ((*(int *)(this + 0xae0) + 1U) / uVar1) * uVar1;
      }
      piVar12 = *(int **)(this + 0x30);
      pcVar13 = *(code **)(*piVar12 + 0x20);
      uVar3 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                        ((ExynosCameraGraphicBufferAllocator *)local_806c);
      pEVar6 = (ExynosCameraFrame *)(*pcVar13)(piVar12,9,uVar3);
      local_8070 = pEVar6;
      if (pEVar6 == (ExynosCameraFrame *)0x0) {
        uVar1 = (**(code **)(**(int **)(this + 0x328) + 0x2c))(*(int **)(this + 0x328),local_a0,1);
        if (0x7fffffff < uVar1) {
          uVar3 = *(undefined4 *)(this + 0x68);
          iVar5 = DAT_000b5928 + 0xb503a;
          puVar10 = (undefined *)(DAT_000b592c + 0xb503c);
          goto LAB_000b4b7a;
        }
        goto LAB_000b4cd0;
      }
      iVar5 = 0x6c;
      local_8114[0] = 0;
      puVar7 = auStack_98;
      puVar14 = (undefined4 *)&stack0xffff7e80;
      do {
        iVar5 = iVar5 + -4;
        *puVar14 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar14 = puVar14 + 1;
      } while (iVar5 != 0);
      ExynosCameraFrame::setDstBuffer(pEVar6,9,local_a0,uStack_9c);
      ExynosCamera1Parameters::getFrameSkipCount
                (*(ExynosCamera1Parameters **)(this + 0x2c),(int *)(this + 0x344));
      if (*(int *)(this + 0x344) < 1) {
        if (this[0xad5] != (ExynosCamera)0x0) {
          this[0xad5] = (ExynosCamera)0x0;
        }
        uVar17 = ExynosCameraFrame::getTimeStamp(local_806c);
        iVar11 = (int)((ulonglong)uVar17 >> 0x20);
        uVar1 = (uint)uVar17;
        iVar5 = m_getRecordingEnabled(this);
        if (iVar5 != 0) {
          iVar5 = ExynosCamera1Parameters::msgTypeEnabled
                            (*(ExynosCamera1Parameters **)(this + 0x2c),0x20);
          if (iVar5 == 1) {
            if ((int)(-(uint)(uVar1 != 0) - iVar11) < 0 ==
                (SBORROW4(0,iVar11) != SBORROW4(-iVar11,(uint)(uVar1 != 0)))) {
              __android_log_print(6,DAT_000b58d8 + 0xb51f2,DAT_000b58dc + 0xb51f4,
                                  *(undefined4 *)(this + 0x68));
            }
            else {
              iVar5 = ExynosCamera1Parameters::doCscRecording
                                (*(ExynosCamera1Parameters **)(this + 0x2c));
              if (iVar5 == 1) {
                local_8068[0] = (ExynosCameraFrame *)0xfffffffe;
                ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)local_7f78);
                uVar1 = ExynosCameraBufferManager::getBuffer
                                  (*(ExynosCameraBufferManager **)(this + 0x370),local_8068,2,
                                   (ExynosCameraBuffer *)local_7f78);
                if ((int)(uVar1 | (uint)local_8068[0]) < 0) {
                  uVar1 = *(int *)(this + 0xb28) + 1;
                  *(uint *)(this + 0xb28) = uVar1;
                  if (uVar1 % 100 == 0) {
                    __android_log_print(6,DAT_000b58d0 + 0xb5314,DAT_000b58d4 + 0xb531a,
                                        *(undefined4 *)(this + 0x68));
                    ExynosCameraBufferManager::printBufferQState
                              (*(ExynosCameraBufferManager **)(this + 0x370));
                  }
                }
                else {
                  if (*(int *)(this + 0xb28) != 0) {
                    local_808c = *(undefined4 *)(this + 0x68);
                    ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                              (*(ExynosCameraList<unsigned_int> **)(this + 0x35c));
                    __android_log_print(6,DAT_000b58c0 + 0xb50f2,DAT_000b58c4 + 0xb50f4,local_808c);
                    *(undefined4 *)(this + 0xb28) = 0;
                    ExynosCameraBufferManager::printBufferQState
                              (*(ExynosCameraBufferManager **)(this + 0x370));
                  }
                  iVar5 = 0x6c;
                  puVar7 = auStack_98;
                  puVar14 = (undefined4 *)&stack0xffff7e80;
                  local_80a0 = uVar17;
                  do {
                    iVar5 = iVar5 + -4;
                    *puVar14 = *puVar7;
                    puVar7 = puVar7 + 1;
                    puVar14 = puVar14 + 1;
                  } while (iVar5 != 0);
                  iVar5 = 0x74;
                  puVar7 = local_8114;
                  pEVar15 = (ExynosCameraBuffer *)local_7f78;
                  do {
                    iVar5 = iVar5 + -4;
                    *puVar7 = *(undefined4 *)pEVar15;
                    puVar7 = puVar7 + 1;
                    pEVar15 = pEVar15 + 4;
                  } while (iVar5 != 0);
                  uVar1 = m_doPrviewToRecordingFunc(this,0x14,local_a0,uStack_9c);
                  if (0x7fffffff < uVar1) {
                    uVar3 = *(undefined4 *)(this + 0x68);
                    iVar5 = DAT_000b58c8 + 0xb5168;
                    iVar11 = DAT_000b58cc + 0xb516c;
LAB_000b516a:
                    __android_log_print(5,iVar5,iVar11,uVar3);
                  }
                }
              }
              else {
                *(undefined8 *)(this + local_a0 * 8 + 0x3c0) = uVar17;
                if (*(int *)(this + 0x368) == 0 && *(int *)(this + 0x36c) == 0) {
                  *(undefined8 *)(this + 0x368) = uVar17;
                  __android_log_print(4,DAT_000b5898 + 0xb523c,DAT_000b589c + 0xb523e,
                                      *(undefined4 *)(this + 0x68));
                }
                iVar5 = *(int *)(this + 0x364);
                if (((int)((iVar5 - iVar11) - (uint)(*(uint *)(this + 0x360) < uVar1)) < 0 ==
                     (SBORROW4(iVar5,iVar11) !=
                     SBORROW4(iVar5 - iVar11,(uint)(*(uint *)(this + 0x360) < uVar1)))) ||
                   (iVar5 = *(int *)(this + 0x36c), bVar16 = uVar1 < *(uint *)(this + 0x368),
                   (int)((iVar11 - iVar5) - (uint)bVar16) < 0 !=
                   (SBORROW4(iVar11,iVar5) != SBORROW4(iVar11 - iVar5,(uint)bVar16)))) {
                  local_8090 = local_a0;
                  local_808c = *(undefined4 *)(this + 0x68);
                  systemTime(1);
                  __android_log_print(5,DAT_000b58b8 + 0xb52ae,DAT_000b58bc + 0xb52be,local_808c);
                  *(undefined4 *)(this + local_a0 * 8 + 0x3c0) = 0;
                  *(undefined4 *)(this + local_a0 * 8 + 0x3c4) = 0;
                }
                else {
                  iVar5 = m_getRecordingEnabled(this);
                  if (iVar5 == 1) {
                    iVar5 = ExynosCamera1Parameters::msgTypeEnabled
                                      (*(ExynosCamera1Parameters **)(this + 0x2c),0x20);
                    if (iVar5 == 1) {
                      local_7f78[0] = (ExynosCameraFrame *)0xffffffff;
                      if (this[local_a0 + 0x39c] == (ExynosCamera)0x0) {
                        uVar3 = *(undefined4 *)(this + 0x68);
                        iVar11 = DAT_000b58b4 + 0xb579e;
                        iVar5 = DAT_000b58b0 + 0xb57a4;
                        goto LAB_000b516a;
                      }
                      if (*(int *)(this + 0x374) == 0) {
                        __android_log_print(3,DAT_000b58a8 + 0xb57f0,DAT_000b58ac + 0xb57f2,
                                            *(undefined4 *)(this + 0x68));
                        iVar5 = 0;
                      }
                      else {
                        iVar5 = m_getAvailableRecordingCallbackHeapIndex(this,(int *)local_7f78);
                        if (((iVar5 != 0) || ((int)local_7f78[0] < 0)) ||
                           (*(int *)(this + 0x358) <= (int)local_7f78[0])) {
                          __android_log_print(6,DAT_000b58a0 + 0xb57c4,DAT_000b58a4 + 0xb57c6,
                                              *(undefined4 *)(this + 0x68));
                          goto LAB_000b4cd0;
                        }
                        iVar4 = **(int **)(this + 0x374);
                        *(undefined4 *)(iVar4 + (int)local_7f78[0] * 8) = 3;
                        iVar5 = native_handle_create(2,1);
                        *(undefined4 *)(iVar5 + 0xc) = auStack_98[1];
                        *(undefined4 *)(iVar5 + 0x10) = auStack_98[2];
                        *(int *)(iVar5 + 0x14) = local_a0;
                        *(int *)(iVar4 + (int)local_7f78[0] * 8 + 4) = iVar5;
                        this[local_a0 + 0x39c] = (ExynosCamera)0x0;
                        *(undefined8 *)(this + 0x360) = uVar17;
                      }
                      iVar4 = m_getRecordingEnabled(this);
                      if ((iVar4 == 1) &&
                         (iVar4 = ExynosCamera1Parameters::msgTypeEnabled
                                            (*(ExynosCamera1Parameters **)(this + 0x2c),0x20),
                         iVar4 == 1)) {
                        (**(code **)(this + 0x18c))(uVar1,iVar11,0x20,*(undefined4 *)(this + 0x374))
                        ;
                      }
                      if (iVar5 != 0) {
                        native_handle_delete(iVar5);
                      }
                    }
                  }
                }
              }
            }
          }
        }
        ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)local_7f78);
        local_8068[0] = (ExynosCameraFrame *)0x0;
        piVar12 = *(int **)(this + 0x30);
        pcVar13 = *(code **)(*piVar12 + 0x20);
        uVar3 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                          ((ExynosCameraGraphicBufferAllocator *)local_806c);
        pEVar8 = (ExynosCameraFrame *)(*pcVar13)(piVar12,9,uVar3);
        pEVar6 = local_806c;
        local_8068[0] = pEVar8;
        if (pEVar8 == (ExynosCameraFrame *)0x0) {
          uVar1 = (**(code **)(**(int **)(this + 0x328) + 0x2c))(*(int **)(this + 0x328),local_a0,1)
          ;
          if (0x7fffffff < uVar1) {
            __android_log_print(6,DAT_000b5910 + 0xb5572,DAT_000b5914 + 0xb5574,
                                *(undefined4 *)(this + 0x68));
          }
          if (local_8070 == (ExynosCameraFrame *)0x0) goto LAB_000b4cd0;
        }
        else {
          uVar1 = (**(code **)(**(int **)(this + 0x30) + 0xb8))(*(int **)(this + 0x30),9);
          ExynosCameraFrame::getDstBuffer(pEVar6,1,(ExynosCameraBuffer *)local_7f78,uVar1);
          m_copyMetaFrameToFrame(this,local_806c,pEVar8,true,true);
          pEVar6 = local_7f78[0];
          iVar5 = 0x6c;
          local_8114[0] = 0;
          ppEVar9 = local_7f78 + 2;
          puVar7 = (undefined4 *)&stack0xffff7e80;
          do {
            iVar5 = iVar5 + -4;
            *puVar7 = *ppEVar9;
            ppEVar9 = ppEVar9 + 1;
            puVar7 = puVar7 + 1;
          } while (iVar5 != 0);
          ExynosCameraFrame::setDstBuffer(pEVar8,9,pEVar6,local_7f78[1]);
          iVar5 = ExynosCamera1Parameters::getPreviewBufferCount
                            (*(ExynosCamera1Parameters **)(this + 0x2c));
          if (iVar5 == 0xf) {
            iVar5 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                              (*(ExynosCameraList<unsigned_int> **)(this + 0x1c4));
            if (iVar5 < 2) goto LAB_000b53c4;
LAB_000b53dc:
            iVar5 = android::Thread::isRunning();
            if (iVar5 != 1) goto LAB_000b5480;
            iVar5 = m_getRecordingEnabled(this);
            if (iVar5 == 1) {
              iVar5 = ExynosCamera1Parameters::doCscRecording
                                (*(ExynosCamera1Parameters **)(this + 0x2c));
              if (iVar5 != 0) goto LAB_000b5400;
              uVar3 = *(undefined4 *)(this + 0x68);
              ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                        (*(ExynosCameraList<unsigned_int> **)(this + 0x1c4));
              ExynosCamera1Parameters::getPreviewBufferCount
                        (*(ExynosCamera1Parameters **)(this + 0x2c));
              __android_log_print(5,DAT_000b58f8 + 0xb56b6,DAT_000b58fc + 0xb56b8,uVar3);
              goto LAB_000b56bc;
            }
LAB_000b5400:
            uVar3 = *(undefined4 *)(this + 0x68);
            ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                      (*(ExynosCameraList<unsigned_int> **)(this + 0x1c4));
            ExynosCamera1Parameters::getPreviewBufferCount
                      (*(ExynosCamera1Parameters **)(this + 0x2c));
            __android_log_print(5,DAT_000b5900 + 0xb543e,DAT_000b5904 + 0xb5430,uVar3);
            ExynosCameraFrame::setFrameState(local_8070,3);
            if (local_a0 < 0) goto LAB_000b566c;
            uVar1 = (**(code **)(**(int **)(this + 0x328) + 0x2c))
                              (*(int **)(this + 0x328),local_a0,1);
            if (uVar1 < 0x80000000) goto LAB_000b566c;
            uVar3 = *(undefined4 *)(this + 0x68);
            iVar5 = DAT_000b5908 + 0xb547a;
            iVar11 = DAT_000b590c + 0xb547c;
LAB_000b5666:
            __android_log_print(6,iVar5,iVar11,uVar3);
          }
          else {
LAB_000b53c4:
            iVar5 = ExynosCamera1Parameters::getPreviewBufferCount
                              (*(ExynosCamera1Parameters **)(this + 0x2c));
            if (iVar5 == 0xc) {
              iVar5 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                                (*(ExynosCameraList<unsigned_int> **)(this + 0x1c4));
              if (0 < iVar5) goto LAB_000b53dc;
            }
LAB_000b5480:
            iVar5 = ExynosCamera1Parameters::getFastFpsMode
                              (*(ExynosCamera1Parameters **)(this + 0x2c));
            if (iVar5 < 2) {
LAB_000b5584:
              iVar5 = m_getRecordingEnabled(this);
              if (iVar5 == 1) goto LAB_000b56bc;
              this_01 = (ExynosCameraActivitySpecialCapture *)
                        ExynosCameraBufferManager::getAllocatedBufferCount
                                  (*(ExynosCameraBufferManager **)(this + 0x5c));
              uVar1 = ExynosCameraActivitySpecialCapture::getOISCaptureFcount(this_01);
              uVar2 = *(uint *)(*(int *)(this + 0xb68) + 0x29a0);
              if (uVar1 == 0) {
LAB_000b55de:
                bVar16 = false;
              }
              else {
                if (uVar1 != uVar2) {
                  if (uVar1 <= uVar2) {
                    iVar5 = (**(code **)(**(int **)(this + 0x2c) + 0x124))();
                    if (uVar2 < iVar5 + uVar1) {
                      iVar5 = (**(code **)(**(int **)(this + 0x2c) + 0x154))();
                      bVar16 = iVar5 == 1;
                      goto LAB_000b55e0;
                    }
                  }
                  goto LAB_000b55de;
                }
                bVar16 = true;
              }
LAB_000b55e0:
              iVar5 = (**(code **)(**(int **)(this + 0x2c) + 0x124))();
              if (iVar5 == 0) {
                if (bVar16) goto LAB_000b560a;
              }
              else {
                iVar5 = (**(code **)(**(int **)(this + 0x2c) + 0x154))();
                if (iVar5 == 1 && bVar16) {
LAB_000b560a:
                  __android_log_print(3,DAT_000b58e0 + 0xb5624,DAT_000b58e4 + 0xb5626,
                                      *(undefined4 *)(this + 0x68));
                  ExynosCameraFrame::setFrameState(local_8070,3);
                  if (-1 < local_a0) {
                    uVar1 = (**(code **)(**(int **)(this + 0x328) + 0x2c))
                                      (*(int **)(this + 0x328),local_a0,1);
                    if (0x7fffffff < uVar1) {
                      uVar3 = *(undefined4 *)(this + 0x68);
                      iVar5 = DAT_000b58e8 + 0xb5660;
                      iVar11 = DAT_000b58ec + 0xb5666;
                      goto LAB_000b5666;
                    }
                  }
                  goto LAB_000b566c;
                }
              }
LAB_000b56bc:
              ExynosCameraList<android::ExynosCameraFrame*>::pushProcessQ
                        (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x1c4),
                         local_8068);
              goto LAB_000b56c8;
            }
            iVar5 = (**(code **)(**(int **)(this + 0x2c) + 0xa0))();
            if (iVar5 != 1) goto LAB_000b5584;
            *(int *)(this + 0xad8) = *(int *)(this + 0xad8) + 1;
            iVar5 = ExynosCamera1Parameters::getFastFpsMode
                              (*(ExynosCamera1Parameters **)(this + 0x2c));
            iVar11 = (**(code **)(**(int **)(this + 0x2c) + 0x118))();
            if ((iVar11 != 0x16) || (((byte)this[0xad8] & 3) == 0)) {
              iVar11 = (**(code **)(**(int **)(this + 0x2c) + 0x118))();
              if ((iVar11 == 0x16) ||
                 (iVar5 = iVar5 * 0x20000 + -0x20000 >> 0x10,
                 *(int *)(this + 0xad8) - (*(int *)(this + 0xad8) / iVar5) * iVar5 < 1))
              goto LAB_000b56bc;
            }
            ExynosCameraFrame::setFrameState(local_8070,3);
            if (-1 < local_a0) {
              uVar1 = (**(code **)(**(int **)(this + 0x328) + 0x2c))
                                (*(int **)(this + 0x328),local_a0,1);
              if (0x7fffffff < uVar1) {
                uVar3 = *(undefined4 *)(this + 0x68);
                iVar5 = DAT_000b58f0 + 0xb553a;
                iVar11 = DAT_000b58f4 + 0xb553c;
                goto LAB_000b5666;
              }
            }
          }
LAB_000b566c:
          ExynosCameraFrame::decRef(local_8068[0]);
          ExynosCameraFrameManager::deleteFrame(*(ExynosCameraFrame **)(this + 0x348));
          local_8068[0] = (ExynosCameraFrame *)0x0;
        }
      }
      else {
        __android_log_print(3,DAT_000b5918 + 0xb4f88,DAT_000b591c + 0xb4f86,
                            *(undefined4 *)(this + 0x68));
        ExynosCameraFrame::setFrameState(local_8070,3);
        if (-1 < local_a0) {
          uVar1 = (**(code **)(**(int **)(this + 0x328) + 0x2c))(*(int **)(this + 0x328),local_a0,1)
          ;
          if (0x7fffffff < uVar1) {
            __android_log_print(6,DAT_000b5920 + 0xb4fc4,DAT_000b5924 + 0xb4fca,
                                *(undefined4 *)(this + 0x68));
          }
        }
      }
LAB_000b56c8:
      ExynosCameraFrame::decRef(local_8070);
      ExynosCameraFrameManager::deleteFrame(*(ExynosCameraFrame **)(this + 0x348));
      goto LAB_000b4cd0;
    }
    uVar1 = ExynosCameraFrameEntity::getPipeId(this_00);
    uVar2 = (**(code **)(**(int **)(this + 0x30) + 0xb8))(*(int **)(this + 0x30),9);
    iVar5 = ExynosCameraFrame::getDstBuffer(pEVar6,uVar1,(ExynosCameraBuffer *)&local_a0,uVar2);
    if (-1 < iVar5) {
      if (-1 < local_a0) {
        uVar1 = (**(code **)(**(int **)(this + 0x328) + 0x2c))(*(int **)(this + 0x328),local_a0,1);
        if (0x7fffffff < uVar1) {
          uVar3 = *(undefined4 *)(this + 0x68);
          iVar5 = DAT_000b5850 + 0xb4cb0;
          puVar10 = &UNK_000b4cb2 + DAT_000b5854;
          goto LAB_000b4b7a;
        }
      }
      goto LAB_000b4cd0;
    }
    uVar3 = *(undefined4 *)(this + 0x68);
    ExynosCameraFrameEntity::getPipeId(this_00);
    iVar5 = DAT_000b5858 + 0xb4ffe;
    iVar11 = DAT_000b585c + 0xb5000;
  }
  else {
    uVar3 = *(undefined4 *)(this + 0x68);
    iVar5 = DAT_000b49b8 + 0xb44a4;
    puVar10 = &UNK_000b44a6 + DAT_000b49bc;
LAB_000b4b7a:
    __android_log_print(6,iVar5,puVar10,uVar3);
LAB_000b4cd0:
    pEVar6 = local_806c;
    uVar3 = ExynosCameraFrameEntity::getPipeId(this_00);
    iVar5 = ExynosCameraFrame::setEntityState(pEVar6,uVar3,4);
    if (-1 < iVar5) {
      iVar5 = ExynosCameraFrame::isComplete(local_806c);
      if (iVar5 == 1) {
        uVar1 = m_removeFrameFromList(this,(List *)(this + 0x198),local_806c);
        if (0x7fffffff < uVar1) {
          __android_log_print(6,DAT_000b5978 + 0xb4d2e,DAT_000b597c + 0xb4d30,
                              *(undefined4 *)(this + 0x68));
        }
        ExynosCameraFrame::decRef(local_806c);
        ExynosCameraFrameManager::deleteFrame(*(ExynosCameraFrame **)(this + 0x348));
      }
      goto LAB_000b4d7c;
    }
    uVar3 = *(undefined4 *)(this + 0x68);
    ExynosCameraFrameEntity::getPipeId(this_00);
    iVar5 = DAT_000b5980 + 0xb4d74;
    iVar11 = DAT_000b5984 + 0xb4d76;
  }
  __android_log_print(6,iVar5,iVar11,uVar3);
LAB_000b4d7c:
  iVar5 = **(int **)(DAT_000b5988 + 0xb4d88) - local_2c;
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar5);
  }
  return;
}


