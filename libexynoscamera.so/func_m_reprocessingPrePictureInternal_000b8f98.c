/* Function: m_reprocessingPrePictureInternal   @   000b8f98 */
/* Signature: undefined __thiscall m_reprocessingPrePictureInternal(ExynosCamera * this) */

/* WARNING: Type propagation algorithm not settling */
/* android::ExynosCamera::m_reprocessingPrePictureInternal() */

void __thiscall android::ExynosCamera::m_reprocessingPrePictureInternal(ExynosCamera *this)

{
  ExynosCameraFrame *pEVar1;
  ExynosCamera EVar2;
  camera2_shot_ext *pcVar3;
  ExynosCameraFrameEntity *pEVar4;
  uint uVar5;
  camera2_shot_ext *pcVar6;
  undefined4 uVar7;
  ExynosCameraActivitySpecialCapture *pEVar8;
  pthread_mutex_t *ppVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  char *pcVar14;
  undefined4 uVar15;
  undefined4 *puVar16;
  ExynosCameraParameters *pEVar17;
  int iVar18;
  undefined4 uVar19;
  int iVar20;
  bool bVar21;
  float fVar22;
  uint local_3c8;
  int local_3b8;
  int iStack_3b4;
  int local_3b0;
  int local_3ac;
  int iStack_3a8;
  int iStack_3a4;
  int iStack_3a0;
  int local_39c;
  int local_398 [2];
  ExynosCameraBufferManager *local_390;
  ExynosCameraFrame *local_38c;
  int local_388;
  timeval local_384;
  timeval tStack_37c;
  char *local_374;
  ExynosCameraFrame *local_370 [4];
  int local_360;
  int iStack_35c;
  uint local_350;
  uint local_34c;
  uint local_2e8;
  uint local_2e4;
  undefined4 local_27c [29];
  int local_208 [8];
  undefined4 local_1e8;
  undefined4 local_1c0;
  int local_194 [18];
  undefined4 local_14c;
  int local_120 [29];
  int local_ac;
  int local_a8;
  undefined4 auStack_a4 [15];
  int aiStack_68 [12];
  int local_38;
  int iStack_34;
  int iStack_30;
  int local_2c;
  int local_28;
  
  local_384.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  tStack_37c.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  tStack_37c.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_28 = **(int **)(DAT_000b9e6c + 0xb8fb4);
  local_388 = *(int *)(DAT_000b9e70 + 0xb8fbc) + 8;
  local_384.tv_sec = 0;
  local_374 = "m_reprocessingPrePictureInternal";
  gettimeofday(&local_384,(__timezone_ptr_t)0x0);
  iVar20 = DAT_000b9e98 + 0xb8ff4;
  __android_log_print(4,iVar20,DAT_000b9e9c + 0xb8ffa,*(undefined4 *)(this + 0x68));
  local_390 = (ExynosCameraBufferManager *)0x0;
  local_38c = (ExynosCameraFrame *)0x0;
  ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)&local_ac);
  ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)local_120);
  ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)local_194);
  ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)local_208);
  local_398[1] = 0xfffffffe;
  ExynosCamera1Parameters::getReprocessingBayerMode(*(ExynosCamera1Parameters **)(this + 0x2c));
  pcVar3 = operator_new(0x7df0);
  __aeabi_memclr(pcVar3,0x7df0);
  local_ac = -2;
  local_120[0] = -2;
  local_194[0] = -2;
  local_208[0] = -2;
  local_39c = 0;
  local_398[0] = 0;
  ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)local_27c);
  local_27c[0] = 0xfffffffe;
  __android_log_print(3,iVar20,DAT_000b9ea0 + 0xb906c,*(undefined4 *)(this + 0x68));
  iVar20 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA
                     (*(ExynosCamera1Parameters **)(this + 0x2c));
  if (iVar20 == 0) {
    iVar20 = (**(code **)(**(int **)(this + 0x2c) + 0xc))();
    uVar19 = 0xcc;
    if ((iVar20 == 1) && (iVar20 = (**(code **)(**(int **)(this + 0x2c) + 0x3c))(), iVar20 != 0)) {
      uVar19 = 0xc9;
    }
  }
  else {
    uVar19 = 0xcf;
  }
  iVar20 = (**(code **)(**(int **)(this + 0x2c) + 0x128))();
  if (iVar20 == 1) {
    if (this[0xad4] != (ExynosCamera)0x0) {
      EVar2 = this[0xad5];
      do {
        if (EVar2 == (ExynosCamera)0x0) goto LAB_000b910a;
        usleep(5000);
        EVar2 = (ExynosCamera)0x1;
      } while (this[0xad5] != (ExynosCamera)0x0);
      __android_log_print(3,DAT_000b9ea4 + 0xb90fe,DAT_000b9ea8 + 0xb9104,
                          *(undefined4 *)(this + 0x68));
      goto LAB_000b910a;
    }
    uVar19 = *(undefined4 *)(this + 0x68);
    iVar20 = DAT_000b9efc + 0xb9344;
    iVar13 = DAT_000b9f00 + 0xb934a;
LAB_000b93fc:
    uVar7 = 5;
LAB_000b93fe:
    __android_log_print(uVar7,iVar20,iVar13,uVar19);
    local_3c8 = 0;
  }
  else {
LAB_000b910a:
    __android_log_print(4,DAT_000b9eac + 0xb9122,
                        "[CAM_ID(%d)][%s]-INFO(%s[%d]):wait Selecting Frmae",
                        *(undefined4 *)(this + 0x68));
    iVar20 = ExynosCameraList<android::ExynosCameraFrame*>::waitAndPopProcessQ
                       (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x59c),&local_38c
                       );
    if (iVar20 == -0x6e) {
      iVar13 = 1;
      do {
        pthread_mutex_lock((pthread_mutex_t *)(this + 0x560));
        iVar20 = *(int *)(this + 0x564);
        pthread_mutex_unlock((pthread_mutex_t *)(this + 0x560));
        if ((iVar20 < 1) && (iVar20 = (**(code **)(**(int **)(this + 0x2c) + 0x124))(), iVar20 != 0)
           ) goto LAB_000b93b4;
        iVar20 = ExynosCameraList<android::ExynosCameraFrame*>::waitAndPopProcessQ
                           (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x59c),
                            &local_38c);
      } while ((iVar13 < 0x27) && (iVar13 = iVar13 + 1, iVar20 == -0x6e));
    }
    if (iVar20 < 0) {
LAB_000b93b4:
      uVar19 = *(undefined4 *)(this + 0x68);
      pthread_mutex_lock((pthread_mutex_t *)(this + 0x560));
      pthread_mutex_unlock((pthread_mutex_t *)(this + 0x560));
      (**(code **)(**(int **)(this + 0x2c) + 0x124))();
      iVar20 = DAT_000b9f14 + 0xb93fc;
      iVar13 = DAT_000b9f18 + 0xb93fe;
      goto LAB_000b93fc;
    }
    if (local_38c == (ExynosCameraFrame *)0x0) {
      uVar19 = *(undefined4 *)(this + 0x68);
      iVar20 = DAT_000b9f04 + 0xb9366;
      iVar13 = DAT_000b9f08 + 0xb936a;
LAB_000b93ac:
      uVar7 = 6;
      goto LAB_000b93fe;
    }
    pEVar4 = (ExynosCameraFrameEntity *)ExynosCameraFrame::getFirstEntity(local_38c);
    uVar5 = ExynosCameraFrameEntity::getPipeId(pEVar4);
    iVar20 = ExynosCameraFrame::getSrcBuffer(local_38c,uVar5,(ExynosCameraBuffer *)&local_ac);
    if ((iVar20 != 0) || (local_ac < 0)) {
      uVar19 = *(undefined4 *)(this + 0x68);
      ExynosCameraGraphicBufferAllocator::getGrallocUsage
                ((ExynosCameraGraphicBufferAllocator *)local_38c);
      ExynosCameraFrame::getFirstEntity(local_38c);
      iVar20 = DAT_000b9f0c + 0xb93ac;
      iVar13 = DAT_000b9f10 + 0xb93ae;
      goto LAB_000b93ac;
    }
    ExynosCameraFrame::getDynamicMeta(local_38c,pcVar3);
    ExynosCameraFrame::getUserDynamicMeta(local_38c,pcVar3);
    iVar20 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA
                       (*(ExynosCamera1Parameters **)(this + 0x2c));
    if (iVar20 == 1) {
      (**(code **)(**(int **)(this + 0x2c) + 0x178))(*(int **)(this + 0x2c),local_398,&local_39c);
    }
    iVar20 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA
                       (*(ExynosCamera1Parameters **)(this + 0x2c));
    if (iVar20 == 1) {
      pcVar6 = operator_new(0x7df0);
      local_370[0] = (ExynosCameraFrame *)0x0;
      __aeabi_memclr(pcVar6,0x7df0);
      ExynosCameraFrame::getDynamicMeta(local_38c,pcVar6);
      iVar20 = ExynosCamera1Parameters::getLLS(*(ExynosCamera1Parameters **)(this + 0x2c),pcVar6);
      operator_delete(pcVar6);
      __android_log_print(4,DAT_000b9ee4 + 0xb9242,DAT_000b9ee8 + 0xb9248,
                          *(undefined4 *)(this + 0x68));
      if (0 < iVar20) {
        __android_log_print(4,DAT_000b9eec + 0xb926a,DAT_000b9ef0 + 0xb9270,
                            *(undefined4 *)(this + 0x68));
        iVar20 = m_setupEntity(this,0x19,local_38c,(ExynosCameraBuffer *)&local_ac,
                               (ExynosCameraBuffer *)local_27c);
        if (iVar20 < 0) {
          __android_log_print(6,DAT_000ba490 + 0xb9764,DAT_000ba494 + 0xb9756,
                              *(undefined4 *)(this + 0x68));
        }
        else {
          (**(code **)(**(int **)(this + 0x40) + 0x44))
                    (*(int **)(this + 0x40),*(undefined4 *)(this + 0x5ac),0x19);
          iVar20 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                             (*(ExynosCameraList<unsigned_int> **)(this + 0x5ac));
          if (0 < iVar20) {
            do {
              ExynosCameraList<unsigned_int>::popProcessQ
                        (*(ExynosCameraList<unsigned_int> **)(this + 0x5ac),(uint *)local_370);
              ExynosCameraFrame::decRef(local_370[0]);
              ExynosCameraFrameManager::deleteFrame(*(ExynosCameraFrame **)(this + 0x348));
              local_370[0] = (ExynosCameraFrame *)0x0;
              iVar20 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                                 (*(ExynosCameraList<unsigned_int> **)(this + 0x5ac));
            } while (0 < iVar20);
          }
          ExynosCameraFrame::incRef(local_38c);
          (**(code **)(**(int **)(this + 0x40) + 0x40))(*(int **)(this + 0x40),&local_38c,0x19);
          uVar5 = ExynosCameraList<android::ExynosCameraFrame*>::waitAndPopProcessQ
                            (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x5ac),
                             local_370);
          if (uVar5 == 0xffffff92) {
            uVar15 = *(undefined4 *)(this + 0x68);
            iVar13 = DAT_000b9ef4 + 0xb931a;
            uVar7 = 5;
            iVar20 = DAT_000b9ef8 + 0xb9328;
LAB_000b9792:
            __android_log_print(uVar7,iVar20,iVar13,uVar15);
          }
          else if (0x7fffffff < uVar5) {
            uVar15 = *(undefined4 *)(this + 0x68);
            iVar13 = DAT_000ba47c + 0xb9788;
            uVar7 = 6;
            iVar20 = DAT_000ba478 + 0xb9794;
            goto LAB_000b9792;
          }
          if (local_370[0] == (ExynosCameraFrame *)0x0) {
            uVar15 = *(undefined4 *)(this + 0x68);
            iVar20 = DAT_000ba488 + 0xb97d2;
            iVar13 = DAT_000ba48c + 0xb97d8;
            uVar7 = 6;
          }
          else {
            ExynosCameraFrame::decRef(local_38c);
            uVar15 = *(undefined4 *)(this + 0x68);
            iVar20 = DAT_000ba480 + 0xb97b4;
            iVar13 = DAT_000ba484 + 0xb97ba;
            uVar7 = 4;
          }
          __android_log_print(uVar7,iVar20,iVar13,uVar15);
        }
      }
    }
    iVar20 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA
                       (*(ExynosCamera1Parameters **)(this + 0x2c));
    if ((((iVar20 != 1) ||
         (iVar20 = (**(code **)(**(int **)(this + 0x2c) + 200))(), iVar20 == 0x3132564e)) ||
        (iVar20 = (**(code **)(**(int **)(this + 0x2c) + 0x128))(), iVar20 != 0)) ||
       (this[0xae4] != (ExynosCamera)0x0)) {
LAB_000b981c:
      iVar13 = local_a8;
      iVar20 = local_ac;
      pEVar1 = local_38c;
      iVar18 = 0x6c;
      puVar12 = auStack_a4;
      puVar16 = (undefined4 *)&stack0xfffffbb0;
      do {
        iVar18 = iVar18 + -4;
        *puVar16 = *puVar12;
        puVar12 = puVar12 + 1;
        puVar16 = puVar16 + 1;
      } while (iVar18 != 0);
      iVar20 = m_setupMainReprocessingFrame(this,pEVar1,iVar20,iVar13);
      if (iVar20 == 0) {
        local_3c8 = 0;
      }
      else {
        uVar19 = *(undefined4 *)(this + 0x68);
        ExynosCameraGraphicBufferAllocator::getGrallocUsage
                  ((ExynosCameraGraphicBufferAllocator *)local_38c);
        __android_log_print(6,DAT_000ba4f0 + 0xb9870,DAT_000ba4f4 + 0xb9872,uVar19);
        local_3c8 = 0;
      }
LAB_000b9888:
      uVar5 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                        ((ExynosCameraGraphicBufferAllocator *)local_38c);
      ppVar9 = (pthread_mutex_t *)(this + 0x578);
      iVar20 = 0;
      do {
        __android_log_print(4,DAT_000ba5b8 + 0xb98b0,DAT_000ba5bc + 0xb98b6,
                            *(undefined4 *)(this + 0x68));
        local_38c = (ExynosCameraFrame *)0x0;
        iVar13 = ExynosCameraList<android::ExynosCameraFrame*>::waitAndPopProcessQ
                           (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x5a0),
                            &local_38c);
        if (iVar13 == -0x6e) {
          __android_log_print(5,DAT_000ba5c0 + 0xb98e4,DAT_000ba5c4 + 0xb98ea,
                              *(undefined4 *)(this + 0x68));
          if (0x62 < iVar20) break;
        }
        else {
          if (local_38c == (ExynosCameraFrame *)0x0) {
            uVar19 = *(undefined4 *)(this + 0x68);
            iVar20 = DAT_000ba568 + 0xb9e54;
            pcVar14 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):Frame is NULL";
            goto LAB_000b9e5c;
          }
          pEVar4 = (ExynosCameraFrameEntity *)ExynosCameraFrame::getFirstEntity(local_38c);
          local_3c8 = ExynosCameraFrameEntity::getPipeId(pEVar4);
          iVar13 = ExynosCameraFrame::getSrcBuffer
                             (local_38c,local_3c8,(ExynosCameraBuffer *)&local_ac);
          if (iVar13 == 0) {
            iVar13 = aiStack_68[local_a8];
            if (iVar13 == 0) {
              bVar21 = false;
            }
            else {
              uVar19 = *(undefined4 *)(this + 0x68);
              ExynosCameraGraphicBufferAllocator::getGrallocUsage
                        ((ExynosCameraGraphicBufferAllocator *)local_38c);
              ExynosCameraActivityUCTL::getDeviceRotation((ExynosCameraActivityUCTL *)local_38c);
              __android_log_print(4,DAT_000ba5c8 + 0xb99c0,DAT_000ba5cc + 0xb99ac,uVar19);
              uVar10 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                 ((ExynosCameraGraphicBufferAllocator *)local_38c);
              bVar21 = uVar10 < uVar5;
              if (bVar21) {
                uVar19 = *(undefined4 *)(this + 0x68);
                ExynosCameraGraphicBufferAllocator::getGrallocUsage
                          ((ExynosCameraGraphicBufferAllocator *)local_38c);
                __android_log_print(3,DAT_000ba5d0 + 0xb9a04,DAT_000ba5d4 + 0xb99fe,uVar19);
              }
            }
            iVar18 = ExynosCameraActivityUCTL::getDeviceRotation
                               ((ExynosCameraActivityUCTL *)local_38c);
            iVar11 = ExynosCameraFrame::setEntityState(local_38c,local_3c8,4);
            if (iVar18 != 4) {
              if (iVar11 < 0) {
                __android_log_print(6,DAT_000ba520 + 0xba0ae,DAT_000ba524 + 0xba0a6,
                                    *(undefined4 *)(this + 0x68));
                operator_delete(pcVar3);
                goto LAB_000b96b6;
              }
              ExynosCameraFrame::setMetaDataEnable(local_38c,true);
              if ((iVar13 != 0) &&
                 ((iVar18 = (**(code **)(**(int **)(this + 0x2c) + 0x154))(), iVar18 == 1 ||
                  (iVar18 = (**(code **)(**(int **)(this + 0x2c) + 0x154))(), iVar18 == 2)))) {
                pthread_mutex_lock(ppVar9);
                iVar11 = *(int *)(this + 0x57c);
                pthread_mutex_unlock(ppVar9);
                iVar18 = (**(code **)(**(int **)(this + 0x2c) + 0x124))();
                if (iVar11 == iVar18) {
                  iVar18 = DAT_000ba5e0 + 0xb9bf4;
                  __android_log_print(3,iVar18,DAT_000ba5e4 + 0xb9c02,*(undefined4 *)(this + 0x68));
                  __android_log_print(3,iVar18,DAT_000ba5e8 + 0xb9c24,*(undefined4 *)(this + 0x68));
                  (**(code **)(this + 0x184))
                            ("XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX..." /* TRUNCATED STRING LITERAL */
                             ,*(undefined4 *)(&__DT_SYMTAB[0xaa].st_info + iVar13),
                             *(undefined4 *)((int)&__DT_SYMTAB[0xab].st_name + iVar13),
                             *(undefined4 *)(this + 0x194));
                }
              }
              iVar13 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA
                                 (*(ExynosCamera1Parameters **)(this + 0x2c));
              if (iVar13 == 1) {
                uVar10 = m_putBuffers(this,*(ExynosCameraBufferManager **)(this + 0x324),local_ac);
                if (uVar10 < 0x80000000) {
LAB_000b9c80:
                  iVar13 = (**(code **)(**(int **)(this + 0x2c) + 0xc))();
                  if (iVar13 == 1) {
                    iVar13 = m_getBufferManager(this,local_3c8,&local_390,1);
                    pEVar1 = local_38c;
                    if (iVar13 < 0) {
                      uVar19 = *(undefined4 *)(this + 0x68);
                      pcVar14 = (char *)(DAT_000ba514 + 0xba3c6);
                      iVar20 = DAT_000ba510 + 0xba3ce;
                      goto LAB_000b9e5c;
                    }
                    if (local_390 != (ExynosCameraBufferManager *)0x0) {
                      uVar10 = (**(code **)(**(int **)(this + 0x30) + 0xb8))
                                         (*(int **)(this + 0x30),0);
                      iVar13 = ExynosCameraFrame::getDstBuffer
                                         (pEVar1,local_3c8,(ExynosCameraBuffer *)local_120,uVar10);
                      if (iVar13 < 0) {
                        uVar19 = *(undefined4 *)(this + 0x68);
                        iVar20 = DAT_000ba508 + 0xba404;
                        iVar13 = DAT_000ba50c + 0xba406;
                        goto LAB_000ba406;
                      }
                      iVar13 = m_putBuffers(this,*(ExynosCameraBufferManager **)(this + 0x548),
                                            local_120[0]);
                      if (iVar13 < 0) {
                        uVar19 = *(undefined4 *)(this + 0x68);
                        iVar20 = DAT_000ba500 + 0xba42e;
                        pcVar14 = (char *)(DAT_000ba504 + 0xba430);
                        goto LAB_000b9e5c;
                      }
                    }
                  }
                  pthread_mutex_lock(ppVar9);
                  iVar13 = 0;
                  if (0 < *(int *)(this + 0x57c)) {
                    iVar13 = *(int *)(this + 0x57c) + -1;
                  }
                  *(int *)(this + 0x57c) = iVar13;
                  pthread_mutex_unlock(ppVar9);
                  uVar19 = *(undefined4 *)(this + 0x68);
                  pthread_mutex_lock(ppVar9);
                  pthread_mutex_unlock(ppVar9);
                  __android_log_print(4,DAT_000ba5ec + 0xb9d28,DAT_000ba5f0 + 0xb9d2a,uVar19);
                  if (this[0xae4] != (ExynosCamera)0x0) {
                    pEVar8 = (ExynosCameraActivitySpecialCapture *)
                             ExynosCameraBufferManager::getAllocatedBufferCount
                                       (*(ExynosCameraBufferManager **)(this + 0x5c));
                    pthread_mutex_lock(ppVar9);
                    iVar13 = *(int *)(this + 0x57c);
                    pthread_mutex_unlock(ppVar9);
                    if (iVar13 == 0) {
                      ExynosCameraActivitySpecialCapture::setCaptureStep(pEVar8,0);
                    }
                  }
                  iVar13 = (**(code **)(**(int **)(this + 0x2c) + 0x11c))();
                  if (iVar13 == 1) {
                    pthread_mutex_lock(ppVar9);
                    iVar13 = *(int *)(this + 0x57c);
                    pthread_mutex_unlock(ppVar9);
                    if (iVar13 == 0) {
                      (**(code **)(**(int **)(this + 0x2c) + 0x120))(*(int **)(this + 0x2c),0);
                    }
                  }
                  if (local_38c != (ExynosCameraFrame *)0x0) {
                    uVar19 = *(undefined4 *)(this + 0x68);
                    ExynosCameraGraphicBufferAllocator::getGrallocUsage
                              ((ExynosCameraGraphicBufferAllocator *)local_38c);
                    __android_log_print(3,DAT_000ba5f4 + 0xb9dc4,DAT_000ba5f8 + 0xb9db8,uVar19);
                    ExynosCameraFrame::decRef(local_38c);
                    ExynosCameraFrameManager::deleteFrame(*(ExynosCameraFrame **)(this + 0x348));
                    local_38c = (ExynosCameraFrame *)0x0;
                  }
                  goto LAB_000b9de2;
                }
                uVar19 = *(undefined4 *)(this + 0x68);
                iVar20 = DAT_000ba518 + 0xba394;
                pcVar14 = (char *)(DAT_000ba51c + 0xba396);
              }
              else {
                iVar13 = m_putBuffers(this,*(ExynosCameraBufferManager **)(this + 0x314),local_ac);
                if (-1 < iVar13) goto LAB_000b9c80;
                uVar19 = *(undefined4 *)(this + 0x68);
                iVar20 = DAT_000ba4f8 + 0xba3b2;
                pcVar14 = (char *)(DAT_000ba4fc + 0xba3b4);
              }
LAB_000b9e5c:
              __android_log_print(6,iVar20,pcVar14,uVar19);
              goto LAB_000b9404;
            }
            if (iVar11 < 0) {
              __android_log_print(6,DAT_000ba560 + 0xba07a,DAT_000ba564 + 0xba072,
                                  *(undefined4 *)(this + 0x68));
              operator_delete(pcVar3);
              goto LAB_000b96b6;
            }
            ExynosCameraFrame::setMetaDataEnable(local_38c,true);
            pEVar1 = local_38c;
            uVar5 = (**(code **)(**(int **)(this + 0x44) + 0xb8))(*(int **)(this + 0x44),0xd0);
            iVar13 = ExynosCameraFrame::getDstBuffer
                               (pEVar1,local_3c8,(ExynosCameraBuffer *)local_194,uVar5);
            if (iVar13 != 0) {
              uVar19 = *(undefined4 *)(this + 0x68);
              iVar13 = DAT_000ba52c + 0xba0d4;
              iVar20 = DAT_000ba528 + 0xba0e0;
              goto LAB_000ba44a;
            }
            iVar13 = ExynosCameraBufferManager::getBuffer
                               (*(ExynosCameraBufferManager **)(this + 0x550),local_398 + 1,2,
                                local_208);
            if (iVar13 != 0) {
              uVar19 = *(undefined4 *)(this + 0x68);
              iVar13 = DAT_000ba534 + 0xba0f4;
              iVar20 = DAT_000ba530 + 0xba0fe;
              goto LAB_000ba44a;
            }
            __aeabi_memcpy(local_1c0,local_14c,local_1e8);
            iVar13 = m_putBuffers(this,*(ExynosCameraBufferManager **)(this + 0x550),local_208[0]);
            if (iVar13 != 0) {
              uVar19 = *(undefined4 *)(this + 0x68);
              iVar20 = DAT_000ba538 + 0xba11e;
              iVar13 = DAT_000ba53c + 0xba120;
              goto LAB_000ba44a;
            }
            iVar13 = m_getBufferManager(this,local_3c8,&local_390,1);
            if (iVar13 < 0) {
              uVar19 = *(undefined4 *)(this + 0x68);
              iVar13 = DAT_000ba55c + 0xba134;
              iVar20 = DAT_000ba558 + 0xba13e;
              goto LAB_000ba44a;
            }
            if ((local_390 != (ExynosCameraBufferManager *)0x0) &&
               (iVar13 = m_putBuffers(this,local_390,local_194[0]), iVar13 != 0)) {
              uVar19 = *(undefined4 *)(this + 0x68);
              iVar20 = DAT_000ba540 + 0xba35a;
              iVar13 = DAT_000ba544 + 0xba35c;
              goto LAB_000ba44a;
            }
            uVar19 = *(undefined4 *)(this + 0x68);
            ExynosCameraGraphicBufferAllocator::getGrallocUsage
                      ((ExynosCameraGraphicBufferAllocator *)local_38c);
            __android_log_print(3,DAT_000ba5d8 + 0xb9ae8,DAT_000ba5dc + 0xb9adc,uVar19);
            ExynosCameraFrame::decRef(local_38c);
            ExynosCameraFrameManager::deleteFrame(*(ExynosCameraFrame **)(this + 0x348));
            local_38c = (ExynosCameraFrame *)0x0;
            iVar13 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA
                               (*(ExynosCamera1Parameters **)(this + 0x2c));
            if (iVar13 == 1) {
              (**(code **)(**(int **)(this + 0x44) + 0x84))(*(int **)(this + 0x44),0xdb,1);
              (**(code **)(**(int **)(this + 0x44) + 0x84))(*(int **)(this + 0x44),0xdc,1);
            }
            local_38c = (ExynosCameraFrame *)0x0;
            iVar11 = generateFrameReprocessing(this,&local_38c);
            iVar18 = local_a8;
            iVar13 = local_ac;
            pEVar1 = local_38c;
            if (iVar11 < 0) {
              uVar19 = *(undefined4 *)(this + 0x68);
              iVar13 = DAT_000ba554 + 0xba152;
              iVar20 = DAT_000ba550 + 0xba15c;
              goto LAB_000ba44a;
            }
            iVar11 = 0x6c;
            puVar12 = auStack_a4;
            puVar16 = (undefined4 *)&stack0xfffffbb0;
            do {
              iVar11 = iVar11 + -4;
              *puVar16 = *puVar12;
              puVar12 = puVar12 + 1;
              puVar16 = puVar16 + 1;
            } while (iVar11 != 0);
            iVar13 = m_setupMainReprocessingFrame(this,pEVar1,iVar13,iVar18);
            if (iVar13 != 0) {
              uVar19 = *(undefined4 *)(this + 0x68);
              ExynosCameraGraphicBufferAllocator::getGrallocUsage
                        ((ExynosCameraGraphicBufferAllocator *)local_38c);
              iVar13 = DAT_000ba54c + 0xba17a;
              iVar20 = DAT_000ba548 + 0xba188;
LAB_000ba406:
              __android_log_print(6,iVar20,iVar13,uVar19);
              goto LAB_000b9404;
            }
            uVar5 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                              ((ExynosCameraGraphicBufferAllocator *)local_38c);
            bVar21 = true;
LAB_000b9de2:
            if ((0x62 < iVar20) || (!bVar21)) break;
          }
          else {
            uVar19 = *(undefined4 *)(this + 0x68);
            ExynosCameraGraphicBufferAllocator::getGrallocUsage
                      ((ExynosCameraGraphicBufferAllocator *)local_38c);
            __android_log_print(6,DAT_000ba5fc + 0xb995a,DAT_000ba600 + 0xb994a,uVar19);
            if ((0x62 < iVar20) || (iVar13 != -0x6e)) break;
          }
        }
        iVar20 = iVar20 + 1;
      } while (this[0x9cd] != (ExynosCamera)0x1);
      (**(code **)(**(int **)(this + 0x2c) + 0x128))();
      pthread_mutex_lock(ppVar9);
      pthread_mutex_unlock(ppVar9);
      operator_delete(pcVar3);
      goto LAB_000b96b6;
    }
    iVar20 = local_398[0];
    if (0 < local_398[0]) {
      iVar20 = local_39c;
    }
    if (iVar20 < 1) goto LAB_000b981c;
    iVar20 = m_convertingStreamToShotExt
                       (this,(ExynosCameraBuffer *)&local_ac,(camera2_node_output *)&local_38);
    if (iVar20 < 0) {
      uVar19 = *(undefined4 *)(this + 0x68);
      iVar13 = DAT_000ba4ec + 0xba048;
      iVar20 = DAT_000ba4e8 + 0xba052;
      goto LAB_000b93ac;
    }
    iStack_3b4 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_3b0 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_3ac = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_3b8 = 0;
    iStack_3a8 = iStack_3b4;
    iStack_3a4 = local_3b0;
    iStack_3a0 = local_3ac;
    __aeabi_memclr8((camera2_node_group *)local_370,0xf0);
    ExynosCameraFrame::getNodeGroupInfo(local_38c,(camera2_node_group *)local_370,0);
    fVar22 = (float)setLeaderSizeToNodeGroupInfo
                              ((camera2_node_group *)local_370,local_38,iStack_34,iStack_30,local_2c
                              );
    iVar20 = getCropRectAlign(local_360,iStack_35c,local_398[0],local_39c,&local_3b8,
                              (int *)((uint)&local_3b8 | 4),&local_3b0,&local_3ac,2,2,0,fVar22);
    if (iVar20 != 0) {
      __android_log_print(6,DAT_000ba498 + 0xba020,DAT_000ba49c + 0xba022,
                          *(undefined4 *)(this + 0x68));
      local_3b8 = 0;
      iStack_3b4 = 0;
      local_3b0 = local_360;
      local_3ac = iStack_35c;
    }
    setCaptureCropNScaleSizeToNodeGroupInfo
              ((camera2_node_group *)local_370,2,local_3b8,iStack_3b4,local_3b0,local_3ac,
               local_398[0],local_39c);
    if (local_350 < local_2e8) {
      __android_log_print(4,DAT_000ba4a0 + 0xba1cc,DAT_000ba4a4 + 0xba1ce,
                          *(undefined4 *)(this + 0x68));
      local_2e8 = local_350;
    }
    if (local_34c < local_2e4) {
      __android_log_print(4,DAT_000ba4a8 + 0xba1fc,DAT_000ba4ac + 0xba1fe,
                          *(undefined4 *)(this + 0x68));
      local_2e4 = local_34c;
    }
    ExynosCameraFrame::storeNodeGroupInfo(local_38c,(camera2_node_group *)local_370,0);
    pcVar6 = (camera2_shot_ext *)aiStack_68[local_a8];
    if (pcVar6 == (camera2_shot_ext *)0x0) {
      uVar15 = *(undefined4 *)(this + 0x68);
      iVar20 = DAT_000ba4b8 + 0xba262;
      iVar13 = DAT_000ba4bc + 0xba268;
      uVar7 = 6;
    }
    else {
      ExynosCameraFrame::getMetaData(local_38c,pcVar6);
      (**(code **)(**(int **)(this + 0x2c) + 8))(*(int **)(this + 0x2c),pcVar6);
      uVar15 = *(undefined4 *)(this + 0x68);
      getMetaDmRequestFrameCount(pcVar6);
      iVar13 = DAT_000ba4b4 + 0xba248;
      uVar7 = 3;
      iVar20 = DAT_000ba4b0 + 0xba252;
    }
    __android_log_print(uVar7,iVar20,iVar13,uVar15);
    iVar20 = (**(code **)(**(int **)(this + 0x44) + 0x3c))();
    if (iVar20 < 0) {
      uVar19 = *(undefined4 *)(this + 0x68);
      iVar20 = DAT_000ba4e0 + 0xba336;
      iVar13 = DAT_000ba4e4 + 0xba33c;
      goto LAB_000b93ac;
    }
    pEVar4 = (ExynosCameraFrameEntity *)ExynosCameraFrame::getFirstEntity(local_38c);
    local_3c8 = ExynosCameraFrameEntity::getPipeId(pEVar4);
    __android_log_print(3,DAT_000ba4c0 + 0xba29a,DAT_000ba4c4 + 0xba2a0,*(undefined4 *)(this + 0x68)
                       );
    iVar20 = m_setupEntity(this,local_3c8,local_38c,(ExynosCameraBuffer *)&local_ac,
                           (ExynosCameraBuffer *)0x0);
    if (-1 < iVar20) {
      iVar20 = m_getBufferManager(this,local_3c8,&local_390,1);
      if (iVar20 < 0) {
        uVar19 = *(undefined4 *)(this + 0x68);
        iVar13 = DAT_000ba4d4 + 0xba3e0;
        iVar20 = DAT_000ba4d0 + 0xba3e8;
        goto LAB_000ba44a;
      }
      if ((local_390 != (ExynosCameraBufferManager *)0x0) &&
         (iVar20 = m_checkBufferAvailable(this,local_3c8,local_390), iVar20 < 0)) {
        uVar19 = *(undefined4 *)(this + 0x68);
        iVar13 = DAT_000ba4cc + 0xba442;
        iVar20 = DAT_000ba4c8 + 0xba44c;
        goto LAB_000ba44a;
      }
      (**(code **)(**(int **)(this + 0x44) + 0x44))
                (*(int **)(this + 0x44),*(undefined4 *)(this + 0x5a0),uVar19);
      ExynosCameraFrame::incRef(local_38c);
      pEVar1 = local_38c;
      pEVar17 = *(ExynosCameraParameters **)(this + 0x2c);
      uVar5 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                        ((ExynosCameraGraphicBufferAllocator *)local_38c);
      ExynosCameraFrame::setFrameInfo(pEVar1,pEVar17,uVar5,4);
      (**(code **)(**(int **)(this + 0x44) + 0x40))(*(int **)(this + 0x44),&local_38c,local_3c8);
      goto LAB_000b9888;
    }
    uVar19 = *(undefined4 *)(this + 0x68);
    iVar13 = DAT_000ba4dc + 0xba36e;
    iVar20 = DAT_000ba4d8 + 0xba378;
LAB_000ba44a:
    __android_log_print(6,iVar20,iVar13,uVar19);
  }
LAB_000b9404:
  local_194[0] = -2;
  if (local_38c != (ExynosCameraFrame *)0x0) {
    ExynosCameraFrame::printEntity(local_38c);
    pEVar1 = local_38c;
    uVar5 = (**(code **)(**(int **)(this + 0x44) + 0xb8))(*(int **)(this + 0x44),0xd0);
    iVar20 = ExynosCameraFrame::getDstBuffer(pEVar1,local_3c8,(ExynosCameraBuffer *)local_194,uVar5)
    ;
    if (iVar20 != 0) {
      __android_log_print(6,DAT_000b9f20 + 0xb9454,DAT_000b9f1c + 0xb9446,
                          *(undefined4 *)(this + 0x68));
    }
    uVar19 = *(undefined4 *)(this + 0x68);
    ExynosCameraGraphicBufferAllocator::getGrallocUsage
              ((ExynosCameraGraphicBufferAllocator *)local_38c);
    __android_log_print(3,DAT_000b9f28 + 0xb947e,DAT_000b9f24 + 0xb9472,uVar19);
    ExynosCameraFrame::decRef(local_38c);
    ExynosCameraFrameManager::deleteFrame(*(ExynosCameraFrame **)(this + 0x348));
    local_38c = (ExynosCameraFrame *)0x0;
  }
  if (-1 < local_ac) {
    iVar20 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA
                       (*(ExynosCamera1Parameters **)(this + 0x2c));
    if (iVar20 == 1) {
      iVar20 = m_putBuffers(this,*(ExynosCameraBufferManager **)(this + 0x324),local_ac);
      if (iVar20 != 0) {
        uVar19 = *(undefined4 *)(this + 0x68);
        iVar20 = DAT_000b9f2c + 0xb94d4;
        iVar13 = DAT_000b9f30 + 0xb94d6;
LAB_000b9504:
        __android_log_print(6,iVar20,iVar13,uVar19);
      }
    }
    else {
      iVar20 = m_putBuffers(this,*(ExynosCameraBufferManager **)(this + 0x314),local_ac);
      if (iVar20 != 0) {
        uVar19 = *(undefined4 *)(this + 0x68);
        iVar20 = DAT_000b9f34 + 0xb9502;
        iVar13 = DAT_000b9f38 + 0xb9506;
        goto LAB_000b9504;
      }
    }
  }
  if ((local_120[0] != -2) &&
     (*(ExynosCameraBufferManager **)(this + 0x548) != (ExynosCameraBufferManager *)0x0)) {
    m_putBuffers(this,*(ExynosCameraBufferManager **)(this + 0x548),local_120[0]);
  }
  if ((-1 < local_194[0]) &&
     (iVar20 = m_putBuffers(this,*(ExynosCameraBufferManager **)(this + 0x54c),local_194[0]),
     iVar20 != 0)) {
    __android_log_print(6,DAT_000b9f3c + 0xb954e,DAT_000b9f40 + 0xb9550,*(undefined4 *)(this + 0x68)
                       );
  }
  if (local_38c != (ExynosCameraFrame *)0x0) {
    ExynosCameraFrame::frameUnlock(local_38c);
    uVar5 = m_removeFrameFromList(this,(List *)(this + 0x1a0),local_38c);
    if (0x7fffffff < uVar5) {
      __android_log_print(6,DAT_000b9f48 + 0xb958e,DAT_000b9f44 + 0xb9582,
                          *(undefined4 *)(this + 0x68));
    }
    ExynosCameraFrame::printEntity(local_38c);
    uVar19 = *(undefined4 *)(this + 0x68);
    ExynosCameraGraphicBufferAllocator::getGrallocUsage
              ((ExynosCameraGraphicBufferAllocator *)local_38c);
    __android_log_print(3,DAT_000b9f50 + 0xb95be,DAT_000b9f4c + 0xb95b2,uVar19);
    ExynosCameraFrame::decRef(local_38c);
    ExynosCameraFrameManager::deleteFrame(*(ExynosCameraFrame **)(this + 0x348));
    local_38c = (ExynosCameraFrame *)0x0;
  }
  operator_delete(pcVar3);
  if (this[0xae4] != (ExynosCamera)0x0) {
    pEVar8 = (ExynosCameraActivitySpecialCapture *)
             ExynosCameraBufferManager::getAllocatedBufferCount
                       (*(ExynosCameraBufferManager **)(this + 0x5c));
    pthread_mutex_lock((pthread_mutex_t *)(this + 0x578));
    iVar20 = *(int *)(this + 0x57c);
    pthread_mutex_unlock((pthread_mutex_t *)(this + 0x578));
    if (iVar20 == 0) {
      ExynosCameraActivitySpecialCapture::setCaptureStep(pEVar8,0);
    }
  }
  iVar20 = (**(code **)(**(int **)(this + 0x2c) + 0x11c))();
  if (iVar20 == 1) {
    pthread_mutex_lock((pthread_mutex_t *)(this + 0x578));
    iVar20 = *(int *)(this + 0x57c);
    pthread_mutex_unlock((pthread_mutex_t *)(this + 0x578));
    if (iVar20 == 0) {
      (**(code **)(**(int **)(this + 0x2c) + 0x120))(*(int **)(this + 0x2c),0);
    }
  }
  (**(code **)(**(int **)(this + 0x2c) + 0x128))();
  ppVar9 = (pthread_mutex_t *)(this + 0x578);
  pthread_mutex_lock(ppVar9);
  pthread_mutex_unlock(ppVar9);
  uVar19 = *(undefined4 *)(this + 0x68);
  pthread_mutex_lock(ppVar9);
  pthread_mutex_unlock(ppVar9);
  __android_log_print(4,DAT_000ba598 + 0xb96a8,DAT_000ba59c + 0xb969e,uVar19);
LAB_000b96b6:
  local_388 = *(int *)(DAT_000ba5a0 + 0xb96c0) + 8;
  gettimeofday(&tStack_37c,(__timezone_ptr_t)0x0);
  if (local_374 == (char *)0x0) {
    iVar20 = DAT_000ba5ac + 0xb971a;
    iVar13 = DAT_000ba5b0 + 0xb971c;
  }
  else {
    iVar20 = DAT_000ba5a4 + 0xb970c;
    iVar13 = DAT_000ba5a8 + 0xb970e;
  }
  __android_log_print(3,iVar20,iVar13,
                      (tStack_37c.tv_sec - local_384.tv_sec) * 1000 +
                      (tStack_37c.tv_usec / 1000 - local_384.tv_usec / 1000));
  iVar20 = **(int **)(DAT_000ba5b4 + 0xb972c) - local_28;
  if (iVar20 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar20);
}


