/* Function: m_selectBayerFunc   @   000b8808 */
/* Signature: undefined __thiscall m_selectBayerFunc(ExynosCamera * this) */

/* android::ExynosCamera::m_selectBayerFunc() */

void __thiscall android::ExynosCamera::m_selectBayerFunc(ExynosCamera *this)

{
  ExynosCamera EVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  ExynosCameraActivitySpecialCapture *pEVar7;
  ExynosCameraFrameEntity *this_00;
  uint uVar8;
  char *pcVar9;
  int iVar10;
  camera2_shot_ext *pcVar11;
  undefined4 uVar12;
  ExynosCameraFrameSelector *this_01;
  pthread_mutex_t *ppVar13;
  ExynosCamera *pEVar14;
  ExynosCamera *pEVar15;
  undefined4 uVar16;
  int local_7eb4;
  int local_7eb0;
  ExynosCameraFrame *local_7eac;
  int local_7ea8;
  timeval local_7ea4;
  timeval tStack_7e9c;
  ExynosCamera *local_7e94;
  camera2_shot_ext acStack_7e90 [32240];
  int local_a0 [29];
  int local_2c;
  
  local_7ea4.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  tStack_7e9c.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  tStack_7e9c.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_2c = **(int **)(DAT_000b8e70 + 0xb8822);
  local_7ea8 = *(int *)(DAT_000b8e74 + 0xb882a) + 8;
  local_7ea4.tv_sec = 0;
  local_7e94 = (ExynosCamera *)0xb8e78;
  gettimeofday(&local_7ea4,(__timezone_ptr_t)0x0);
  pEVar14 = this + 0x78;
  __android_log_print(4,DAT_000b8e8c + 0xb8866,DAT_000b8e90 + 0xb886c,*(undefined4 *)(this + 0x68),
                      pEVar14,"m_selectBayerFunc",0x2b61);
  local_7eac = (ExynosCameraFrame *)0x0;
  ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)local_a0);
  uVar2 = ExynosCamera1Parameters::getReprocessingBayerMode
                    (*(ExynosCamera1Parameters **)(this + 0x2c));
  __aeabi_memclr8(acStack_7e90,0x7df0);
  local_a0[0] = -2;
  local_7eb4 = 0;
  local_7eb0 = 0;
  iVar3 = (**(code **)(**(int **)(this + 0x2c) + 0x128))();
  if (iVar3 == 1) {
    if (this[0xad4] != (ExynosCamera)0x0) {
      EVar1 = this[0xad5];
      do {
        if (EVar1 == (ExynosCamera)0x0) goto LAB_000b88f2;
        usleep(5000);
        EVar1 = (ExynosCamera)0x1;
      } while (this[0xad5] != (ExynosCamera)0x0);
      __android_log_print(3,DAT_000b8e94 + 0xb88e6,DAT_000b8e98 + 0xb88ec,
                          *(undefined4 *)(this + 0x68),pEVar14,"m_selectBayerFunc",0x2b7b);
      goto LAB_000b88f2;
    }
    uVar12 = *(undefined4 *)(this + 0x68);
    iVar3 = DAT_000b8f58 + 0xb8b58;
    pcVar9 = (char *)(DAT_000b8f5c + 0xb8b5e);
    uVar16 = 0x2b80;
    uVar6 = 5;
  }
  else {
LAB_000b88f2:
    if ((this[0xaa7] != (ExynosCamera)0x0) || (this[0x58] != (ExynosCamera)0x0)) {
      __android_log_print(3,DAT_000b8e9c + 0xb8914,
                          "[CAM_ID(%d)][%s]-INFO(%s[%d]):fast shutter callback!!",
                          *(undefined4 *)(this + 0x68),pEVar14,"m_selectBayerFunc",0x2b8b);
      android::Thread::join();
      (**(code **)(**(int **)(this + 0xb14) + 0x1c))();
    }
    if ((uVar2 | 2) == 3) {
      uVar2 = m_getBayerPipeId(this);
      pcVar11 = (camera2_shot_ext *)0x0;
LAB_000b8964:
      iVar3 = m_getBayerBuffer(this,uVar2,(ExynosCameraBuffer *)local_a0,pcVar11);
      uVar12 = *(undefined4 *)(this + 0x68);
      if (iVar3 < 0) {
        pcVar9 = (char *)(DAT_000b8f54 + 0xb8b3c);
        uVar16 = 0x2b9e;
        iVar3 = DAT_000b8f50 + 0xb8b46;
      }
      else {
        __android_log_print(3,DAT_000b8f18 + 0xb8992,DAT_000b8f1c + 0xb8986,uVar12,pEVar14,
                            "m_selectBayerFunc",0x2bb1,local_a0[0]);
        iVar3 = ExynosCamera1Parameters::getReprocessingBayerMode
                          (*(ExynosCamera1Parameters **)(this + 0x2c));
        if (iVar3 == 4) {
          iVar3 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA
                            (*(ExynosCamera1Parameters **)(this + 0x2c));
          if (iVar3 == 1) {
            this_01 = *(ExynosCameraFrameSelector **)(this + 0x9e4);
          }
          else {
            this_01 = *(ExynosCameraFrameSelector **)(this + 0x9e0);
          }
          iVar3 = m_getBayerPipeId(this);
          iVar4 = (**(code **)(**(int **)(this + 0x30) + 0xb8))(*(int **)(this + 0x30),2);
          ExynosCameraFrameSelector::clearList(this_01,iVar3,false,iVar4);
        }
        if (((this[0xaa7] == (ExynosCamera)0x0) && (this[0x58] == (ExynosCamera)0x0)) &&
           ((iVar3 = (**(code **)(**(int **)(this + 0x2c) + 0x154))(), iVar3 != 3 ||
            (*(int *)(this + 0xa9c) == 0)))) {
          android::Thread::join();
          (**(code **)(**(int **)(this + 0xb14) + 0x1c))();
          iVar3 = (**(code **)(**(int **)(this + 0x2c) + 0x154))();
          if (iVar3 == 3) {
            *(undefined4 *)(this + 0xa9c) = 1;
          }
        }
        this[0xaa7] = (ExynosCamera)0x0;
        this[0x58] = (ExynosCamera)0x0;
        iVar3 = (**(code **)(**(int **)(this + 0x2c) + 0x154))();
        if ((iVar3 == 1) || (iVar3 = (**(code **)(**(int **)(this + 0x2c) + 0x154))(), iVar3 == 2))
        {
          pthread_mutex_lock((pthread_mutex_t *)(this + 0x56c));
          iVar3 = *(int *)(this + 0x570);
          pthread_mutex_unlock((pthread_mutex_t *)(this + 0x56c));
          if (iVar3 == 1) {
            __android_log_print(3,DAT_000b8f20 + 0xb8a66,DAT_000b8f24 + 0xb8a6c,
                                *(undefined4 *)(this + 0x68),pEVar14,"m_selectBayerFunc",0x2bdd);
          }
        }
        iVar3 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA
                          (*(ExynosCamera1Parameters **)(this + 0x2c));
        if (iVar3 == 1) {
          (**(code **)(**(int **)(this + 0x2c) + 0x178))
                    (*(int **)(this + 0x2c),&local_7eb0,&local_7eb4);
        }
        iVar3 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA
                          (*(ExynosCamera1Parameters **)(this + 0x2c));
        if ((((iVar3 == 1) && (this[0xae4] == (ExynosCamera)0x0)) &&
            (iVar3 = (**(code **)(**(int **)(this + 0x2c) + 0x128))(), iVar3 == 0)) &&
           (iVar3 = (**(code **)(**(int **)(this + 0x2c) + 200))(), iVar3 != 0x3132564e)) {
          iVar3 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA
                            (*(ExynosCamera1Parameters **)(this + 0x2c));
          if (iVar3 == 1) {
            iVar3 = local_7eb0;
            if (0 < local_7eb0) {
              iVar3 = local_7eb4;
            }
            if (0 < iVar3) goto LAB_000b8ad6;
          }
          (**(code **)(**(int **)(this + 0x44) + 0x84))(*(int **)(this + 0x44),0xdb,1);
          piVar5 = *(int **)(this + 0x44);
          uVar12 = 1;
        }
        else {
LAB_000b8ad6:
          (**(code **)(**(int **)(this + 0x44) + 0x84))(*(int **)(this + 0x44),0xdb,0);
          piVar5 = *(int **)(this + 0x44);
          uVar12 = 0;
        }
        (**(code **)(*piVar5 + 0x84))(piVar5,0xdc,uVar12);
        local_7eac = (ExynosCameraFrame *)0x0;
        iVar3 = generateFrameReprocessing(this,&local_7eac);
        if (iVar3 < 0) {
          uVar12 = *(undefined4 *)(this + 0x68);
          pcVar9 = (char *)(DAT_000b8f4c + 0xb8b74);
          uVar16 = 0x2bfc;
          iVar3 = DAT_000b8f48 + 0xb8b7e;
        }
        else {
          iVar3 = ExynosCameraFrame::storeDynamicMeta(local_7eac,acStack_7e90);
          if (iVar3 == 0) {
            iVar3 = ExynosCameraFrame::storeUserDynamicMeta(local_7eac,acStack_7e90);
            if (iVar3 == 0) {
              this_00 = (ExynosCameraFrameEntity *)ExynosCameraFrame::getFirstEntity(local_7eac);
              uVar8 = ExynosCameraFrameEntity::getPipeId(this_00);
              pcVar9 = "m_selectBayerFunc";
              uVar12 = 0x2c0f;
              uVar2 = uVar8;
              __android_log_print(3,DAT_000b8f38 + 0xb8db8,DAT_000b8f3c + 0xb8dbe,
                                  *(undefined4 *)(this + 0x68),pEVar14,"m_selectBayerFunc",0x2c0f,
                                  uVar8);
              pEVar15 = (ExynosCamera *)0x0;
              iVar3 = m_setupEntity(this,uVar8,local_7eac,(ExynosCameraBuffer *)local_a0,
                                    (ExynosCameraBuffer *)0x0);
              if (-1 < iVar3) {
                ppVar13 = (pthread_mutex_t *)(this + 0x56c);
                pthread_mutex_lock(ppVar13);
                iVar3 = 0;
                if (0 < *(int *)(this + 0x570)) {
                  iVar3 = *(int *)(this + 0x570) + -1;
                }
                *(int *)(this + 0x570) = iVar3;
                pthread_mutex_unlock(ppVar13);
                (**(code **)(**(int **)(this + 0x2c) + 0x128))();
                pthread_mutex_lock(ppVar13);
                pthread_mutex_unlock(ppVar13);
                ExynosCameraList<android::ExynosCameraFrame*>::pushProcessQ
                          (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x59c),
                           &local_7eac);
                pEVar14 = pEVar15;
                goto LAB_000b8d1e;
              }
              uVar12 = *(undefined4 *)(this + 0x68);
              pcVar9 = (char *)(DAT_000b8f44 + 0xb8e50);
              uVar16 = 0x2c14;
              iVar3 = DAT_000b8f40 + 0xb8e5a;
            }
            else {
              uVar12 = *(undefined4 *)(this + 0x68);
              pcVar9 = (char *)(DAT_000b8f34 + 0xb8bb2);
              uVar16 = 0x2c09;
              iVar3 = DAT_000b8f30 + 0xb8bba;
            }
          }
          else {
            uVar12 = *(undefined4 *)(this + 0x68);
            pcVar9 = (char *)(DAT_000b8f2c + 0xb8b22);
            uVar16 = 0x2c03;
            iVar3 = DAT_000b8f28 + 0xb8b2c;
          }
        }
      }
    }
    else {
      if (uVar2 == 4 || uVar2 == 2) {
        uVar2 = m_getBayerPipeId(this);
        pcVar11 = acStack_7e90;
        goto LAB_000b8964;
      }
      uVar12 = *(undefined4 *)(this + 0x68);
      pcVar9 = "[CAM_ID(%d)][%s]-ERR(%s[%d]): bayer mode is not valid (%d)";
      iVar3 = DAT_000b8ed8 + 0xb8b90;
      uVar16 = 0x2b99;
    }
    uVar6 = 6;
  }
  __android_log_print(uVar6,iVar3,pcVar9,uVar12,pEVar14,"m_selectBayerFunc",uVar16);
  if (local_7eac != (ExynosCameraFrame *)0x0) {
    ExynosCameraFrame::printEntity(local_7eac);
    uVar16 = *(undefined4 *)(this + 0x68);
    uVar12 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                       ((ExynosCameraGraphicBufferAllocator *)local_7eac);
    __android_log_print(3,DAT_000b8f60 + 0xb8be8,DAT_000b8f64 + 0xb8bde,uVar16,pEVar14,
                        "m_selectBayerFunc",0x2c2a,uVar12);
    ExynosCameraFrame::decRef(local_7eac);
    ExynosCameraFrameManager::deleteFrame(*(ExynosCameraFrame **)(this + 0x348));
    local_7eac = (ExynosCameraFrame *)0x0;
  }
  if (-1 < local_a0[0]) {
    iVar3 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA
                      (*(ExynosCamera1Parameters **)(this + 0x2c));
    if (iVar3 == 1) {
      iVar3 = m_putBuffers(this,*(ExynosCameraBufferManager **)(this + 0x324),local_a0[0]);
      if (iVar3 != 0) {
        uVar12 = *(undefined4 *)(this + 0x68);
        uVar16 = 0x2c36;
        iVar4 = DAT_000b8f70 + 0xb8c3c;
        iVar10 = DAT_000b8f74 + 0xb8c3e;
LAB_000b8c6a:
        __android_log_print(6,iVar4,iVar10,uVar12,pEVar14,"m_selectBayerFunc",uVar16,local_a0[0],
                            iVar3);
      }
    }
    else {
      iVar3 = m_putBuffers(this,*(ExynosCameraBufferManager **)(this + 0x314),local_a0[0]);
      if (iVar3 != 0) {
        uVar12 = *(undefined4 *)(this + 0x68);
        uVar16 = 0x2c3d;
        iVar4 = DAT_000b8f68 + 0xb8c68;
        iVar10 = DAT_000b8f6c + 0xb8c6c;
        goto LAB_000b8c6a;
      }
    }
  }
  if (this[0xae4] != (ExynosCamera)0x0) {
    pEVar7 = (ExynosCameraActivitySpecialCapture *)
             ExynosCameraBufferManager::getAllocatedBufferCount
                       (*(ExynosCameraBufferManager **)(this + 0x5c));
    pthread_mutex_lock((pthread_mutex_t *)(this + 0x56c));
    iVar3 = *(int *)(this + 0x570);
    pthread_mutex_unlock((pthread_mutex_t *)(this + 0x56c));
    if (iVar3 == 0) {
      ExynosCameraActivitySpecialCapture::setCaptureStep(pEVar7,0);
    }
  }
  (**(code **)(**(int **)(this + 0x2c) + 0x128))();
  ppVar13 = (pthread_mutex_t *)(this + 0x56c);
  pthread_mutex_lock(ppVar13);
  pthread_mutex_unlock(ppVar13);
  uVar16 = *(undefined4 *)(this + 0x68);
  pthread_mutex_lock(ppVar13);
  uVar2 = *(uint *)(this + 0x570);
  pthread_mutex_unlock(ppVar13);
  pcVar9 = "m_selectBayerFunc";
  uVar12 = 0x2c52;
  __android_log_print(4,DAT_000b8f78 + 0xb8d06,DAT_000b8f7c + 0xb8cfe,uVar16,pEVar14,
                      "m_selectBayerFunc",0x2c52,uVar2);
LAB_000b8d1e:
  local_7ea8 = *(int *)(DAT_000b8f80 + 0xb8d26) + 8;
  gettimeofday(&tStack_7e9c,(__timezone_ptr_t)0x0);
  if (local_7e94 == (ExynosCamera *)0x0) {
    iVar3 = DAT_000b8f8c + 0xb8d78;
    iVar4 = DAT_000b8f90 + 0xb8d7a;
  }
  else {
    iVar3 = DAT_000b8f84 + 0xb8d6e;
    iVar4 = DAT_000b8f88 + 0xb8d70;
    pEVar14 = local_7e94;
  }
  __android_log_print(3,iVar3,iVar4,
                      (tStack_7e9c.tv_sec - local_7ea4.tv_sec) * 1000 +
                      (tStack_7e9c.tv_usec / 1000 - local_7ea4.tv_usec / 1000),pEVar14,pcVar9,uVar12
                      ,uVar2);
  iVar3 = **(int **)(DAT_000b8f94 + 0xb8d88) - local_2c;
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}


