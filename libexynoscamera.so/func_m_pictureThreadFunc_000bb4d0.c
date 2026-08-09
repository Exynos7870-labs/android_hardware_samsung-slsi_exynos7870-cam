/* Function: m_pictureThreadFunc   @   000bb4d0 */
/* Signature: undefined __thiscall m_pictureThreadFunc(ExynosCamera * this) */

/* android::ExynosCamera::m_pictureThreadFunc() */

void __thiscall android::ExynosCamera::m_pictureThreadFunc(ExynosCamera *this)

{
  int iVar1;
  bool bVar2;
  ExynosCameraBufferManager *this_00;
  ExynosCameraFrame *this_01;
  int iVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  camera2_shot_ext *pcVar12;
  uint uVar13;
  code *pcVar14;
  pthread_mutex_t *ppVar15;
  int *piVar16;
  ExynosCameraFrameSelector *this_02;
  int iVar17;
  ExynosCamera *pEVar18;
  undefined4 uVar19;
  int iVar20;
  undefined4 uVar21;
  bool bVar22;
  bool bVar23;
  float extraout_s0;
  float extraout_s0_00;
  float fVar24;
  ExynosCamera *pEVar25;
  char *pcVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint local_218;
  uint local_210;
  int local_208;
  int iStack_204;
  int local_200;
  int local_1fc;
  int iStack_1f8;
  int local_1f4;
  int iStack_1f0;
  int local_1e8;
  int iStack_1e4;
  uint local_1e0;
  uint local_1dc;
  int local_1d8;
  int iStack_1d4;
  int local_1d0;
  int local_1cc;
  int iStack_1c8;
  int local_1c4;
  int local_1c0;
  ExynosCameraBufferManager *local_1bc;
  ExynosCameraFrame *local_1b8;
  ExynosCameraFrame *local_1b4;
  int local_1b0;
  timeval local_1ac;
  timeval tStack_1a4;
  ExynosCamera *local_19c;
  ExynosCameraFrame *local_198 [29];
  undefined4 local_124 [29];
  int local_b0 [18];
  int aiStack_68 [11];
  int local_3c;
  
  iVar3 = 0;
  iVar5 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar6 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iVar7 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_3c = **(int **)(DAT_000bc3bc + 0xbb4f0);
  local_1b0 = *(int *)(DAT_000bc3c0 + 0xbb4f8) + 8;
  local_1ac.tv_sec = 0;
  local_19c = (ExynosCamera *)0xbc3c4;
  local_1ac.tv_usec = iVar5;
  tStack_1a4.tv_sec = iVar6;
  tStack_1a4.tv_usec = iVar7;
  gettimeofday(&local_1ac,(__timezone_ptr_t)0x0);
  pEVar18 = this + 0x78;
  iVar20 = DAT_000bc3d8 + 0xbb530;
  __android_log_print(4,iVar20,DAT_000bc3dc + 0xbb536,*(undefined4 *)(this + 0x68),pEVar18,
                      "m_pictureThreadFunc",0x3398);
  local_1b8 = (ExynosCameraFrame *)0x0;
  local_1b4 = (ExynosCameraFrame *)0x0;
  ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)local_b0);
  local_1bc = (ExynosCameraBufferManager *)0x0;
  local_1e0 = 0;
  local_1dc = 0;
  local_1d8 = iVar3;
  iStack_1d4 = iVar5;
  local_1d0 = iVar6;
  local_1cc = iVar7;
  iStack_1c8 = iVar5;
  local_1c4 = iVar6;
  local_1c0 = iVar7;
  iVar3 = getShotBufferIdex();
  fVar4 = (float)(**(code **)(**(int **)(this + 0x2c) + 0xb0))(*(int **)(this + 0x2c),0);
  local_b0[0] = -2;
  iVar5 = (**(code **)(**(int **)(this + 0x2c) + 0xbc))();
  iVar6 = (**(code **)(**(int **)(this + 0x2c) + 0xc4))();
  ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)local_124);
  local_124[0] = 0xfffffffe;
  uVar27 = 0x19;
  __android_log_print(3,iVar20,DAT_000bc3e0 + 0xbb5b4,*(undefined4 *)(this + 0x68),pEVar18,
                      "m_pictureThreadFunc",0x33bc,0x19);
  iVar7 = (**(code **)(**(int **)(this + 0x2c) + 0x14))();
  fVar24 = DAT_000bb908;
  if (iVar7 == 1) {
    iVar7 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA
                      (*(ExynosCamera1Parameters **)(this + 0x2c));
    if (iVar7 == 0) {
      iVar7 = (**(code **)(**(int **)(this + 0x2c) + 0x3c))();
      if (iVar7 == 0) {
        piVar16 = *(int **)(this + 0x2c);
        pcVar14 = *(code **)(*piVar16 + 0x108);
        uVar9 = getCameraId(this);
        iVar7 = (*pcVar14)(piVar16,uVar9);
        local_210 = 0xcc;
        if (iVar7 != 0) {
          local_210 = 0xd5;
        }
      }
      else {
        local_210 = 0xc9;
      }
      bVar2 = true;
      local_218 = 0xd7;
    }
    else {
      bVar2 = true;
      local_218 = 0xcf;
      local_210 = 0xcf;
    }
  }
  else {
    iVar7 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPureIsp
                      (*(ExynosCamera1Parameters **)(this + 0x2c));
    if (iVar7 == 0) {
      iVar7 = getCameraId(this);
      if (iVar7 != 1) {
        uVar21 = *(undefined4 *)(this + 0x68);
        uVar27 = getCameraId(this);
        uVar9 = (**(code **)(**(int **)(this + 0x2c) + 0x14))();
        __android_log_print(6,DAT_000bc3e4 + 0xbb676,DAT_000bc3e8 + 0xbb678,uVar21,pEVar18,
                            "m_pictureThreadFunc",0x33dd,uVar27,uVar9);
        local_218 = 0;
        bVar2 = false;
        local_210 = 0;
        goto LAB_000bb6b2;
      }
      iVar7 = (**(code **)(**(int **)(this + 0x2c) + 0x10c))();
      if (iVar7 != 0) goto LAB_000bb624;
      piVar16 = *(int **)(this + 0x2c);
      pcVar14 = *(code **)(*piVar16 + 0x108);
      uVar9 = getCameraId(this);
      iVar7 = (*pcVar14)(piVar16,uVar9);
      local_210 = 5;
      if (iVar7 != 0) {
        local_210 = 0x11;
      }
    }
    else {
LAB_000bb624:
      local_210 = 1;
    }
    bVar2 = false;
    local_218 = 0x16;
  }
LAB_000bb6b2:
  fVar4 = fVar4 / fVar24;
  __android_log_print(4,DAT_000bc41c + 0xbb6d4,"[CAM_ID(%d)][%s]-INFO(%s[%d]):wait SCC output",
                      *(undefined4 *)(this + 0x68),pEVar18,"m_pictureThreadFunc",0x33e3,uVar27);
  ppVar15 = (pthread_mutex_t *)(this + 0x560);
  iVar7 = 0;
LAB_000bb6e2:
  uVar8 = ExynosCameraList<android::ExynosCameraFrame*>::waitAndPopProcessQ
                    (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x5a4),&local_1b4);
  if ((local_1b4 != (ExynosCameraFrame *)0x0) &&
     (iVar20 = ExynosCameraActivityUCTL::getDeviceRotation((ExynosCameraActivityUCTL *)local_1b4),
     iVar20 == 4)) {
    uVar21 = *(undefined4 *)(this + 0x68);
    uVar9 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                      ((ExynosCameraGraphicBufferAllocator *)local_1b4);
    __android_log_print(5,DAT_000bc45c + 0xbb720,
                        "[CAM_ID(%d)][%s]-HSL:%s:[F%d]Thumbnail Reprocessing Done",uVar21,pEVar18,
                        "m_pictureThreadFunc",uVar9);
    ExynosCameraFrame::decRef(local_1b4);
    ExynosCameraFrameManager::deleteFrame(*(ExynosCameraFrame **)(this + 0x348));
    local_1b4 = (ExynosCameraFrame *)0x0;
  }
  iVar20 = iVar7 + 1;
  if ((iVar7 < 0x27) && (uVar8 == 0xffffff92)) goto code_r0x000bb742;
  if ((int)uVar8 < 0) goto LAB_000bb8ba;
  pcVar26 = "m_pictureThreadFunc";
  if (local_1b4 == (ExynosCameraFrame *)0x0) {
    uVar21 = 0x33fd;
    uVar19 = *(undefined4 *)(this + 0x68);
    iVar3 = DAT_000bc484 + 0xbb924;
    pcVar26 = "m_pictureThreadFunc";
    iVar5 = DAT_000bc488 + 0xbb92a;
    goto LAB_000bb92a;
  }
  if (*(int *)(*(int *)(this + 0x1a4) + 8) == *(int *)(this + 0x1a4)) {
    __android_log_print(6,DAT_000bc460 + 0xbb7a6,DAT_000bc464 + 0xbb7ac,*(undefined4 *)(this + 0x68)
                        ,pEVar18,"m_pictureThreadFunc",0x3402);
    usleep(5000);
    if (*(int *)(*(int *)(this + 0x1a4) + 8) == *(int *)(this + 0x1a4)) {
      uVar21 = 0x3405;
      uVar19 = *(undefined4 *)(this + 0x68);
      iVar3 = DAT_000bca1c + 0xbbbea;
      pcVar26 = "m_pictureThreadFunc";
      iVar5 = DAT_000bca20 + 0xbbbf0;
      goto LAB_000bb92a;
    }
  }
  iVar7 = (**(code **)(**(int **)(this + 0x2c) + 0x14))();
  if ((iVar7 == 1) && (iVar7 = ExynosCameraFrame::setEntityState(local_1b4,local_210,4), iVar7 < 0))
  {
    uVar9 = *(undefined4 *)(this + 0x68);
    pcVar26 = "m_pictureThreadFunc";
    uVar21 = 0x3411;
    iVar5 = DAT_000bca18 + 0xbbbc8;
    iVar3 = DAT_000bca14 + 0xbbbce;
    goto LAB_000bbbcc;
  }
  uVar9 = *(undefined4 *)(this + 0x68);
  uVar27 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                     ((ExynosCameraGraphicBufferAllocator *)local_1b4);
  __android_log_print(4,DAT_000bc46c + 0xbb80e,DAT_000bc468 + 0xbb802,uVar9,pEVar18,
                      "m_pictureThreadFunc",0x3416,uVar27);
  if ((local_210 != 0xcc && local_210 != 0xd5) &&
     (iVar7 = ExynosCamera1Parameters::msgTypeEnabled(*(ExynosCamera1Parameters **)(this + 0x2c),2),
     iVar7 == 1)) {
    iVar7 = DAT_000bc470 + 0xbb83e;
    __android_log_print(4,iVar7,DAT_000bc474 + 0xbb844,*(undefined4 *)(this + 0x68),pEVar18,
                        "m_pictureThreadFunc",0x341c,uVar27);
    pcVar14 = *(code **)(this + 0x184);
    uVar9 = ExynosCamera1Parameters::getSeriesShotDuration
                      (*(ExynosCamera1Parameters **)(this + 0x2c));
    (*pcVar14)(2,uVar9,0,*(undefined4 *)(this + 0x194));
    __android_log_print(4,iVar7,DAT_000bc478 + 0xbb87a,*(undefined4 *)(this + 0x68),pEVar18,
                        "m_pictureThreadFunc",0x3422);
  }
  piVar16 = *(int **)(this + 0x2c);
  pcVar14 = *(code **)(*piVar16 + 0x70);
  uVar9 = getCameraId(this);
  iVar7 = (*pcVar14)(piVar16,uVar9);
  if (iVar7 != 1) goto LAB_000bc34e;
  iVar7 = (**(code **)(**(int **)(this + 0x2c) + 0x14))();
  if (iVar7 == 1) {
    piVar16 = *(int **)(this + 0x44);
    pcVar14 = *(code **)(*piVar16 + 0xb8);
    uVar9 = 0xcd;
  }
  else {
    iVar7 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPureIsp
                      (*(ExynosCamera1Parameters **)(this + 0x2c));
    piVar16 = *(int **)(this + 0x30);
    pcVar14 = *(code **)(*piVar16 + 0xb8);
    if (iVar7 == 1) {
      uVar9 = 2;
    }
    else {
      uVar9 = 5;
    }
  }
  this_01 = local_1b4;
  uVar8 = (*pcVar14)(piVar16,uVar9);
  iVar7 = ExynosCameraFrame::getDstBuffer(this_01,local_210,(ExynosCameraBuffer *)local_b0,uVar8);
  if (iVar7 < 0) {
    uVar19 = *(undefined4 *)(this + 0x68);
    pcVar26 = "m_pictureThreadFunc";
    uVar21 = 0x3460;
    iVar5 = DAT_000bca10 + 0xbbc0c;
    iVar3 = DAT_000bca0c + 0xbbc12;
    uVar27 = local_210;
  }
  else {
    iVar7 = ExynosCamera1Parameters::getIsThumbnailCallbackOn
                      (*(ExynosCamera1Parameters **)(this + 0x2c));
    if ((iVar7 == 0) && (iVar7 = (**(code **)(**(int **)(this + 0x2c) + 0x118))(), iVar7 != 0x13)) {
      piVar16 = aiStack_68 + iVar3;
    }
    else {
      ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)local_198);
      iStack_204 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_200 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_1fc = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_1e8 = 0;
      iStack_1e4 = 0;
      local_208 = 0;
      iStack_1f8 = iStack_204;
      local_1f4 = local_200;
      iStack_1f0 = local_1fc;
      iVar7 = (**(code **)(**(int **)(this + 0x2c) + 0x14))();
      local_198[0] = (ExynosCameraFrame *)0xfffffffe;
      uVar27 = 0x14;
      if (iVar7 != 0) {
        uVar27 = 0xd8;
      }
      uVar8 = uVar27;
      __android_log_print(3,DAT_000bc910 + 0xbbb1e,DAT_000bc914 + 0xbbb10,
                          *(undefined4 *)(this + 0x68),pEVar18,"m_pictureThreadFunc",0x347b,uVar27);
      piVar16 = aiStack_68 + iVar3;
      iVar3 = *piVar16;
      uVar9 = *(undefined4 *)(this + 0x68);
      if (iVar3 == 0) {
        iVar7 = DAT_000bc924 + 0xbbc26;
        iVar20 = DAT_000bc928 + 0xbbc28;
        uVar19 = 0x348e;
        uVar21 = 6;
      }
      else {
        __android_log_print(3,DAT_000bc918 + 0xbbb6c,DAT_000bc91c + 0xbbb6e,uVar9,pEVar18,
                            "m_pictureThreadFunc",0x3483,*(undefined4 *)(iVar3 + 4),
                            *(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0xc),
                            *(undefined4 *)(iVar3 + 0x10));
        uVar9 = *(undefined4 *)(this + 0x68);
        uVar8 = *(uint *)(iVar3 + 0x14);
        uVar19 = 0x348c;
        uVar21 = 3;
        iVar20 = DAT_000bc920 + 0xbbbaa;
        iVar7 = DAT_000bca38 + 0xbbbac;
      }
      __android_log_print(uVar21,iVar7,iVar20,uVar9,pEVar18,"m_pictureThreadFunc",uVar19,uVar8);
      iVar7 = 0;
      do {
        iVar17 = iVar7 + 1;
        iVar20 = ExynosCameraBufferManager::getNumOfAvailableBuffer
                           (*(ExynosCameraBufferManager **)(this + 0x558));
        if (iVar20 < 1) {
          usleep(5000);
          iVar20 = -1;
        }
        else {
          iVar20 = m_setupEntity(this,uVar27,local_1b4,(ExynosCameraBuffer *)local_b0,
                                 (ExynosCameraBuffer *)0x0);
        }
        if (iVar17 == (iVar17 / 10) * 10) {
          __android_log_print(5,DAT_000bca30 + 0xbbc96,DAT_000bca34 + 0xbbca8,
                              *(undefined4 *)(this + 0x68),pEVar18,"m_pictureThreadFunc",0x349c);
        }
      } while ((iVar7 < 599) && (iVar7 = iVar17, iVar20 < 0));
      if (iVar20 < 0) {
        uVar19 = *(undefined4 *)(this + 0x68);
        pcVar26 = "m_pictureThreadFunc";
        uVar21 = 0x34a1;
        iVar5 = DAT_000bca08 + 0xbbe52;
        iVar3 = DAT_000bca04 + 0xbbe62;
        goto LAB_000bb92a;
      }
      ExynosCamera1Parameters::getPreviewSize
                (*(ExynosCamera1Parameters **)(this + 0x2c),&iStack_1e4,&local_1e8);
      (**(code **)(**(int **)(this + 0x2c) + 0x24))(*(int **)(this + 0x2c),&local_1dc,&local_1e0);
      iVar17 = (**(code **)(**(int **)(this + 0x2c) + 0xcc))();
      uVar9 = ExynosCamera1Parameters::getPreviewFormat(*(ExynosCamera1Parameters **)(this + 0x2c));
      __android_log_print(3,DAT_000bc92c + 0xbbd18,DAT_000bc930 + 0xbbd1e,
                          *(undefined4 *)(this + 0x68),pEVar18,"m_pictureThreadFunc",iStack_1e4,
                          local_1e8,uVar9,local_1dc,local_1e0,iVar17);
      iVar7 = iStack_1e4;
      iVar20 = local_1e8;
      local_208 = *(int *)(iVar3 + 0x14);
      iStack_204 = *(int *)(iVar3 + 0x18);
      local_200 = *(int *)(iVar3 + 0x1c);
      local_1fc = *(int *)(iVar3 + 0x20);
      iStack_1f8 = local_200;
      local_1f4 = local_1fc;
      iStack_1f0 = iVar17;
      uVar9 = HAL_PIXEL_FORMAT_2_V4L2_PIX(0x11);
      uVar21 = 2;
      uVar19 = 0;
      fVar24 = fVar4;
      getCropRectAlign(local_200,local_1fc,iStack_1e4,local_1e8,&local_208,
                       (int *)((uint)&local_208 | 4),&local_200,&local_1fc,2,2,0,extraout_s0);
      ExynosCameraFrame::setSrcRect
                (local_1b4,uVar27,local_208,iStack_204,local_200,local_1fc,iStack_1f8,local_1f4,
                 iStack_1f0,uVar21,uVar19,fVar24);
      ExynosCameraFrame::setDstRect(local_1b4,uVar27,0,0,iVar7,iVar20,iVar7,iVar20,uVar9);
      iVar3 = DAT_000bc934 + 0xbbdd4;
      iVar17 = DAT_000bca2c + 0xbbdd6;
      __android_log_print(3,iVar17,iVar3,*(undefined4 *)(this + 0x68),pEVar18,"m_pictureThreadFunc",
                          local_208,iStack_204,local_200,local_1fc,iStack_1f8,local_1f4);
      uVar8 = 0;
      __android_log_print(3,iVar17,iVar3,*(undefined4 *)(this + 0x68),pEVar18,"m_pictureThreadFunc",
                          0,0,iVar7,iVar20,iVar7,iVar20);
      (**(code **)(**(int **)(this + 0x40) + 0x44))
                (*(int **)(this + 0x40),*(undefined4 *)(this + 0x5b0),uVar27);
      (**(code **)(**(int **)(this + 0x40) + 0x40))(*(int **)(this + 0x40),&local_1b4,uVar27);
      uVar27 = (**(code **)(**(int **)(this + 0x9f4) + 0x1c))();
      if ((int)uVar27 < 0) {
        uVar9 = *(undefined4 *)(this + 0x68);
        pcVar26 = "m_pictureThreadFunc";
        iVar5 = DAT_000bca00 + 0xbc01a;
        uVar21 = 0x34d3;
        iVar3 = DAT_000bc9fc + 0xbc024;
        local_210 = uVar27;
LAB_000bbbcc:
        __android_log_print(6,iVar3,iVar5,uVar9,pEVar18,pcVar26,uVar21,local_210,iVar7);
        pEVar25 = pEVar18;
        goto LAB_000bb9c0;
      }
      pcVar26 = "m_pictureThreadFunc";
      uVar27 = uVar8;
    }
    iVar3 = *piVar16;
    uVar19 = *(undefined4 *)(this + 0x68);
    if (iVar3 == 0) {
      uVar21 = 0x34e9;
      iVar3 = DAT_000bc9f4 + 0xbc000;
      iVar5 = DAT_000bc9f8 + 0xbc006;
      goto LAB_000bb92a;
    }
    __android_log_print(3,DAT_000bc938 + 0xbbea0,DAT_000bc93c + 0xbbea2,uVar19,pEVar18,pcVar26,
                        0x34de,*(undefined4 *)(iVar3 + 4),*(undefined4 *)(iVar3 + 8),
                        *(undefined4 *)(iVar3 + 0xc),*(undefined4 *)(iVar3 + 0x10));
    __android_log_print(3,DAT_000bca3c + 0xbbee8,DAT_000bc940 + 0xbbee4,*(undefined4 *)(this + 0x68)
                        ,pEVar18,pcVar26,0x34e7,*(undefined4 *)(iVar3 + 0x14),
                        *(undefined4 *)(iVar3 + 0x18),*(undefined4 *)(iVar3 + 0x1c),
                        *(undefined4 *)(iVar3 + 0x20),*(undefined4 *)(iVar3 + 0x24),
                        *(undefined4 *)(iVar3 + 0x28),*(undefined4 *)(iVar3 + 0x2c),
                        *(undefined4 *)(iVar3 + 0x30));
    m_getBufferManager(this,local_218,&local_1bc,1);
    this_00 = local_1bc;
    iVar7 = 0;
    while( true ) {
      iVar17 = iVar7 + 1;
      iVar20 = ExynosCameraBufferManager::getNumOfAvailableBuffer(this_00);
      if (iVar20 < 1) {
        usleep(5000);
        iVar20 = -1;
      }
      else {
        iVar20 = m_setupEntity(this,local_218,local_1b4,(ExynosCameraBuffer *)local_b0,
                               (ExynosCameraBuffer *)0x0);
      }
      if (iVar17 == (iVar17 / 10) * 10) {
        uVar9 = *(undefined4 *)(this + 0x68);
        uVar21 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                           (*(ExynosCameraList<unsigned_int> **)(this + 0x5b8));
        uVar19 = ExynosCameraList<android::ExynosCameraJpegCallbackBuffer>::getSizeOfProcessQ
                           (*(ExynosCameraList<android::ExynosCameraJpegCallbackBuffer> **)
                             (this + 0x9fc));
        uVar10 = ExynosCameraList<android::ExynosCameraJpegCallbackBuffer>::getSizeOfProcessQ
                           (*(ExynosCameraList<android::ExynosCameraJpegCallbackBuffer> **)
                             (this + 0xa00));
        uVar11 = ExynosCameraList<android::ExynosCameraJpegCallbackBuffer>::getSizeOfProcessQ
                           (*(ExynosCameraList<android::ExynosCameraJpegCallbackBuffer> **)
                             (this + 0xa04));
        __android_log_print(5,DAT_000bca24 + 0xbbf9c,DAT_000bca28 + 0xbbf8c,uVar9,pEVar18,pcVar26,
                            0x34ff,uVar21,uVar19,uVar10,uVar11);
      }
      bVar23 = SBORROW4(iVar7,0x256);
      iVar1 = iVar7 + -0x256;
      bVar22 = iVar7 == 0x256;
      if (iVar7 < 599) {
        bVar23 = SBORROW4(iVar20,-1);
        iVar1 = iVar20 + 1;
        bVar22 = iVar20 == -1;
      }
      if (!bVar22 && iVar1 < 0 == bVar23) break;
      iVar7 = iVar17;
      if (this[0xaa0] != (ExynosCamera)0x0) {
        uVar19 = *(undefined4 *)(this + 0x68);
LAB_000bbfce:
        uVar21 = 0x350c;
        iVar3 = DAT_000bc9ec + 0xbbfec;
        iVar5 = DAT_000bc9f0 + 0xbbfee;
        uVar27 = local_218;
LAB_000bbfec:
        uVar9 = 3;
        goto LAB_000bb92c;
      }
    }
    if (iVar20 < 0) {
      uVar19 = *(undefined4 *)(this + 0x68);
      if (0x256 < iVar7) {
        iVar3 = DAT_000bc9e0 + 0xbc0a6;
        __android_log_print(6,iVar3,DAT_000bc9e4 + 0xbc0aa,uVar19,pEVar18,pcVar26,0x3506,local_218,
                            iVar17,iVar20,this[0xaa0]);
        (**(code **)(*(int *)this_00 + 0x20))(this_00);
                    /* WARNING: Subroutine does not return */
        __android_log_assert(0,iVar3,DAT_000bc9e8 + 0xbc0ca,pcVar26,0x3509);
      }
      goto LAB_000bbfce;
    }
    (**(code **)(**(int **)(this + 0x2c) + 0x24))(*(int **)(this + 0x2c),&local_1dc,&local_1e0);
    local_1c0 = (**(code **)(**(int **)(this + 0x2c) + 0xcc))();
    local_1d8 = *(int *)(iVar3 + 0x24);
    iStack_1d4 = *(int *)(iVar3 + 0x28);
    local_1d0 = *(int *)(iVar3 + 0x2c);
    local_1cc = *(int *)(iVar3 + 0x30);
    iStack_1c8 = local_1d0;
    local_1c4 = local_1cc;
    iVar7 = (**(code **)(**(int **)(this + 0x2c) + 0x154))();
    iVar20 = 0x3132564e;
    iVar3 = iVar20;
    if ((((iVar7 != 1) && (iVar7 = (**(code **)(**(int **)(this + 0x2c) + 0x118))(), iVar7 != 9)) &&
        (iVar7 = (**(code **)(**(int **)(this + 0x2c) + 0x118))(), iVar7 != 0x1b)) &&
       ((iVar7 = (**(code **)(**(int **)(this + 0x2c) + 200))(), iVar7 != 0x3132564e &&
        (iVar7 = (**(code **)(**(int **)(this + 0x2c) + 0x160))(), iVar7 == 0)))) {
      iVar7 = (**(code **)(**(int **)(this + 0x2c) + 0x118))();
      iVar3 = 0x56595559;
      if (iVar7 == 0x14) {
        iVar3 = iVar20;
      }
    }
    uVar8 = local_1dc;
    uVar27 = local_1e0;
    pcVar12 = operator_new(0x7df0);
    __aeabi_memclr(pcVar12,0x7df0);
    ExynosCameraFrame::getDynamicMeta(local_1b4,pcVar12);
    iVar7 = ExynosCamera1Parameters::getLLS(*(ExynosCamera1Parameters **)(this + 0x2c),pcVar12);
    operator_delete(pcVar12);
    uVar13 = local_1e0;
    uVar29 = local_1dc;
    if ((iVar3 == 0x3132564e) && (0 < iVar7)) {
      uVar13 = local_1e0 + 0xf & 0xfffffff0;
      uVar29 = local_1dc + 0xf & 0xfffffff0;
    }
    uVar9 = 2;
    uVar21 = 0;
    getCropRectAlign(local_1d0,local_1cc,local_1dc,local_1e0,&local_1d8,
                     (int *)((uint)&local_1d8 | 4),&local_1d0,&local_1cc,2,2,0,extraout_s0_00);
    ExynosCameraFrame::setSrcRect
              (local_1b4,local_218,local_1d8,iStack_1d4,local_1d0,local_1cc,iStack_1c8,local_1c4,
               local_1c0,uVar9,uVar21,fVar4);
    ExynosCameraFrame::setDstRect(local_1b4,local_218,0,0,uVar8,uVar27,uVar29,uVar13,iVar3);
    iVar3 = DAT_000bc944 + 0xbc202;
    iVar7 = DAT_000bc948 + 0xbc204;
    __android_log_print(3,iVar3,iVar7,*(undefined4 *)(this + 0x68),pEVar18,"m_pictureThreadFunc",
                        local_1d8,iStack_1d4,local_1d0,local_1cc,iStack_1c8,local_1c4);
    uVar28 = 0;
    __android_log_print(3,iVar3,iVar7,*(undefined4 *)(this + 0x68),pEVar18,"m_pictureThreadFunc",0,0
                        ,uVar8,uVar27,uVar29,uVar13);
    ExynosCameraFrame::setFlipHorizontal(local_1b4,local_218,iVar5);
    ExynosCameraFrame::setFlipVertical(local_1b4,local_218,iVar6);
    (**(code **)(**(int **)(this + 0x40) + 0x44))
              (*(int **)(this + 0x40),*(undefined4 *)(this + 0x5a8),local_218);
    (**(code **)(**(int **)(this + 0x40) + 0x40))(*(int **)(this + 0x40),&local_1b4,local_218);
    local_1b8 = (ExynosCameraFrame *)0x0;
    __android_log_print(4,iVar3,DAT_000bc94c + 0xbc27c,*(undefined4 *)(this + 0x68),pEVar18,
                        "m_pictureThreadFunc",0x3573);
    iVar3 = 5;
    iVar5 = DAT_000bc960 + 0xbc29a;
    iVar6 = DAT_000bc964 + 0xbc29c;
    do {
      uVar27 = ExynosCameraList<android::ExynosCameraFrame*>::waitAndPopProcessQ
                         (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x5a8),
                          &local_1b8);
      if (uVar27 != 0xffffff92) {
        if ((int)uVar27 < 0) {
          uVar19 = *(undefined4 *)(this + 0x68);
          iVar5 = DAT_000bc95c + 0xbc8a0;
          pcVar26 = "m_pictureThreadFunc";
          uVar21 = 0x357a;
          iVar3 = DAT_000bc958 + 0xbc8aa;
          goto LAB_000bb92a;
        }
        if (this[0xaa0] == (ExynosCamera)0x0) break;
        uVar19 = *(undefined4 *)(this + 0x68);
        iVar5 = DAT_000bc954 + 0xbc85a;
        pcVar26 = "m_pictureThreadFunc";
        uVar21 = 0x357e;
        iVar3 = DAT_000bc950 + 0xbc864;
        goto LAB_000bbfec;
      }
      uVar28 = 0xffffff92;
      __android_log_print(5,iVar5,iVar6,*(undefined4 *)(this + 0x68),pEVar18,"m_pictureThreadFunc",
                          0x3577,0xffffff92);
      (**(code **)(**(int **)(this + 0x40) + 0x5c))(*(int **)(this + 0x40),local_218);
      iVar3 = iVar3 + -1;
    } while (1 < iVar3);
    uVar27 = uVar28;
    uVar19 = *(undefined4 *)(this + 0x68);
    if (local_1b8 == (ExynosCameraFrame *)0x0) {
      iVar3 = DAT_000bc9d8 + 0xbc87e;
      pcVar26 = "m_pictureThreadFunc";
      uVar21 = 0x3587;
      iVar5 = DAT_000bc9dc + 0xbc884;
    }
    else {
      pcVar26 = "m_pictureThreadFunc";
      __android_log_print(4,DAT_000bc968 + 0xbc304,DAT_000bc96c + 0xbc30a,uVar19,pEVar18,
                          "m_pictureThreadFunc",0x358a,uVar27);
      m_getBufferManager(this,local_210,&local_1bc,1);
      uVar27 = m_putBuffers(this,local_1bc,local_b0[0]);
      if (-1 < (int)uVar27) {
        iVar3 = ExynosCamera1Parameters::getIsThumbnailCallbackOn
                          (*(ExynosCamera1Parameters **)(this + 0x2c));
        if ((iVar3 != 0) ||
           (iVar3 = (**(code **)(**(int **)(this + 0x2c) + 0x118))(), iVar3 == 0x13)) {
          android::Thread::join();
        }
LAB_000bc34e:
        iVar3 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA
                          (*(ExynosCamera1Parameters **)(this + 0x2c));
        if (iVar3 == 0) {
          pcVar12 = operator_new(0x7df0);
          local_198[0] = (ExynosCameraFrame *)0x0;
          __aeabi_memclr(pcVar12,0x7df0);
          ExynosCameraFrame::getDynamicMeta(local_1b4,pcVar12);
          uVar13 = ExynosCamera1Parameters::getLLS
                             (*(ExynosCamera1Parameters **)(this + 0x2c),pcVar12);
          operator_delete(pcVar12);
          (**(code **)(**(int **)(this + 0x2c) + 0x24))
                    (*(int **)(this + 0x2c),&local_1dc,&local_1e0);
          piVar16 = *(int **)(this + 0x2c);
          pcVar14 = *(code **)(*piVar16 + 0x70);
          uVar9 = getCameraId(this);
          iVar3 = (*pcVar14)(piVar16,uVar9);
          uVar27 = local_1dc;
          uVar8 = local_1e0;
          if (iVar3 != 1) {
            uVar27 = local_1dc + 0xf & 0xfffffff0;
            uVar8 = local_1e0 + 0xf & 0xfffffff0;
          }
          uVar29 = uVar13;
          __android_log_print(4,DAT_000bc970 + 0xbc4d8,DAT_000bc974 + 0xbc4dc,
                              *(undefined4 *)(this + 0x68),pEVar18,pcVar26,0x35c7,uVar13);
          if (0 < (int)uVar13) {
            __android_log_print(4,DAT_000bc978 + 0xbc502,DAT_000bc97c + 0xbc508,
                                *(undefined4 *)(this + 0x68),pEVar18,pcVar26,0x35ca,uVar29);
            iVar3 = ExynosCameraFrame::getDstBuffer
                              (local_1b4,local_218,(ExynosCameraBuffer *)local_b0,0);
            if (iVar3 < 0) {
              uVar19 = *(undefined4 *)(this + 0x68);
              iVar5 = DAT_000bc9ac + 0xbc5ec;
              uVar21 = 0x35cf;
              iVar3 = DAT_000bc9a8 + 0xbc5f8;
              uVar27 = local_218;
              goto LAB_000bb92a;
            }
            iVar3 = ExynosCameraBuffer::getMetaPlaneIndex((ExynosCameraBuffer *)local_b0);
            iVar3 = aiStack_68[iVar3];
            *(uint *)(iVar3 + 0x2c) = uVar27;
            *(uint *)(iVar3 + 0x30) = uVar8;
            iVar3 = m_setupEntity(this,0x19,local_1b4,(ExynosCameraBuffer *)local_b0,
                                  (ExynosCameraBuffer *)local_124);
            if (iVar3 < 0) {
              uVar9 = *(undefined4 *)(this + 0x68);
              iVar5 = DAT_000bc9a4 + 0xbc60c;
              uVar21 = 0x35db;
              uVar29 = 0x19;
              iVar3 = DAT_000bc9a0 + 0xbc616;
LAB_000bc672:
              uVar19 = 6;
            }
            else {
              (**(code **)(**(int **)(this + 0x40) + 0x44))
                        (*(int **)(this + 0x40),*(undefined4 *)(this + 0x5ac),0x19);
              iVar3 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                                (*(ExynosCameraList<unsigned_int> **)(this + 0x5ac));
              if (0 < iVar3) {
                do {
                  ExynosCameraList<unsigned_int>::popProcessQ
                            (*(ExynosCameraList<unsigned_int> **)(this + 0x5ac),(uint *)local_198);
                  ExynosCameraFrame::decRef(local_198[0]);
                  ExynosCameraFrameManager::deleteFrame(*(ExynosCameraFrame **)(this + 0x348));
                  local_198[0] = (ExynosCameraFrame *)0x0;
                  iVar3 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                                    (*(ExynosCameraList<unsigned_int> **)(this + 0x5ac));
                } while (0 < iVar3);
              }
              ExynosCameraFrame::incRef(local_1b4);
              (**(code **)(**(int **)(this + 0x40) + 0x40))(*(int **)(this + 0x40),&local_1b4,0x19);
              uVar27 = ExynosCameraList<android::ExynosCameraFrame*>::waitAndPopProcessQ
                                 (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x5ac),
                                  local_198);
              if (uVar27 == 0xffffff92) {
                uVar21 = *(undefined4 *)(this + 0x68);
                iVar5 = DAT_000bc98c + 0xbc5cc;
                uVar19 = 0x35f4;
                uVar27 = 0xffffff92;
                uVar9 = 5;
                iVar3 = DAT_000bc988 + 0xbc5d8;
LAB_000bc636:
                __android_log_print(uVar9,iVar3,iVar5,uVar21,pEVar18,pcVar26,uVar19,uVar27);
                uVar29 = uVar27;
              }
              else if (0x7fffffff < uVar27) {
                uVar21 = *(undefined4 *)(this + 0x68);
                iVar5 = DAT_000bc984 + 0xbc62e;
                uVar19 = 0x35f6;
                uVar9 = 6;
                iVar3 = DAT_000bc980 + 0xbc638;
                goto LAB_000bc636;
              }
              if (local_1b4 == (ExynosCameraFrame *)0x0) {
                uVar9 = *(undefined4 *)(this + 0x68);
                iVar3 = DAT_000bc998 + 0xbc66c;
                iVar5 = DAT_000bc99c + 0xbc66e;
                uVar21 = 0x35fa;
                goto LAB_000bc672;
              }
              ExynosCameraFrame::decRef(local_1b4);
              uVar9 = *(undefined4 *)(this + 0x68);
              iVar3 = DAT_000bc990 + 0xbc652;
              iVar5 = DAT_000bc994 + 0xbc658;
              uVar21 = 0x3600;
              uVar19 = 4;
            }
            __android_log_print(uVar19,iVar3,iVar5,uVar9,pEVar18,pcVar26,uVar21,uVar29);
          }
        }
        ExynosCameraList<android::ExynosCameraFrame*>::pushProcessQ
                  (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x5b8),&local_1b4);
        ppVar15 = (pthread_mutex_t *)(this + 0x584);
        pthread_mutex_lock(ppVar15);
        iVar3 = 0;
        if (0 < *(int *)(this + 0x588)) {
          iVar3 = *(int *)(this + 0x588) + -1;
        }
        *(int *)(this + 0x588) = iVar3;
        pthread_mutex_unlock(ppVar15);
        uVar21 = *(undefined4 *)(this + 0x68);
        pthread_mutex_lock(ppVar15);
        uVar9 = *(undefined4 *)(this + 0x588);
        pthread_mutex_unlock(ppVar15);
        pEVar25 = pEVar18;
        __android_log_print(4,DAT_000bc9b0 + 0xbc6c8,DAT_000bc9b4 + 0xbc6ca,uVar21,pEVar18,pcVar26,
                            0x360d,uVar9);
        pthread_mutex_lock(ppVar15);
        iVar3 = *(int *)(this + 0x588);
        pthread_mutex_unlock(ppVar15);
        if (0 < iVar3) goto LAB_000bb9c0;
        iVar3 = (**(code **)(**(int **)(this + 0x2c) + 0x14))();
        if (iVar3 == 1) {
          iVar3 = ExynosCamera1Parameters::getReprocessingBayerMode
                            (*(ExynosCamera1Parameters **)(this + 0x2c));
          if (iVar3 == 4) {
            __android_log_print(3,DAT_000bc9c8 + 0xbc71c,DAT_000bc9cc + 0xbc722,
                                *(undefined4 *)(this + 0x68),pEVar18,pcVar26,0x3614);
            (**(code **)(**(int **)(this + 0x30) + 0x84))(*(int **)(this + 0x30),2,0);
            pEVar25 = pEVar18;
          }
        }
        else {
          iVar3 = (**(code **)(*(int *)*(ExynosCamera1Parameters **)(this + 0x2c) + 0x58))();
          if (iVar3 == 1) {
            __android_log_print(3,DAT_000bc9c0 + 0xbc754,DAT_000bc9c4 + 0xbc75a,
                                *(undefined4 *)(this + 0x68),pEVar18,pcVar26,0x3619);
            piVar16 = *(int **)(this + 0x2c);
            pcVar14 = *(code **)(*piVar16 + 0x108);
            uVar9 = getCameraId(this);
            iVar3 = (*pcVar14)(piVar16,uVar9);
            piVar16 = *(int **)(this + 0x30);
            if (iVar3 == 1) {
              pcVar14 = *(code **)(*piVar16 + 0x98);
            }
            else {
              pcVar14 = *(code **)(*piVar16 + 0x90);
            }
LAB_000bc7d0:
            (*pcVar14)(piVar16,0);
            pEVar25 = pEVar18;
          }
          else {
            iVar3 = (**(code **)(**(int **)(this + 0x2c) + 0xa0))();
            if ((iVar3 == 1) &&
               (iVar3 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPureIsp
                                  (*(ExynosCamera1Parameters **)(this + 0x2c)), iVar3 == 1)) {
              __android_log_print(3,DAT_000bc9b8 + 0xbc7b4,DAT_000bc9bc + 0xbc7ba,
                                  *(undefined4 *)(this + 0x68),pEVar18,pcVar26,0x3621);
              piVar16 = *(int **)(this + 0x30);
              pcVar14 = *(code **)(*piVar16 + 0x8c);
              goto LAB_000bc7d0;
            }
          }
          iVar3 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPureIsp
                            (*(ExynosCamera1Parameters **)(this + 0x2c));
          this_02 = *(ExynosCameraFrameSelector **)(this + 0x9e4);
          if (iVar3 == 1) {
            iVar3 = (**(code **)(**(int **)(this + 0x30) + 0xb8))(*(int **)(this + 0x30),2);
            ExynosCameraFrameSelector::clearList(this_02,local_210,bVar2,iVar3);
            pEVar25 = (ExynosCamera *)0x1;
            m_clearFrameQ(this,*(ExynosCameraList **)(this + 0x5a4),local_210,2,1);
          }
          else {
            ExynosCameraFrameSelector::clearList(this_02,local_210,bVar2,0);
          }
        }
        ExynosCameraList<unsigned_int>::release(*(ExynosCameraList<unsigned_int> **)(this + 0x5a4));
        goto LAB_000bb9c0;
      }
      uVar19 = *(undefined4 *)(this + 0x68);
      pcVar26 = "m_pictureThreadFunc";
      iVar5 = DAT_000bc9d4 + 0xbc8be;
      uVar21 = 0x3590;
      iVar3 = DAT_000bc9d0 + 0xbc8c6;
    }
  }
LAB_000bb92a:
  uVar9 = 6;
LAB_000bb92c:
  __android_log_print(uVar9,iVar3,iVar5,uVar19,pEVar18,pcVar26,uVar21,uVar27);
  if (local_b0[0] != -2) {
    __android_log_print(3,DAT_000bc490 + 0xbb956,DAT_000bc48c + 0xbb94a,*(undefined4 *)(this + 0x68)
                        ,pEVar18,pcVar26,0x3636,local_b0[0]);
    m_getBufferManager(this,local_210,&local_1bc,1);
    m_putBuffers(this,local_1bc,local_b0[0]);
  }
  ppVar15 = (pthread_mutex_t *)(this + 0x584);
  uVar21 = *(undefined4 *)(this + 0x68);
  pthread_mutex_lock(ppVar15);
  uVar9 = *(undefined4 *)(this + 0x588);
  pthread_mutex_unlock(ppVar15);
  __android_log_print(4,DAT_000bc494 + 0xbb99c,DAT_000bc498 + 0xbb99e,uVar21,pEVar18,pcVar26,0x363b,
                      uVar9);
  pthread_mutex_lock(ppVar15);
  pthread_mutex_unlock(ppVar15);
  pEVar25 = pEVar18;
LAB_000bb9c0:
  local_1b0 = *(int *)(DAT_000bc49c + 0xbb9ca) + 8;
  gettimeofday(&tStack_1a4,(__timezone_ptr_t)0x0);
  if (local_19c == (ExynosCamera *)0x0) {
    iVar3 = DAT_000bc4a8 + 0xbba24;
    iVar5 = DAT_000bc4ac + 0xbba26;
  }
  else {
    iVar3 = DAT_000bc4a0 + 0xbba16;
    iVar5 = DAT_000bc4a4 + 0xbba18;
    pEVar25 = local_19c;
  }
  __android_log_print(3,iVar3,iVar5,
                      (tStack_1a4.tv_sec - local_1ac.tv_sec) * 1000 +
                      (tStack_1a4.tv_usec / 1000 - local_1ac.tv_usec / 1000),pEVar25);
  iVar3 = **(int **)(DAT_000bc4b0 + 0xbba34) - local_3c;
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
code_r0x000bb742:
  pthread_mutex_lock(ppVar15);
  iVar17 = *(int *)(this + 0x564);
  pthread_mutex_unlock(ppVar15);
  iVar7 = iVar20;
  if ((0 < iVar17) || (iVar20 = (**(code **)(**(int **)(this + 0x2c) + 0x124))(), iVar20 == 0))
  goto LAB_000bb6e2;
  uVar8 = 0xffffff92;
LAB_000bb8ba:
  uVar19 = *(undefined4 *)(this + 0x68);
  pthread_mutex_lock(ppVar15);
  pthread_mutex_unlock(ppVar15);
  (**(code **)(**(int **)(this + 0x2c) + 0x124))();
  pcVar26 = "m_pictureThreadFunc";
  uVar21 = 0x33f7;
  iVar3 = DAT_000bc47c + 0xbb900;
  iVar5 = DAT_000bc480 + 0xbb902;
  uVar9 = 5;
  uVar27 = uVar8;
  goto LAB_000bb92c;
}


