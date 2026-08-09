/* Function: m_handleThumbnailReprocessingFrame   @   0009c05c */
/* Signature: undefined __thiscall m_handleThumbnailReprocessingFrame(ExynosCamera3 * this, ExynosCameraFrame * param_1) */

/* android::ExynosCamera3::m_handleThumbnailReprocessingFrame(android::ExynosCameraFrame*) */

void __thiscall
android::ExynosCamera3::m_handleThumbnailReprocessingFrame
          (ExynosCamera3 *this,ExynosCameraFrame *param_1)

{
  bool bVar1;
  ExynosCameraFrame *this_00;
  uint uVar2;
  int *piVar3;
  ExynosCamera3FrameFactory *pEVar4;
  ExynosCameraFrameEntity *pEVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  ExynosCamera3 *pEVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  float fVar14;
  undefined4 uVar15;
  int local_8098;
  int iStack_8094;
  int local_8090;
  int iStack_808c;
  int local_8088;
  int local_8084;
  int iStack_8080;
  int iStack_807c;
  int iStack_8078;
  undefined4 local_8074;
  ExynosCameraBufferManager *local_8070;
  ExynosCameraFrame *local_806c;
  camera2_node_group acStack_8068 [16];
  int local_8058;
  int iStack_8054;
  camera2_shot_ext acStack_7f78 [880];
  int local_7c08;
  int local_7c04;
  uint local_188 [8];
  undefined4 local_168;
  undefined4 local_140;
  uint local_114 [18];
  undefined4 local_cc;
  undefined4 local_a0 [29];
  int local_2c;
  
  local_2c = **(int **)(DAT_0009c754 + 0x9c076);
  local_8070 = (ExynosCameraBufferManager *)0x0;
  local_806c = param_1;
  ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)local_a0);
  ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)local_114);
  ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)local_188);
  iStack_808c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_8088 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_8084 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_8074 = 0xfffffffe;
  local_8090 = 0;
  local_8098 = 0;
  iStack_8094 = 0;
  local_a0[0] = 0xfffffffe;
  local_114[0] = 0xfffffffe;
  local_188[0] = 0xfffffffe;
  iStack_8080 = iStack_808c;
  iStack_807c = local_8088;
  iStack_8078 = local_8084;
  uVar2 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                    ((ExynosCameraGraphicBufferAllocator *)local_806c);
  piVar3 = (int *)ExynosCameraRequestManager::getServiceRequest
                            (*(ExynosCameraRequestManager **)(this + 4),uVar2);
  pEVar4 = (ExynosCamera3FrameFactory *)(**(code **)(*piVar3 + 0x80))(piVar3,3);
  pEVar5 = (ExynosCameraFrameEntity *)ExynosCameraFrame::getFirstEntity(local_806c);
  uVar6 = ExynosCameraFrameEntity::getPipeId(pEVar5);
  (**(code **)(*(int *)pEVar4 + 0x48))(pEVar4,&local_806c,uVar6);
  (**(code **)(*(int *)pEVar4 + 100))(pEVar4,uVar6);
  pEVar10 = this + 0x8c;
  uVar8 = uVar2;
  __android_log_print(4,DAT_0009c77c + 0x9c13c,DAT_0009c780 + 0x9c13e,*(undefined4 *)(this + 0x88),
                      pEVar10,"m_handleThumbnailReprocessingFrame",0x15c0,uVar2);
  iVar9 = 3;
  do {
    uVar7 = ExynosCameraList<android::ExynosCameraFrame*>::waitAndPopProcessQ
                      (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 600),&local_806c);
    if (uVar7 != 0xffffff92) {
      if (uVar7 == 0) goto LAB_0009c1a4;
      goto LAB_0009c17c;
    }
    iVar13 = iVar9 + -1;
    bVar1 = 0 < iVar9;
    iVar9 = iVar13;
  } while (bVar1);
  uVar7 = 0xffffff92;
LAB_0009c17c:
  __android_log_print(5,DAT_0009c784 + 0x9c1a2,DAT_0009c788 + 0x9c198,*(undefined4 *)(this + 0x88),
                      pEVar10,"m_handleThumbnailReprocessingFrame",0x15c6,uVar7);
  uVar8 = uVar7;
LAB_0009c1a4:
  ExynosCameraFrame::getMetaData(local_806c,acStack_7f78);
  if ((local_7c08 == 0) || (local_7c04 == 0)) {
    ExynosCameraList<android::ExynosCameraFrame*>::pushProcessQ
              (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x24c),&local_806c);
    goto LAB_0009c2b8;
  }
  iVar13 = ExynosCameraFrame::setEntityState(local_806c,uVar6,4);
  uVar12 = *(undefined4 *)(this + 0x88);
  if (iVar13 != 0) {
    uVar15 = 0x15d3;
    iVar11 = DAT_0009c790 + 0x9c1ea;
    iVar9 = DAT_0009c78c + 0x9c1f4;
    goto LAB_0009c1f2;
  }
  __android_log_print(4,DAT_0009c794 + 0x9c220,
                      "[CAM_ID(%d)][%s]-INFO(%s[%d]):Thumbnail Reprocessing done",uVar12,pEVar10,
                      "m_handleThumbnailReprocessingFrame",0x15d7,uVar8);
  ExynosCameraFrame::setMetaDataEnable(local_806c,true);
  this_00 = local_806c;
  uVar8 = (**(code **)(*(int *)pEVar4 + 0x1c))(pEVar4,0xd0);
  iVar13 = ExynosCameraFrame::getDstBuffer(this_00,uVar6,(ExynosCameraBuffer *)local_114,uVar8);
  if (iVar13 == 0) {
    uVar8 = ExynosCameraBufferManager::getBuffer
                      (*(ExynosCameraBufferManager **)(this + 0x6c),&local_8074,2,local_188);
    if (uVar8 == 0) {
      __aeabi_memcpy(local_140,local_cc,local_168);
      if ((*(ExynosCameraBufferManager **)(this + 0x6c) != (ExynosCameraBufferManager *)0x0) &&
         (iVar13 = ExynosCameraBufferManager::putBuffer
                             (*(ExynosCameraBufferManager **)(this + 0x6c),local_188[0],0),
         iVar13 != 0)) {
        uVar12 = *(undefined4 *)(this + 0x88);
        uVar15 = 0x15ed;
        iVar9 = DAT_0009c7e4 + 0x9c32a;
        iVar11 = DAT_0009c7e8 + 0x9c32c;
        uVar6 = local_188[0];
LAB_0009c1f2:
        __android_log_print(6,iVar9,iVar11,uVar12,pEVar10,"m_handleThumbnailReprocessingFrame",
                            uVar15,uVar6,iVar13);
        goto LAB_0009c2b8;
      }
      uVar8 = m_getBufferManager(this,uVar6,&local_8070,1);
      if (uVar8 == 0) {
        if ((local_8070 != (ExynosCameraBufferManager *)0x0) &&
           (iVar13 = ExynosCameraBufferManager::putBuffer(local_8070,local_114[0],0), iVar13 != 0))
        {
          uVar12 = *(undefined4 *)(this + 0x88);
          uVar15 = 0x15fb;
          iVar9 = DAT_0009c7f4 + 0x9c3a2;
          iVar11 = DAT_0009c7f8 + 0x9c3a4;
          uVar6 = local_114[0];
          goto LAB_0009c1f2;
        }
        iVar13 = ExynosCameraFrame::getSrcBuffer(local_806c,uVar6,(ExynosCameraBuffer *)local_a0);
        if (iVar13 == 0) {
          __aeabi_memclr8(acStack_8068,0xf0);
          ExynosCameraFrame::getNodeGroupInfo(local_806c,acStack_8068,0);
          uVar15 = *(undefined4 *)(this + 0x88);
          uVar12 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                             ((ExynosCameraGraphicBufferAllocator *)local_806c);
          __android_log_print(4,DAT_0009c804 + 0x9c418,DAT_0009c808 + 0x9c41a,uVar15,pEVar10,
                              "m_handleThumbnailReprocessingFrame",0x160b,uVar12);
          iVar13 = m_removeFrameFromList
                             (this,(List *)(this + 0x1e0),(Mutex *)(this + 0x1e8),local_806c);
          if (iVar13 != 0) {
            __android_log_print(6,DAT_0009c80c + 0x9c454,DAT_0009c810 + 0x9c448,
                                *(undefined4 *)(this + 0x88),pEVar10,
                                "m_handleThumbnailReprocessingFrame",0x160f,iVar13);
          }
          ExynosCameraFrame::decRef(local_806c);
          ExynosCameraFrameManager::deleteFrame
                    (*(ExynosCameraFrameManager **)(this + 0x1b8),local_806c);
          local_806c = (ExynosCameraFrame *)0x0;
          iVar13 = m_generateFrame(this,uVar2,pEVar4,(List *)(this + 0x1e0),(Mutex *)(this + 0x1e8),
                                   &local_806c);
          if (iVar13 != 0) {
            __android_log_print(6,DAT_0009c814 + 0x9c49e,DAT_0009c818 + 0x9c498,
                                *(undefined4 *)(this + 0x88),pEVar10,
                                "m_handleThumbnailReprocessingFrame",0x1617);
            goto LAB_0009c2b8;
          }
          if (local_806c == (ExynosCameraFrame *)0x0) {
            __android_log_print(6,DAT_0009c864 + 0x9c5b2,DAT_0009c868 + 0x9c5ac,
                                *(undefined4 *)(this + 0x88),pEVar10,
                                "m_handleThumbnailReprocessingFrame",0x161a);
            goto LAB_0009c2b8;
          }
          ExynosCameraFrame::setRequest(local_806c,0xd0,true);
          iVar13 = ExynosCamera3Parameters::getPerFrameInfoReprocessingPure3AA
                             (*(ExynosCamera3Parameters **)(this + 0xc));
          if (iVar13 == 1) {
            ExynosCameraFrame::setRequest(local_806c,0xdb,true);
            ExynosCameraFrame::setRequest(local_806c,0xdd,true);
            ExynosCameraFrame::setRequest(local_806c,0xdc,true);
          }
          iVar13 = ExynosCameraFrame::setMetaData(local_806c,acStack_7f78);
          if (iVar13 != 0) {
            __android_log_print(6,DAT_0009c81c + 0x9c510,DAT_0009c820 + 0x9c512,
                                *(undefined4 *)(this + 0x88),pEVar10,
                                "m_handleThumbnailReprocessingFrame",0x162b,uVar2,iVar13);
          }
          fVar14 = (float)(**(code **)(**(int **)(this + 0xc) + 0x24))
                                    (*(int **)(this + 0xc),&iStack_8094,&local_8098);
          uVar12 = 0x3f800000;
          iVar13 = getCropRectAlign(local_8058,iStack_8054,iStack_8094,local_8098,&local_8090,
                                    (int *)((uint)&local_8090 | 4),&local_8088,&local_8084,2,2,0,
                                    fVar14);
          if (iVar13 != 0) {
            __android_log_print(6,DAT_0009c824 + 0x9c580,DAT_0009c828 + 0x9c582,
                                *(undefined4 *)(this + 0x88),pEVar10,
                                "m_handleThumbnailReprocessingFrame",0x163a,local_8058,iStack_8054,
                                iStack_8094,local_8098,uVar12);
            local_8090 = 0;
            iStack_808c = 0;
            local_8088 = local_8058;
            local_8084 = iStack_8054;
          }
          setCaptureCropNScaleSizeToNodeGroupInfo
                    (acStack_8068,2,local_8090,iStack_808c,local_8088,local_8084,iStack_8094,
                     local_8098);
          ExynosCameraFrame::storeNodeGroupInfo(local_806c,acStack_8068,0);
          pEVar5 = (ExynosCameraFrameEntity *)ExynosCameraFrame::getFirstEntity(local_806c);
          uVar8 = ExynosCameraFrameEntity::getPipeId(pEVar5);
          __android_log_print(3,DAT_0009c82c + 0x9c600,DAT_0009c830 + 0x9c606,
                              *(undefined4 *)(this + 0x88),pEVar10,
                              "m_handleThumbnailReprocessingFrame",0x164c,uVar8);
          uVar6 = m_getBufferManager(this,uVar8,&local_8070,1);
          if (uVar6 == 0) {
            if (local_8070 == (ExynosCameraBufferManager *)0x0) {
              __android_log_print(6,DAT_0009c85c + 0x9c672,DAT_0009c860 + 0x9c678,
                                  *(undefined4 *)(this + 0x88),pEVar10,
                                  "m_handleThumbnailReprocessingFrame",0x1654,uVar8);
              goto LAB_0009c2b8;
            }
            iVar13 = m_checkBufferAvailable(this,uVar8,local_8070);
            if (iVar13 == 0) {
              iVar13 = m_setupEntity(this,uVar8,local_806c,(ExynosCameraBuffer *)local_a0,
                                     (ExynosCameraBuffer *)0x0);
              if (iVar13 == 0) {
                (**(code **)(*(int *)pEVar4 + 0x48))(pEVar4,&local_806c,uVar8);
                (**(code **)(*(int *)pEVar4 + 100))(pEVar4,uVar8);
                __android_log_print(4,DAT_0009c84c + 0x9c6fa,DAT_0009c850 + 0x9c6f2,
                                    *(undefined4 *)(this + 0x88),pEVar10,
                                    "m_handleThumbnailReprocessingFrame",0x1668,uVar2);
                iVar9 = iVar9 + 1;
                do {
                  iVar13 = ExynosCameraList<android::ExynosCameraFrame*>::waitAndPopProcessQ
                                     (*(ExynosCameraList<android::ExynosCameraFrame*> **)
                                       (this + 600),&local_806c);
                  if (iVar13 != -0x6e) {
                    if (iVar13 == 0) goto LAB_0009c748;
                    goto LAB_0009c726;
                  }
                  iVar9 = iVar9 + -1;
                } while (0 < iVar9);
                iVar13 = -0x6e;
LAB_0009c726:
                __android_log_print(5,DAT_0009c854 + 0x9c746,DAT_0009c858 + 0x9c73e,
                                    *(undefined4 *)(this + 0x88),pEVar10,
                                    "m_handleThumbnailReprocessingFrame",0x166e,iVar13);
LAB_0009c748:
                ExynosCameraList<android::ExynosCameraFrame*>::pushProcessQ
                          (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x24c),
                           &local_806c);
                goto LAB_0009c2b8;
              }
              uVar12 = *(undefined4 *)(this + 0x88);
              uVar15 = 0x1660;
              iVar13 = DAT_0009c848 + 0x9c6b4;
              iVar9 = DAT_0009c844 + 0x9c6bc;
            }
            else {
              uVar12 = *(undefined4 *)(this + 0x88);
              iVar13 = DAT_0009c840 + 0x9c65c;
              uVar15 = 0x165a;
              iVar9 = DAT_0009c83c + 0x9c662;
            }
          }
          else {
            uVar12 = *(undefined4 *)(this + 0x88);
            iVar9 = DAT_0009c834 + 0x9c62e;
            iVar13 = DAT_0009c838 + 0x9c630;
            uVar15 = 0x1651;
            uVar8 = uVar6;
          }
        }
        else {
          uVar12 = *(undefined4 *)(this + 0x88);
          iVar13 = DAT_0009c800 + 0x9c3ce;
          uVar15 = 0x1603;
          iVar9 = DAT_0009c7fc + 0x9c3dc;
          uVar8 = uVar6;
        }
      }
      else {
        uVar12 = *(undefined4 *)(this + 0x88);
        iVar13 = DAT_0009c7f0 + 0x9c352;
        uVar15 = 0x15f4;
        iVar9 = DAT_0009c7ec + 0x9c35e;
      }
    }
    else {
      uVar12 = *(undefined4 *)(this + 0x88);
      uVar15 = 0x15e4;
      iVar13 = DAT_0009c7e0 + 0x9c2a4;
      iVar9 = DAT_0009c7dc + 0x9c2ac;
    }
  }
  else {
    uVar12 = *(undefined4 *)(this + 0x88);
    iVar9 = DAT_0009c7d4 + 0x9c268;
    iVar13 = DAT_0009c7d8 + 0x9c26e;
    uVar15 = 0x15de;
    uVar8 = uVar6;
  }
  __android_log_print(6,iVar9,iVar13,uVar12,pEVar10,"m_handleThumbnailReprocessingFrame",uVar15,
                      uVar8);
LAB_0009c2b8:
  iVar9 = **(int **)(DAT_0009c86c + 0x9c2c4) - local_2c;
  if (iVar9 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar9);
}


