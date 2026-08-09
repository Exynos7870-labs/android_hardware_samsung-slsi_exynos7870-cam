/* Function: m_postPictureThreadFunc   @   000bcd54 */
/* Signature: undefined __thiscall m_postPictureThreadFunc(ExynosCamera * this) */

/* android::ExynosCamera::m_postPictureThreadFunc() */

void __thiscall android::ExynosCamera::m_postPictureThreadFunc(ExynosCamera *this)

{
  ExynosCameraFrame *pEVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  camera2_udm *pcVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  ExynosCameraActivityFlash *this_00;
  uint uVar11;
  debug_attribute_t *pdVar12;
  ExynosCameraBuffer *this_01;
  ExynosCameraList<android::ExynosCameraJpegCallbackBuffer> *this_02;
  undefined4 uVar13;
  code *pcVar14;
  uint uVar15;
  ExynosCamera *pEVar16;
  int *piVar17;
  char *pcVar18;
  int iVar19;
  undefined4 uVar20;
  int iVar21;
  pthread_mutex_t *__mutex;
  uint uVar22;
  ExynosCamera *pEVar23;
  bool bVar24;
  bool bVar25;
  ExynosCamera *pEVar26;
  char *pcVar27;
  uint uVar28;
  uint uVar29;
  ExynosCameraBufferManager *local_53c;
  undefined4 local_538;
  int iStack_534;
  uint local_530;
  uint local_52c;
  int iStack_528;
  uint uStack_524;
  uint uStack_520;
  undefined4 local_518;
  int iStack_514;
  uint local_510;
  uint local_50c;
  int iStack_508;
  uint uStack_504;
  uint local_500;
  ExynosCameraFrame *local_4fc;
  ExynosCameraFrame *local_4f8;
  uint local_4f4;
  int local_4f0;
  timeval local_4ec;
  timeval tStack_4e4;
  ExynosCamera *local_4dc;
  int local_4d8 [29];
  undefined4 local_464;
  undefined1 auStack_460 [8];
  undefined8 local_458;
  uint local_3c0;
  undefined2 local_3bc;
  int *local_3b8;
  undefined1 auStack_390 [504];
  int local_198 [29];
  undefined4 local_124 [8];
  uint local_104;
  char *local_dc;
  int local_b0 [3];
  undefined4 local_a4;
  uint local_90;
  char *local_68;
  int local_3c;
  
  uVar4 = 0;
  iVar3 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar10 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar8 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_3c = **(int **)(DAT_000bdcc4 + 0xbcd74);
  local_4f0 = *(int *)(DAT_000bdcc8 + 0xbcd7c) + 8;
  local_4ec.tv_sec = 0;
  local_4dc = (ExynosCamera *)0xbdccc;
  local_4ec.tv_usec = iVar3;
  tStack_4e4.tv_sec = uVar10;
  tStack_4e4.tv_usec = uVar8;
  gettimeofday(&local_4ec,(__timezone_ptr_t)0x0);
  pEVar23 = this + 0x78;
  iVar21 = DAT_000bdce4 + 0xbcdb2;
  __android_log_print(4,iVar21,DAT_000bdce8 + 0xbcdb8,*(undefined4 *)(this + 0x68),pEVar23,
                      "m_postPictureThreadFunc",0x3698);
  local_4f4 = 0xfffffffe;
  getShotBufferIdex();
  local_4fc = (ExynosCameraFrame *)0x0;
  local_4f8 = (ExynosCameraFrame *)0x0;
  ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)local_b0);
  ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)local_124);
  ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)local_198);
  local_b0[0] = -2;
  local_124[0] = 0xfffffffe;
  local_198[0] = -2;
  uVar2 = (**(code **)(**(int **)(this + 0x2c) + 0x154))();
  local_538 = uVar4;
  iStack_534 = iVar3;
  local_530 = uVar10;
  local_52c = uVar8;
  iStack_528 = iVar3;
  uStack_524 = uVar10;
  uStack_520 = uVar8;
  local_518 = uVar4;
  iStack_514 = iVar3;
  local_510 = uVar10;
  local_50c = uVar8;
  iStack_508 = iVar3;
  uStack_504 = uVar10;
  local_500 = uVar8;
  __aeabi_memclr(*(undefined4 *)(this + 0xb6c),0x7df0);
  __aeabi_memclr8(auStack_460,0xd0);
  (**(code **)(**(int **)(this + 0x2c) + 0x170))(*(int **)(this + 0x2c),auStack_390);
  local_500 = 0x56595559;
  (**(code **)(**(int **)(this + 0x2c) + 0x24))(*(int **)(this + 0x2c),&local_510,&local_50c);
  (**(code **)(**(int **)(this + 0x2c) + 0x178))(*(int **)(this + 0x2c),&local_530,&local_52c);
  uVar10 = local_510;
  uVar8 = local_50c;
  uVar11 = local_530;
  uVar9 = local_52c;
  __android_log_print(3,iVar21,DAT_000bdcec + 0xbce94,*(undefined4 *)(this + 0x68),pEVar23,
                      "m_postPictureThreadFunc",0x36c2,local_510,local_50c,local_530,local_52c);
  iVar3 = (**(code **)(**(int **)(this + 0x2c) + 0x14))();
  piVar17 = *(int **)(this + 0x2c);
  pcVar14 = *(code **)(*piVar17 + 0x70);
  uVar4 = getCameraId(this);
  iVar21 = (*pcVar14)(piVar17,uVar4);
  if (iVar3 == 1) {
    if (iVar21 == 0) {
      piVar17 = *(int **)(this + 0x2c);
      pcVar14 = *(code **)(*piVar17 + 0x108);
      uVar4 = getCameraId(this);
      iVar3 = (*pcVar14)(piVar17,uVar4);
      if (iVar3 == 0) {
        iVar3 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA
                          (*(ExynosCamera1Parameters **)(this + 0x2c));
        if (iVar3 == 0) {
          iVar3 = (**(code **)(**(int **)(this + 0x2c) + 0x3c))();
          uVar22 = 0xcc;
          if (iVar3 != 0) {
            uVar22 = 0xc9;
          }
          uVar15 = 0xda;
        }
        else {
          uVar15 = 0xda;
          uVar22 = 0xcf;
        }
      }
      else {
        uVar15 = 0xda;
        uVar22 = 0xd5;
      }
    }
    else {
      uVar15 = 0xda;
      uVar22 = 0xd7;
    }
  }
  else if (iVar21 == 0) {
    piVar17 = *(int **)(this + 0x2c);
    pcVar14 = *(code **)(*piVar17 + 0x108);
    uVar4 = getCameraId(this);
    iVar3 = (*pcVar14)(piVar17,uVar4);
    if (iVar3 == 0) {
      iVar3 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPureIsp
                        (*(ExynosCamera1Parameters **)(this + 0x2c));
      uVar22 = 5;
      if (iVar3 != 0) {
        uVar22 = 1;
      }
      uVar15 = 0x18;
    }
    else {
      uVar15 = 0x18;
      uVar22 = 0x11;
    }
  }
  else {
    uVar15 = 0x18;
    uVar22 = 0x16;
  }
  local_53c = (ExynosCameraBufferManager *)0x0;
  uVar5 = m_getBufferManager(this,uVar22,&local_53c,1);
  if ((int)uVar5 < 0) {
    pcVar27 = "m_postPictureThreadFunc";
    uVar4 = 0x36e8;
    __android_log_print(6,DAT_000bdd90 + 0xbd278,DAT_000bdd8c + 0xbd26a,*(undefined4 *)(this + 0x68)
                        ,pEVar23,"m_postPictureThreadFunc",0x36e8,uVar22,uVar5);
    pEVar26 = pEVar23;
    goto LAB_000bd462;
  }
  __android_log_print(4,DAT_000bdcf0 + 0xbcf0a,
                      "[CAM_ID(%d)][%s]-INFO(%s[%d]):wait postPictureQ output",
                      *(undefined4 *)(this + 0x68),pEVar23,"m_postPictureThreadFunc",0x36ec);
  uVar5 = ExynosCameraList<android::ExynosCameraFrame*>::waitAndPopProcessQ
                    (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x5b8),&local_4f8);
  if ((int)uVar5 < 0) {
    uVar13 = *(undefined4 *)(this + 0x68);
    pcVar18 = "m_postPictureThreadFunc";
    iVar21 = DAT_000bdd94 + 0xbd2e6;
    uVar4 = 0x36ef;
    uVar20 = 5;
    iVar3 = DAT_000bdd98 + 0xbd2f2;
LAB_000bd3b2:
    pcVar27 = pcVar18;
    __android_log_print(uVar20,iVar3,iVar21,uVar13,pEVar23,pcVar18,uVar4,uVar5,uVar8,uVar11);
LAB_000bd3b6:
    pEVar26 = (ExynosCamera *)0x6;
    __strncpy_chk2(this + 0x4e0,DAT_000bddbc + 0xbd3c6,100,100,6);
    uVar22 = uVar5;
  }
  else {
    if (local_4f8 == (ExynosCameraFrame *)0x0) {
      uVar13 = *(undefined4 *)(this + 0x68);
      iVar3 = DAT_000bdd9c + 0xbd306;
      iVar21 = DAT_000bdda0 + 0xbd308;
      pcVar18 = "m_postPictureThreadFunc";
      uVar4 = 0x36f4;
      goto LAB_000bd3b0;
    }
    __mutex = (pthread_mutex_t *)(this + 0x590);
    pthread_mutex_lock(__mutex);
    iVar3 = *(int *)(this + 0x594);
    pthread_mutex_unlock(__mutex);
    uVar13 = *(undefined4 *)(this + 0x68);
    if (iVar3 < 1) {
      pcVar18 = "m_postPictureThreadFunc";
      iVar3 = DAT_000bdda4 + 0xbd34c;
      iVar21 = DAT_000bdda8 + 0xbd34e;
      uVar4 = 0x36f9;
      uVar20 = 3;
      uVar5 = uVar10;
      goto LAB_000bd3b2;
    }
    __android_log_print(4,DAT_000bdd2c + 0xbcf5a,DAT_000bdd30 + 0xbcf60,uVar13,pEVar23,
                        "m_postPictureThreadFunc",0x36fd);
    pEVar16 = this + 0x4e0;
    __strncpy_chk2(pEVar16,DAT_000bdd34 + 0xbcf78,100,100,0x1a);
    __strncpy_chk2(pEVar16,"LLS_REPROCESSING_START",100,100,0x17);
    pcVar6 = operator_new(13000);
    __aeabi_memclr(pcVar6,13000);
    ExynosCameraFrame::getUserDynamicMeta(local_4f8,pcVar6);
    ExynosCamera1Parameters::setParamExifInfo(*(ExynosCamera1Parameters **)(this + 0x2c),pcVar6);
    operator_delete(pcVar6);
    __strncpy_chk2(pEVar16,"LLS_REPROCESSING_END",100,100,0x15);
    uVar5 = ExynosCameraFrame::getDstBuffer(local_4f8,uVar22,(ExynosCameraBuffer *)local_b0,0);
    if ((int)uVar5 < 0) {
      uVar13 = *(undefined4 *)(this + 0x68);
      iVar3 = DAT_000bddac + 0xbd380;
      pcVar18 = "m_postPictureThreadFunc";
      iVar21 = DAT_000bddb0 + 0xbd386;
      uVar4 = 0x3725;
      uVar10 = uVar22;
      uVar8 = uVar5;
      goto LAB_000bd3b0;
    }
    __strncpy_chk2(pEVar16,DAT_000bdd68 + 0xbcff6,100,100,0x1a);
    iVar3 = (**(code **)(**(int **)(this + 0x2c) + 0x160))();
    uVar29 = uVar8;
    if (iVar3 == 1) {
      m_processSTRCapture(this,local_68,local_68,local_4f8);
      uVar29 = uVar8;
    }
    __strncpy_chk2(pEVar16,DAT_000bdd6c + 0xbd028,100,100,0x18);
    pcVar18 = "m_postPictureThreadFunc";
    if ((this[0xae4] == (ExynosCamera)0x0) &&
       (iVar3 = (**(code **)(**(int **)(this + 0x2c) + 0x124))(), iVar3 < 1)) {
      iVar3 = ExynosCamera1Parameters::msgTypeEnabled
                        (*(ExynosCamera1Parameters **)(this + 0x2c),0x80);
      if (iVar3 == 1) {
        __strncpy_chk2(pEVar16,"RAW_CALLBACK",100,100,0xd);
        __android_log_print(3,DAT_000be310 + 0xbd584,DAT_000be314 + 0xbd57a,
                            *(undefined4 *)(this + 0x68),pEVar23,"m_postPictureThreadFunc",0x373c);
        piVar17 = (int *)(**(code **)(this + 400))
                                   (local_a4,local_90,1,*(undefined4 *)(this + 0x194));
        iVar3 = 0;
        if (piVar17 != (int *)0x0) {
          iVar3 = *piVar17;
        }
        if (piVar17 == (int *)0x0 || iVar3 == -1) {
          uVar13 = *(undefined4 *)(this + 0x68);
          iVar21 = DAT_000be458 + 0xbdcb6;
          pcVar18 = "m_postPictureThreadFunc";
          uVar4 = 0x3740;
          iVar3 = DAT_000be454 + 0xbdcc2;
          uVar10 = local_90;
          uVar8 = uVar29;
          goto LAB_000bd3b0;
        }
        setBit((uint *)(this + 0x9d0),3,true);
        (**(code **)(this + 0x188))(0x80,piVar17,0,0,*(undefined4 *)(this + 0x194));
        clearBit((uint *)(this + 0x9d0),3,true);
        (*(code *)piVar17[3])(piVar17);
        pcVar18 = "m_postPictureThreadFunc";
      }
      iVar3 = ExynosCamera1Parameters::msgTypeEnabled
                        (*(ExynosCamera1Parameters **)(this + 0x2c),0x200);
      if (iVar3 == 1) {
        __strncpy_chk2(pEVar16,DAT_000be318 + 0xbd602,100,100,0x1a);
        __android_log_print(3,DAT_000be31c + 0xbd628,DAT_000be320 + 0xbd61e,
                            *(undefined4 *)(this + 0x68),pEVar23,pcVar18,0x374c);
        (**(code **)(this + 0x184))(0x200,0,0,*(undefined4 *)(this + 0x194));
        pcVar18 = "m_postPictureThreadFunc";
      }
      iVar3 = ExynosCamera1Parameters::msgTypeEnabled
                        (*(ExynosCamera1Parameters **)(this + 0x2c),0x40);
      if (((iVar3 == 1) &&
          (iVar3 = ExynosCamera1Parameters::getIsThumbnailCallbackOn
                             (*(ExynosCamera1Parameters **)(this + 0x2c)), iVar3 == 0)) &&
         (iVar3 = (**(code **)(**(int **)(this + 0x2c) + 0x118))(), iVar3 != 0x13)) {
        __strncpy_chk2(pEVar16,DAT_000be324 + 0xbd684,100,100,0x12);
        __android_log_print(3,DAT_000be328 + 0xbd6a6,DAT_000be32c + 0xbd69c,
                            *(undefined4 *)(this + 0x68),pEVar23,pcVar18,0x3758);
        piVar17 = (int *)(**(code **)(this + 400))
                                   (local_a4,local_90,1,*(undefined4 *)(this + 0x194));
        iVar3 = 0;
        if (piVar17 != (int *)0x0) {
          iVar3 = *piVar17;
        }
        if (piVar17 == (int *)0x0 || iVar3 == -1) {
          uVar13 = *(undefined4 *)(this + 0x68);
          iVar21 = DAT_000be334 + 0xbe1d2;
          pcVar18 = "m_postPictureThreadFunc";
          uVar4 = 0x375d;
          iVar3 = DAT_000be330 + 0xbe1dc;
          uVar10 = local_90;
          uVar8 = uVar29;
          goto LAB_000bd3b0;
        }
        setBit((uint *)(this + 0x9d0),4,true);
        (**(code **)(this + 0x188))(0x40,piVar17,0,0,*(undefined4 *)(this + 0x194));
        clearBit((uint *)(this + 0x9d0),4,true);
        (*(code *)piVar17[3])(piVar17);
        pcVar18 = "m_postPictureThreadFunc";
      }
    }
    iVar3 = ExynosCamera1Parameters::msgTypeEnabled
                      (*(ExynosCamera1Parameters **)(this + 0x2c),0x100);
    uVar8 = uVar29;
    if (((iVar3 == 0) &&
        (iVar3 = (**(code **)(**(int **)(this + 0x2c) + 0x124))(), uVar8 = uVar29, iVar3 < 1)) &&
       (this[0xae4] == (ExynosCamera)0x0)) {
      __strncpy_chk2(pEVar16,DAT_000be338 + 0xbd78c,100,100,0x19);
      __android_log_print(3,DAT_000be33c + 0xbd7a8,DAT_000be340 + 0xbd7ae,
                          *(undefined4 *)(this + 0x68),pEVar23,pcVar18,0x3908);
      uVar8 = m_putBuffers(this,local_53c,local_b0[0]);
      if ((int)uVar8 < 0) {
        uVar13 = *(undefined4 *)(this + 0x68);
        iVar21 = DAT_000be348 + 0xbddf4;
        uVar4 = 0x390f;
        iVar3 = DAT_000be344 + 0xbde00;
        uVar10 = uVar22;
        goto LAB_000bd3b0;
      }
      pthread_mutex_lock(__mutex);
      iVar3 = 0;
      if (0 < *(int *)(this + 0x594)) {
        iVar3 = *(int *)(this + 0x594) + -1;
      }
      *(int *)(this + 0x594) = iVar3;
      pthread_mutex_unlock(__mutex);
      bVar24 = true;
LAB_000bd7ec:
      bVar25 = false;
LAB_000bd7ee:
      ExynosCameraFrame::printEntity(local_4f8);
      ExynosCameraFrame::frameUnlock(local_4f8);
      uVar10 = m_removeFrameFromList(this,(List *)(this + 0x1a0),local_4f8);
      uVar8 = uVar29;
      if (0x7fffffff < uVar10) {
        __android_log_print(6,DAT_000be3e0 + 0xbd82e,DAT_000be3e4 + 0xbd830,
                            *(undefined4 *)(this + 0x68),pEVar23,pcVar18,0x391a,uVar10);
        uVar8 = uVar29;
      }
      uVar20 = *(undefined4 *)(this + 0x68);
      uVar4 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                        ((ExynosCameraGraphicBufferAllocator *)local_4f8);
      iVar3 = DAT_000be3e8 + 0xbd85c;
      __android_log_print(3,iVar3,DAT_000be3ec + 0xbd850,uVar20,pEVar23,pcVar18,0x3921,uVar4);
      ExynosCameraFrame::decRef(local_4f8);
      ExynosCameraFrameManager::deleteFrame(*(ExynosCameraFrame **)(this + 0x348));
      local_4f8 = (ExynosCameraFrame *)0x0;
      uVar20 = *(undefined4 *)(this + 0x68);
      pthread_mutex_lock(__mutex);
      uVar5 = *(uint *)(this + 0x594);
      pthread_mutex_unlock(__mutex);
      pcVar27 = "m_postPictureThreadFunc";
      uVar4 = 0x3927;
      pcVar18 = "m_postPictureThreadFunc";
      __android_log_print(4,iVar3,DAT_000be3f0 + 0xbd8a4,uVar20,pEVar23,"m_postPictureThreadFunc",
                          0x3927,uVar5);
      pthread_mutex_lock(__mutex);
      iVar3 = *(int *)(this + 0x594);
      pthread_mutex_unlock(__mutex);
      if (iVar3 < 1) {
        this_00 = (ExynosCameraActivityFlash *)
                  ExynosCameraActivityControl::getFlashMgr
                            (*(ExynosCameraActivityControl **)(this + 0x5c));
        ExynosCameraActivityFlash::setCaptureStatus(this_00,false);
        if (this[0xae4] != (ExynosCamera)0x0) {
          __android_log_print(4,DAT_000be3f4 + 0xbd8fe,DAT_000be3f8 + 0xbd8f4,
                              *(undefined4 *)(this + 0x68),pEVar23,"m_postPictureThreadFunc",0x392e)
          ;
          this[0xae4] = (ExynosCamera)0x0;
          this[0x55] = (ExynosCamera)0x0;
        }
        if (uVar2 - 1 < 2) {
          __android_log_print(4,DAT_000be3fc + 0xbd930,DAT_000be400 + 0xbd926,
                              *(undefined4 *)(this + 0x68),pEVar23,"m_postPictureThreadFunc",0x3934)
          ;
          this[0x55] = (ExynosCamera)0x0;
        }
        iVar3 = (**(code **)(**(int **)(this + 0x2c) + 0x118))();
        if (iVar3 == 0x1b) {
          __android_log_print(4,DAT_000be404 + 0xbd968,DAT_000be408 + 0xbd95e,
                              *(undefined4 *)(this + 0x68),pEVar23,"m_postPictureThreadFunc",0x3939)
          ;
          this[0x55] = (ExynosCamera)0x0;
        }
        if (bVar25) {
          __android_log_print(4,DAT_000be40c + 0xbd996,DAT_000be410 + 0xbd98c,
                              *(undefined4 *)(this + 0x68),pEVar23,"m_postPictureThreadFunc",0x393e)
          ;
          this[0x55] = (ExynosCamera)0x0;
        }
        if (bVar24) {
          __android_log_print(4,DAT_000be414 + 0xbd9ba,DAT_000be418 + 0xbd9c0,
                              *(undefined4 *)(this + 0x68),pEVar23,"m_postPictureThreadFunc",0x3943)
          ;
          this[0x55] = (ExynosCamera)0x0;
        }
        pcVar27 = "m_postPictureThreadFunc";
        uVar4 = 0x3947;
        __android_log_print(3,DAT_000be41c + 0xbd9e0,DAT_000be420 + 0xbd9e6,
                            *(undefined4 *)(this + 0x68),pEVar23,"m_postPictureThreadFunc",0x3947);
        (**(code **)(**(int **)(this + 0x554) + 0xc))();
        if (uVar2 != 3) {
          pcVar27 = "m_postPictureThreadFunc";
          uVar4 = 0x3951;
          uVar5 = uVar2;
          __android_log_print(3,DAT_000be424 + 0xbda1e,DAT_000be428 + 0xbda12,
                              *(undefined4 *)(this + 0x68),pEVar23,"m_postPictureThreadFunc",0x3951,
                              uVar2);
          uVar10 = m_clearList(this,(List *)(this + 0x1a0));
          if (0x7fffffff < uVar10) {
            pcVar27 = "m_postPictureThreadFunc";
            __android_log_print(6,DAT_000be42c + 0xbda42,DAT_000be430 + 0xbda48,
                                *(undefined4 *)(this + 0x68),pEVar23,"m_postPictureThreadFunc",uVar4
                                ,uVar5);
          }
        }
      }
      iVar3 = ExynosCamera1Parameters::getScalableSensorMode
                        (*(ExynosCamera1Parameters **)(this + 0x2c));
      if (iVar3 == 1) {
        ExynosCameraNodeRequest::setState((ExynosCameraNodeRequest *)(this + 0x9b4),1);
        uVar10 = m_restartPreviewInternal(this);
        if (0x7fffffff < uVar10) {
          pcVar27 = "m_postPictureThreadFunc";
          uVar4 = 0x395c;
          __android_log_print(6,DAT_000be434 + 0xbda88,DAT_000be438 + 0xbda8e,
                              *(undefined4 *)(this + 0x68),pEVar23,"m_postPictureThreadFunc",0x395c)
          ;
        }
        ExynosCameraNodeRequest::setState((ExynosCameraNodeRequest *)(this + 0x9b4),0);
      }
      goto LAB_000bd3b6;
    }
    __strncpy_chk2(pEVar16,DAT_000bdd70 + 0xbd088,100,100,0x11);
    if (((1 < uVar2 - 1) && (this[0xae4] == (ExynosCamera)0x0)) &&
       ((iVar3 = (**(code **)(**(int **)(this + 0x2c) + 200))(), iVar3 != 0x3132564e &&
        (iVar3 = (**(code **)(**(int **)(this + 0x2c) + 0x118))(), iVar3 != 0x1b)))) {
      __strncpy_chk2(pEVar16,DAT_000be34c + 0xbd716,100,100,0xd);
      iVar3 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA
                        (*(ExynosCamera1Parameters **)(this + 0x2c));
      pEVar1 = local_4f8;
      if (iVar3 == 0) {
        uVar5 = 0;
        do {
          uVar29 = uVar5;
          local_4f4 = 0xfffffffe;
          if (this[0x55] == (ExynosCamera)0x0) {
            uVar13 = *(undefined4 *)(this + 0x68);
            iVar3 = DAT_000be394 + 0xbdede;
            iVar21 = DAT_000be398 + 0xbdee4;
            uVar4 = 0x3861;
            uVar20 = 4;
            uVar5 = uVar10;
            goto LAB_000bd3b2;
          }
          iVar3 = ExynosCameraBufferManager::getNumOfAvailableBuffer
                            (*(ExynosCameraBufferManager **)(this + 0x55c));
          if (0 < iVar3) {
            ExynosCameraBufferManager::getBuffer
                      (*(ExynosCameraBufferManager **)(this + 0x55c),&local_4f4,2,
                       (ExynosCameraBuffer *)local_124);
          }
          if (local_4f4 < 0x80000000) goto LAB_000bdb9c;
          uVar5 = uVar29 + 1;
          usleep(5000);
          uVar28 = local_4f4;
          if (uVar5 == ((int)uVar5 / 0x14) * 0x14) {
            uVar4 = *(undefined4 *)(this + 0x68);
            uVar8 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                              (*(ExynosCameraList<unsigned_int> **)(this + 0x5b8));
            uVar11 = ExynosCameraList<android::ExynosCameraJpegCallbackBuffer>::getSizeOfProcessQ
                               (*(ExynosCameraList<android::ExynosCameraJpegCallbackBuffer> **)
                                 (this + 0x9fc));
            uVar9 = ExynosCameraList<android::ExynosCameraJpegCallbackBuffer>::getSizeOfProcessQ
                              (*(ExynosCameraList<android::ExynosCameraJpegCallbackBuffer> **)
                                (this + 0xa00));
            uVar20 = ExynosCameraList<android::ExynosCameraJpegCallbackBuffer>::getSizeOfProcessQ
                               (*(ExynosCameraList<android::ExynosCameraJpegCallbackBuffer> **)
                                 (this + 0xa04));
            pcVar18 = "m_postPictureThreadFunc";
            __android_log_print(5,DAT_000be46c + 0xbdb72,DAT_000be470 + 0xbdb50,uVar4,pEVar23,
                                "m_postPictureThreadFunc",0x3870,uVar28,uVar8,uVar11,uVar9,uVar20);
            ExynosCameraBufferManager::dump(*(ExynosCameraBufferManager **)(this + 0x55c));
            uVar10 = uVar28;
          }
          bVar25 = SBORROW4(uVar29,0x256);
          iVar3 = uVar29 - 0x256;
          bVar24 = uVar29 == 0x256;
          if ((int)uVar29 < 599) {
            bVar25 = SBORROW4(local_4f4,-1);
            iVar3 = local_4f4 + 1;
            bVar24 = local_4f4 == 0xffffffff;
          }
        } while ((bVar24 || iVar3 < 0 != bVar25) && (this[0xaa0] == (ExynosCamera)0x0));
        if ((int)local_4f4 < 0) {
          uVar8 = (uint)(byte)this[0xaa0];
          if (0x256 < (int)uVar29) {
            iVar3 = DAT_000be388 + 0xbe2ba;
            __android_log_print(6,iVar3,DAT_000be38c + 0xbe2c4,*(undefined4 *)(this + 0x68),pEVar23,
                                pcVar18,0x387a,uVar5,uVar8,uVar11,uVar9);
            (**(code **)(*(int *)local_53c + 0x20))();
                    /* WARNING: Subroutine does not return */
            __android_log_assert(0,iVar3,DAT_000be390 + 0xbe2e0,pcVar18,0x387d);
          }
          uVar4 = 0x3880;
          pcVar27 = pcVar18;
          __android_log_print(3,DAT_000be380 + 0xbe186,DAT_000be384 + 0xbe188,
                              *(undefined4 *)(this + 0x68),pEVar23,pcVar18,0x3880,uVar5,uVar8,uVar11
                              ,uVar9);
          m_putBuffers(this,local_53c,local_b0[0]);
          goto LAB_000bd3b6;
        }
LAB_000bdb9c:
        uVar9 = m_setupEntity(this,uVar15,local_4f8,(ExynosCameraBuffer *)local_b0,
                              (ExynosCameraBuffer *)local_124);
        if ((int)uVar9 < 0) {
          uVar13 = *(undefined4 *)(this + 0x68);
          iVar21 = DAT_000be37c + 0xbdf00;
          uVar4 = 0x388a;
          iVar3 = DAT_000be378 + 0xbdf0c;
          uVar10 = uVar15;
          uVar8 = uVar9;
        }
        else {
          (**(code **)(**(int **)(this + 0x40) + 0x44))
                    (*(int **)(this + 0x40),*(undefined4 *)(this + 0x5b4),uVar15);
          (**(code **)(**(int **)(this + 0x40) + 0x40))(*(int **)(this + 0x40),&local_4f8,uVar15);
          __android_log_print(4,DAT_000be350 + 0xbdbf4,DAT_000be354 + 0xbdbea,
                              *(undefined4 *)(this + 0x68),pEVar23,pcVar18,0x3895);
          iVar21 = 5;
          iVar19 = DAT_000be360 + 0xbdc12;
          iVar3 = DAT_000be364 + 0xbdc14;
          local_4fc = (ExynosCameraFrame *)0x0;
          do {
            uVar9 = ExynosCameraList<android::ExynosCameraFrame*>::waitAndPopProcessQ
                              (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x5b4),
                               &local_4fc);
            if (uVar9 != 0xffffff92) {
              if ((int)uVar9 < 0) {
                uVar13 = *(undefined4 *)(this + 0x68);
                iVar21 = DAT_000be35c + 0xbe24c;
                pcVar18 = "m_postPictureThreadFunc";
                uVar4 = 0x389e;
                iVar3 = DAT_000be358 + 0xbe256;
                uVar10 = uVar9;
                goto LAB_000bd3b0;
              }
              break;
            }
            uVar10 = 0xffffff92;
            __android_log_print(5,iVar19,iVar3,*(undefined4 *)(this + 0x68),pEVar23,
                                "m_postPictureThreadFunc",0x389b,0xffffff92);
            (**(code **)(**(int **)(this + 0x40) + 0x5c))(*(int **)(this + 0x40),uVar15);
            iVar21 = iVar21 + -1;
          } while (1 < iVar21);
          if (local_4fc == (ExynosCameraFrame *)0x0) {
            uVar13 = *(undefined4 *)(this + 0x68);
            iVar3 = DAT_000be370 + 0xbe1f2;
            iVar21 = DAT_000be374 + 0xbe1f6;
            pcVar18 = "m_postPictureThreadFunc";
            uVar4 = 0x38a8;
          }
          else {
            iVar3 = (**(code **)(**(int **)(this + 0x2c) + 0x14))();
            pcVar18 = "m_postPictureThreadFunc";
            if ((iVar3 == 1) &&
               (uVar5 = ExynosCameraFrame::setEntityState(local_4f8,uVar15,4), (int)uVar5 < 0)) {
              pcVar27 = "m_postPictureThreadFunc";
              uVar4 = 0x38b2;
              __android_log_print(6,DAT_000be368 + 0xbe294,DAT_000be36c + 0xbe288,
                                  *(undefined4 *)(this + 0x68),pEVar23,"m_postPictureThreadFunc",
                                  0x38b2,uVar15,uVar5);
              pEVar26 = pEVar23;
              uVar22 = uVar15;
              goto LAB_000bd462;
            }
LAB_000bdf4e:
            uVar9 = m_putBuffers(this,local_53c,local_b0[0]);
            if (-1 < (int)uVar9) {
              uVar10 = ExynosCameraFrame::getJpegSize(local_4f8);
              if (((int)uVar10 < 1) && (uVar10 = local_104, (int)local_104 < 1)) {
                __android_log_print(5,DAT_000be39c + 0xbdf8a,DAT_000be3a0 + 0xbdf90,
                                    *(undefined4 *)(this + 0x68),pEVar23,pcVar18,0x38c4,local_104);
              }
              iVar19 = DAT_000be3a4 + 0xbdfb2;
              __android_log_print(4,iVar19,DAT_000be3a8 + 0xbdfb8,*(undefined4 *)(this + 0x68),
                                  pEVar23,pcVar18,0x38c7,uVar10);
              local_104 = uVar10;
              this_01 = (ExynosCameraBuffer *)
                        ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)local_4d8);
              ExynosCameraBuffer::operator=(this_01,(ExynosCameraBuffer *)local_124);
              iVar3 = DAT_000be3ac;
              iVar21 = *(int *)(this + 0xa0c);
              *(int *)(this + 0xa0c) = iVar21 + 1;
              __android_log_print(4,iVar19,iVar3 + 0xbdfea,*(undefined4 *)(this + 0x68),pEVar23,
                                  pcVar18,0x38d7,iVar21 + 1);
              iVar3 = (**(code **)(**(int **)(this + 0x2c) + 0x124))();
              uVar29 = uVar8;
              while ((0 < iVar3 &&
                     ((iVar3 = (**(code **)(**(int **)(this + 0x2c) + 0x118))(), iVar3 != 0x13 ||
                      (*(int *)(this + 0xa0c) <= *(int *)(this + 0x9f8)))))) {
                if ((this[0xaa1] == (ExynosCamera)0x0) &&
                   (iVar3 = android::Thread::isRunning(), iVar3 != 1)) {
                  iVar3 = 0;
LAB_000be0c4:
                  this[iVar3 + 0xaa1] = (ExynosCamera)0x1;
                  uVar10 = (**(code **)(**(int **)(this + iVar3 * 4 + 0x9e8) + 0x1c))();
                  if (uVar10 < 0x80000000) {
                    local_464 = *(undefined4 *)(this + 0xa0c);
                    this_02 = *(ExynosCameraList<android::ExynosCameraJpegCallbackBuffer> **)
                               (this + iVar3 * 4 + 0x9fc);
                    goto LAB_000be12c;
                  }
                  __android_log_print(6,DAT_000be464 + 0xbe106,DAT_000be468 + 0xbe108,
                                      *(undefined4 *)(this + 0x68),pEVar23,"m_postPictureThreadFunc"
                                      ,0x38f7,iVar3,uVar10);
                  this[iVar3 + 0xaa1] = (ExynosCamera)0x0;
                  this[iVar3 + 0xaa4] = (ExynosCamera)0x0;
                }
                else {
                  if ((this[0xaa2] == (ExynosCamera)0x0) &&
                     (iVar3 = android::Thread::isRunning(), iVar3 != 1)) {
                    iVar3 = 1;
                    goto LAB_000be0c4;
                  }
                  if ((this[0xaa3] == (ExynosCamera)0x0) &&
                     (iVar3 = android::Thread::isRunning(), iVar3 != 1)) {
                    iVar3 = 2;
                    goto LAB_000be0c4;
                  }
                  uVar13 = *(undefined4 *)(this + 0x68);
                  uVar4 = android::Thread::isRunning();
                  uVar10 = android::Thread::isRunning();
                  uVar20 = android::Thread::isRunning();
                  __android_log_print(5,DAT_000be45c + 0xbe0a8,DAT_000be460 + 0xbe09a,uVar13,pEVar23
                                      ,"m_postPictureThreadFunc",0x38ef,uVar4,uVar10,uVar20);
                  usleep(50000);
                }
                iVar3 = (**(code **)(**(int **)(this + 0x2c) + 0x124))();
                uVar29 = uVar10;
              }
              local_464 = 0;
              this_02 = *(ExynosCameraList<android::ExynosCameraJpegCallbackBuffer> **)
                         (this + 0x5bc);
LAB_000be12c:
              ExynosCameraList<android::ExynosCameraJpegCallbackBuffer>::pushProcessQ
                        (this_02,(ExynosCameraJpegCallbackBuffer *)local_4d8);
              pthread_mutex_lock(__mutex);
              iVar3 = 0;
              if (0 < *(int *)(this + 0x594)) {
                iVar3 = *(int *)(this + 0x594) + -1;
              }
              *(int *)(this + 0x594) = iVar3;
              pthread_mutex_unlock(__mutex);
              bVar24 = false;
              pcVar18 = "m_postPictureThreadFunc";
              goto LAB_000bd7ec;
            }
            uVar13 = *(undefined4 *)(this + 0x68);
            iVar21 = DAT_000be3b4 + 0xbe20e;
            uVar4 = 0x38bc;
            iVar3 = DAT_000be3b0 + 0xbe218;
            uVar10 = uVar22;
            uVar8 = uVar9;
          }
        }
      }
      else {
        local_4d8[0] = 0;
        uVar9 = (**(code **)(**(int **)(this + 0x44) + 0xb8))(*(int **)(this + 0x44),0xdd);
        uVar9 = ExynosCameraFrame::getDstBufferState
                          (pEVar1,uVar22,(entity_buffer_state *)local_4d8,uVar9);
        pEVar1 = local_4f8;
        if ((int)uVar9 < 0) {
          uVar13 = *(undefined4 *)(this + 0x68);
          uVar8 = (**(code **)(**(int **)(this + 0x44) + 0xb8))(*(int **)(this + 0x44),0xdd);
          pcVar18 = "m_postPictureThreadFunc";
          uVar4 = 0x382d;
          iVar3 = DAT_000be3d8 + 0xbde3a;
          iVar21 = DAT_000be3dc + 0xbde3c;
          uVar20 = 6;
          uVar5 = uVar22;
          uVar11 = uVar9;
          goto LAB_000bd3b2;
        }
        if (local_4d8[0] == 5) {
          uVar13 = *(undefined4 *)(this + 0x68);
          iVar3 = DAT_000be3d0 + 0xbd776;
          iVar21 = DAT_000be3d4 + 0xbd77c;
          uVar4 = 0x3832;
        }
        else {
          uVar10 = (**(code **)(**(int **)(this + 0x44) + 0xb8))(*(int **)(this + 0x44),0xdc);
          uVar9 = ExynosCameraFrame::getDstBuffer
                            (pEVar1,uVar22,(ExynosCameraBuffer *)local_198,uVar10);
          if ((int)uVar9 < 0) {
            uVar13 = *(undefined4 *)(this + 0x68);
            iVar21 = DAT_000be3cc + 0xbe1ae;
            uVar4 = 0x383a;
            iVar3 = DAT_000be3c8 + 0xbe1b8;
            uVar10 = uVar22;
            uVar8 = uVar9;
          }
          else {
            uVar9 = m_putBuffers(this,*(ExynosCameraBufferManager **)(this + 0x550),local_198[0]);
            pEVar1 = local_4f8;
            if ((int)uVar9 < 0) {
              uVar13 = *(undefined4 *)(this + 0x68);
              iVar21 = DAT_000be3c4 + 0xbe22c;
              uVar4 = 0x3841;
              iVar3 = DAT_000be3c0 + 0xbe236;
              uVar10 = uVar22;
              uVar8 = uVar9;
            }
            else {
              uVar10 = (**(code **)(**(int **)(this + 0x44) + 0xb8))(*(int **)(this + 0x44),0xdd);
              uVar9 = ExynosCameraFrame::getDstBuffer
                                (pEVar1,uVar22,(ExynosCameraBuffer *)local_124,uVar10);
              uVar10 = local_104;
              if (-1 < (int)uVar9) {
                if (local_104 != 0) {
                  pdVar12 = (debug_attribute_t *)(**(code **)(**(int **)(this + 0x2c) + 0x174))();
                  pcVar18 = "m_postPictureThreadFunc";
                  UpdateDebugData(local_dc,uVar10,pdVar12);
                }
                goto LAB_000bdf4e;
              }
              uVar13 = *(undefined4 *)(this + 0x68);
              iVar21 = DAT_000be3bc + 0xbe26a;
              uVar4 = 0x3848;
              iVar3 = DAT_000be3b8 + 0xbe274;
              uVar10 = uVar22;
              uVar8 = uVar9;
            }
          }
        }
      }
LAB_000bd3b0:
      uVar20 = 6;
      uVar5 = uVar10;
      goto LAB_000bd3b2;
    }
    __strncpy_chk2(pEVar16,DAT_000bdd74 + 0xbd0d4,100,100,0xd);
    __android_log_print(3,DAT_000bdd7c + 0xbd0fa,DAT_000bdd78 + 0xbd0f0,*(undefined4 *)(this + 0x68)
                        ,pEVar23,pcVar18,0x37e0);
    iVar3 = ExynosCameraFrame::getMetaDataEnable(local_4f8);
    if (iVar3 == 0) {
      __android_log_print(3,DAT_000bdd84 + 0xbd126,DAT_000bdd80 + 0xbd11a,
                          *(undefined4 *)(this + 0x68),pEVar23,pcVar18,0x37e4,uVar5);
    }
    ExynosCameraFrame::getDynamicMeta(local_4f8,*(camera2_shot_ext **)(this + 0xb6c));
    ExynosCameraFrame::getUserDynamicMeta(local_4f8,*(camera2_shot_ext **)(this + 0xb6c));
    (**(code **)(**(int **)(this + 0x2c) + 0x17c))
              (*(int **)(this + 0x2c),auStack_390,&local_518,&local_538,
               *(int *)(this + 0xb6c) + 0x1a0);
    iVar3 = (**(code **)(**(int **)(this + 0x2c) + 0x174))();
    local_3bc = 1;
    local_3c0 = *(uint *)(iVar3 + 0x8c);
    piVar17 = (int *)(**(code **)(this + 400))(0xffffffff,local_3c0,1,*(undefined4 *)(this + 0x194))
    ;
    if ((piVar17 == (int *)0x0) || (*piVar17 == -1)) {
      uVar13 = *(undefined4 *)(this + 0x68);
      iVar21 = DAT_000bddb4 + 0xbd3a6;
      pcVar18 = "m_postPictureThreadFunc";
      uVar4 = 0x37f2;
      iVar3 = DAT_000bddb8 + 0xbd3b2;
      uVar10 = local_3c0;
      goto LAB_000bd3b0;
    }
    __aeabi_memcpy(*piVar17,*(undefined4 *)(iVar3 + 0x50),*(undefined4 *)(iVar3 + 0x8c));
    local_3b8 = piVar17;
    local_458 = ExynosCameraFrame::getTimeStampBoot(local_4f8);
    __strncpy_chk2(pEVar16,DAT_000bdd88 + 0xbd1b8,100,100,0xe);
    piVar7 = (int *)(**(code **)(this + 400))(local_a4,local_90,1,*(undefined4 *)(this + 0x194));
    if ((piVar7 == (int *)0x0) || (*piVar7 == -1)) {
      pcVar18 = "m_postPictureThreadFunc";
      pcVar27 = "m_postPictureThreadFunc";
      uVar4 = 0x3805;
      __android_log_print(6,DAT_000be448 + 0xbd524,DAT_000be44c + 0xbd516,
                          *(undefined4 *)(this + 0x68),pEVar23,"m_postPictureThreadFunc",0x3805,
                          local_90);
      pEVar26 = (ExynosCamera *)0x6;
      __strncpy_chk2(pEVar16,DAT_000be450 + 0xbd534,100,100,6);
      (*(code *)piVar17[3])(piVar17);
      uVar22 = local_90;
    }
    else {
      uVar29 = uVar8;
      if (this[0xb8c] == (ExynosCamera)0x0) {
        setBit((uint *)(this + 0x9d0),5,true);
        (**(code **)(this + 0x188))(0x100,piVar7,0,auStack_460,*(undefined4 *)(this + 0x194));
        clearBit((uint *)(this + 0x9d0),5,true);
        uVar29 = uVar8;
      }
      (*(code *)piVar17[3])(piVar17);
      (*(code *)piVar7[3])(piVar7);
      uVar8 = m_putBuffers(this,local_53c,local_b0[0]);
      if (-1 < (int)uVar8) {
        pthread_mutex_lock(__mutex);
        bVar24 = false;
        iVar3 = 0;
        if (0 < *(int *)(this + 0x594)) {
          iVar3 = *(int *)(this + 0x594) + -1;
        }
        *(int *)(this + 0x594) = iVar3;
        pthread_mutex_unlock(__mutex);
        bVar25 = true;
        pcVar18 = "m_postPictureThreadFunc";
        goto LAB_000bd7ee;
      }
      pcVar18 = "m_postPictureThreadFunc";
      pcVar27 = "m_postPictureThreadFunc";
      uVar4 = 0x381a;
      __android_log_print(6,DAT_000be43c + 0xbdc80,DAT_000be440 + 0xbdc70,
                          *(undefined4 *)(this + 0x68),pEVar23,"m_postPictureThreadFunc",0x381a,
                          uVar22,uVar8);
      pEVar26 = (ExynosCamera *)0x6;
      __strncpy_chk2(pEVar16,DAT_000be444 + 0xbdc90,100,100,6);
    }
  }
  if (this[0xae4] == (ExynosCamera)0x0) {
    iVar3 = 5;
    uVar5 = uVar8;
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)(this + 0x590));
    iVar21 = *(int *)(this + 0x594);
    pthread_mutex_unlock((pthread_mutex_t *)(this + 0x590));
    iVar3 = 10;
    uVar5 = uVar8;
    if (iVar21 == 1) {
      iVar3 = 0x14;
    }
  }
  iVar21 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                     (*(ExynosCameraList<unsigned_int> **)(this + 0x5b8));
  while (iVar21 == 0) {
    usleep(10000);
    iVar21 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                       (*(ExynosCameraList<unsigned_int> **)(this + 0x5b8));
    if (iVar3 < 2) break;
    iVar3 = iVar3 + -1;
  }
  iVar3 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                    (*(ExynosCameraList<unsigned_int> **)(this + 0x5b8));
  if ((uVar2 != 0) || (0 < iVar3)) {
    uVar20 = *(undefined4 *)(this + 0x68);
    uVar5 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                      (*(ExynosCameraList<unsigned_int> **)(this + 0x5b8));
    uVar4 = 0x397b;
    __android_log_print(3,DAT_000bddc4 + 0xbd45e,DAT_000bddc0 + 0xbd450,uVar20,pEVar23,pcVar18,
                        0x397b,uVar2,uVar5);
    pEVar26 = pEVar23;
    pcVar27 = pcVar18;
    uVar22 = uVar2;
  }
LAB_000bd462:
  local_4f0 = *(int *)(DAT_000bddc8 + 0xbd46e) + 8;
  gettimeofday(&tStack_4e4,(__timezone_ptr_t)0x0);
  if (local_4dc == (ExynosCamera *)0x0) {
    iVar3 = DAT_000bddd4 + 0xbd4c8;
    iVar21 = DAT_000bddd8 + 0xbd4ca;
  }
  else {
    iVar3 = DAT_000bddcc + 0xbd4ba;
    iVar21 = DAT_000bddd0 + 0xbd4bc;
    pEVar26 = local_4dc;
  }
  __android_log_print(3,iVar3,iVar21,
                      (tStack_4e4.tv_sec - local_4ec.tv_sec) * 1000 +
                      (tStack_4e4.tv_usec / 1000 - local_4ec.tv_usec / 1000),pEVar26,pcVar27,uVar4,
                      uVar22,uVar5);
  iVar3 = **(int **)(DAT_000bdddc + 0xbd4da) - local_3c;
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}


