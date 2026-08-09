/* Function: m_captureStreamThreadFunc   @   00091e8c */
/* Signature: undefined __thiscall m_captureStreamThreadFunc(ExynosCamera3 * this) */

/* android::ExynosCamera3::m_captureStreamThreadFunc() */

void __thiscall android::ExynosCamera3::m_captureStreamThreadFunc(ExynosCamera3 *this)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  ExynosCameraFrameEntity *this_00;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  camera2_shot_ext *pcVar10;
  ExynosCamera3 *pEVar11;
  undefined4 uVar12;
  uint uVar13;
  ExynosCameraFrame *local_98;
  undefined4 local_94;
  int local_90;
  undefined4 auStack_50 [12];
  int local_20;
  
  local_20 = **(int **)(DAT_000922a4 + 0x91e9c);
  local_98 = (ExynosCameraFrame *)0x0;
  ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)&local_94);
  iVar2 = ExynosCameraList<android::ExynosCameraFrame*>::waitAndPopProcessQ
                    (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x24c),&local_98);
  if (iVar2 == 0) {
    if (local_98 == (ExynosCameraFrame *)0x0) {
      uVar9 = *(undefined4 *)(this + 0x88);
      uVar12 = 0x1383;
      iVar2 = DAT_000923b0 + 0x91f80;
      iVar8 = DAT_000923b4 + 0x91f82;
    }
    else {
      this_00 = (ExynosCameraFrameEntity *)ExynosCameraFrame::getFrameDoneEntity(local_98);
      if (this_00 == (ExynosCameraFrameEntity *)0x0) {
        uVar9 = *(undefined4 *)(this + 0x88);
        uVar12 = 0x1389;
        iVar2 = DAT_000923a8 + 0x91fa2;
        iVar8 = DAT_000923ac + 0x91fa4;
      }
      else {
        uVar4 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                          ((ExynosCameraGraphicBufferAllocator *)local_98);
        uVar5 = ExynosCameraFrameEntity::getPipeId(this_00);
        pEVar11 = this + 0x8c;
        uVar6 = uVar4;
        uVar13 = uVar5;
        __android_log_print(3,DAT_000922d4 + 0x91f1c,DAT_000922d8 + 0x91f22,
                            *(undefined4 *)(this + 0x88),pEVar11,"m_captureStreamThreadFunc",0x1391,
                            uVar4,uVar5);
        if ((int)uVar5 < 0xcc) {
          if ((int)uVar5 < 0x16) {
            if ((1 < uVar5 - 0x12) && (uVar5 != 0x15)) goto LAB_0009207e;
LAB_00092014:
            iVar2 = m_handleScalerDone(this,local_98);
            if (iVar2 != 0) {
              uVar9 = *(undefined4 *)(this + 0x88);
              iVar8 = DAT_000922e0 + 0x92030;
              uVar12 = 0x13ec;
              iVar2 = DAT_000922dc + 0x9203a;
              goto LAB_0009224c;
            }
          }
          else {
            if (uVar5 != 0x16) {
              if (uVar5 == 0xc9) goto LAB_00091fba;
              goto LAB_0009207e;
            }
LAB_00091fec:
            iVar2 = m_handleJpegFrame(this,local_98);
            if (iVar2 != 0) {
              uVar9 = *(undefined4 *)(this + 0x88);
              iVar8 = DAT_00092354 + 0x9200a;
              uVar12 = 0x13e2;
              iVar2 = DAT_00092350 + 0x92014;
              goto LAB_0009224c;
            }
          }
        }
        else {
          if ((int)uVar5 < 0xd7) {
            if (uVar5 == 0xcc || uVar5 == 0xcf) {
LAB_00091fba:
              iVar2 = ExynosCameraFrame::getSrcBuffer
                                (local_98,uVar5,(ExynosCameraBuffer *)&local_94);
              if (iVar2 == 0) {
                pcVar10 = (camera2_shot_ext *)auStack_50[local_90];
                if (pcVar10 == (camera2_shot_ext *)0x0) {
                  uVar9 = *(undefined4 *)(this + 0x88);
                  iVar8 = DAT_0009235c + 0x92146;
                  uVar12 = 0x139f;
                  iVar2 = DAT_00092358 + 0x9214c;
                }
                else {
                  iVar2 = (**(code **)(**(int **)(this + 0xc) + 0xc))();
                  if (iVar2 == 1) {
                    iVar2 = m_pushResult(this,uVar4,pcVar10);
                    if (iVar2 != 0) {
                      uVar9 = *(undefined4 *)(this + 0x88);
                      iVar8 = DAT_00092334 + 0x92074;
                      uVar12 = 0x13a6;
                      iVar2 = DAT_00092330 + 0x9207e;
                      goto LAB_0009224c;
                    }
                  }
                  else {
                    piVar7 = (int *)ExynosCameraRequestManager::getServiceRequest
                                              (*(ExynosCameraRequestManager **)(this + 4),uVar4);
                    if (piVar7 == (int *)0x0) {
                      __android_log_print(6,DAT_000922f4 + 0x9219e,
                                          "[CAM_ID(%d)][%s]-ERR(%s[%d]):getServiceRequest failed",
                                          *(undefined4 *)(this + 0x88),pEVar11,
                                          "m_captureStreamThreadFunc",0x13af,uVar6,uVar13);
                    }
                    else {
                      iVar2 = (**(code **)(*piVar7 + 0xdc))();
                      if ((iVar2 == 1) && (iVar2 = m_pushResult(this,uVar4,pcVar10), iVar2 != 0)) {
                        uVar9 = *(undefined4 *)(this + 0x88);
                        iVar8 = DAT_000922f0 + 0x92180;
                        uVar12 = 0x13b4;
                        iVar2 = DAT_000922ec + 0x9218a;
                        goto LAB_0009224c;
                      }
                    }
                  }
                  iVar2 = ExynosCameraFrame::storeDynamicMeta(local_98,pcVar10);
                  if ((iVar2 != 0) ||
                     (iVar2 = ExynosCameraFrame::storeUserDynamicMeta(local_98,pcVar10), iVar2 != 0)
                     ) {
                    /* WARNING: Does not return */
                    pcVar1 = (code *)software_udf(0xfe,0x922a0);
                    (*pcVar1)();
                  }
                  iVar2 = ExynosCamera3Parameters::getPerFrameInfoReprocessingPure3AA
                                    (*(ExynosCamera3Parameters **)(this + 0xc));
                  if (iVar2 == 1) {
                    if ((*(ExynosCameraBufferManager **)(this + 0x68) !=
                         (ExynosCameraBufferManager *)0x0) &&
                       (iVar2 = ExynosCameraBufferManager::putBuffer
                                          (*(ExynosCameraBufferManager **)(this + 0x68),local_94,0),
                       iVar2 != 0)) {
                      uVar9 = *(undefined4 *)(this + 0x88);
                      iVar8 = DAT_00092344 + 0x921e8;
                      uVar12 = 0x13cd;
                      iVar2 = DAT_00092340 + 0x921f0;
LAB_00092222:
                      __android_log_print(6,iVar2,iVar8,uVar9,pEVar11,"m_captureStreamThreadFunc",
                                          uVar12,local_94);
                    }
                  }
                  else if (((local_98[0x8308] == (ExynosCameraFrame)0x0) &&
                           (*(ExynosCameraBufferManager **)(this + 0x48) !=
                            (ExynosCameraBufferManager *)0x0)) &&
                          (iVar2 = ExynosCameraBufferManager::putBuffer
                                             (*(ExynosCameraBufferManager **)(this + 0x48),local_94,
                                              0), iVar2 != 0)) {
                    uVar9 = *(undefined4 *)(this + 0x88);
                    iVar8 = DAT_0009233c + 0x9221c;
                    uVar12 = 0x13d1;
                    iVar2 = DAT_00092338 + 0x92224;
                    goto LAB_00092222;
                  }
                  iVar2 = m_handleYuvCaptureFrame(this,local_98);
                  if (iVar2 == 0) {
                    iVar2 = ExynosCamera3Parameters::getPerFrameInfoReprocessingPure3AA
                                      (*(ExynosCamera3Parameters **)(this + 0xc));
                    if (iVar2 == 1) goto LAB_00091fec;
                    goto LAB_0009209a;
                  }
                  uVar9 = *(undefined4 *)(this + 0x88);
                  iVar8 = DAT_0009234c + 0x92244;
                  uVar12 = 0x13d7;
                  iVar2 = DAT_00092348 + 0x9224e;
                }
              }
              else {
                uVar9 = *(undefined4 *)(this + 0x88);
                iVar8 = DAT_000922e8 + 0x91fda;
                uVar12 = 0x1399;
                iVar2 = DAT_000922e4 + 0x91fe4;
              }
              goto LAB_0009224c;
            }
          }
          else {
            if (uVar5 == 0xd7) goto LAB_00092014;
            if (uVar5 == 0xda) goto LAB_00091fec;
          }
LAB_0009207e:
          __android_log_print(6,DAT_00092360 + 0x92092,
                              "[CAM_ID(%d)][%s]-ERR(%s[%d]):Invalid pipe ID (%d)",
                              *(undefined4 *)(this + 0x88),pEVar11,"m_captureStreamThreadFunc",
                              0x13f1,uVar5,uVar13);
        }
LAB_0009209a:
        iVar2 = ExynosCameraFrame::setEntityState(local_98,uVar5,4);
        if (-1 < iVar2) {
          if (((uVar5 == 0x16) ||
              (iVar2 = ExynosCamera3Parameters::getPerFrameInfoReprocessingPure3AA
                                 (*(ExynosCamera3Parameters **)(this + 0xc)),
              uVar5 == 0xda || iVar2 == 1)) &&
             (iVar2 = ExynosCameraFrame::isComplete(local_98), iVar2 == 1)) {
            uVar6 = m_removeFrameFromList
                              (this,(List *)(this + 0x1e0),(Mutex *)(this + 0x1e8),local_98);
            if (0x7fffffff < uVar6) {
              __android_log_print(6,DAT_00092398 + 0x920fe,DAT_0009239c + 0x920f4,
                                  *(undefined4 *)(this + 0x88),pEVar11,"m_captureStreamThreadFunc",
                                  0x140d,uVar6);
            }
            ExynosCameraFrame::decRef(local_98);
            ExynosCameraFrameManager::deleteFrame
                      (*(ExynosCameraFrameManager **)(this + 0x1b8),local_98);
            local_98 = (ExynosCameraFrame *)0x0;
          }
          goto LAB_00092252;
        }
        uVar9 = *(undefined4 *)(this + 0x88);
        uVar12 = 0x13f8;
        iVar2 = DAT_000923a0 + 0x92130;
        iVar8 = DAT_000923a4 + 0x92132;
      }
    }
LAB_0009224c:
    uVar3 = 6;
  }
  else {
    uVar9 = *(undefined4 *)(this + 0x88);
    if (iVar2 != -0x6e) {
      uVar12 = 0x137c;
      iVar2 = DAT_000922c4 + 0x91f5a;
      iVar8 = DAT_000922c8 + 0x91f60;
      goto LAB_0009224c;
    }
    uVar12 = 0x137a;
    iVar2 = DAT_000922cc + 0x91ede;
    iVar8 = DAT_000922d0 + 0x91ee0;
    uVar3 = 5;
  }
  __android_log_print(uVar3,iVar2,iVar8,uVar9,this + 0x8c,"m_captureStreamThreadFunc",uVar12);
LAB_00092252:
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x1e8));
  for (iVar2 = *(int *)(*(int *)(this + 0x1e4) + 8); iVar2 != *(int *)(this + 0x1e4);
      iVar2 = *(int *)(iVar2 + 8)) {
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x1e8));
  iVar2 = **(int **)(DAT_000923b8 + 0x92280) - local_20;
  if (iVar2 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


