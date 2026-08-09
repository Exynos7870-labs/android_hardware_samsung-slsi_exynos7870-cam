/* Function: m_runScaler   @   00072054 */
/* Signature: undefined __thiscall m_runScaler(ExynosCameraPipeVRA * this) */

/* android::ExynosCameraPipeVRA::m_runScaler() */

void __thiscall android::ExynosCameraPipeVRA::m_runScaler(ExynosCameraPipeVRA *this)

{
  ExynosCameraFrame *pEVar1;
  int iVar2;
  ExynosCameraPipeVRA *pEVar3;
  undefined4 uVar4;
  int iVar5;
  ExynosCameraPipeVRA *pEVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 *puVar9;
  char *pcVar10;
  ExynosCameraPipeVRA **ppEVar11;
  ExynosCameraPipeVRA *pEVar12;
  int iVar13;
  bool bVar14;
  ExynosCameraPipeVRA *local_290 [4];
  int local_280;
  int iStack_27c;
  undefined4 local_224;
  undefined4 local_21c;
  int local_218;
  ExynosCameraPipeVRA *local_214;
  ExynosCameraPipeVRA *local_210;
  undefined4 local_20c;
  ExynosCameraFrame *local_208;
  ExynosCameraFrame *local_204;
  camera2_node_group acStack_200 [4];
  undefined4 local_1fc;
  undefined4 local_1f8;
  undefined4 uStack_1f4;
  ExynosCameraPipeVRA *local_1f0;
  ExynosCameraPipeVRA *pEStack_1ec;
  undefined4 uStack_1e8;
  undefined4 local_1e4;
  ExynosCameraPipeVRA *pEStack_1e0;
  ExynosCameraPipeVRA *local_1dc;
  int local_110;
  undefined4 uStack_10c;
  undefined4 auStack_108 [6];
  undefined4 auStack_f0 [10];
  undefined4 auStack_c8 [11];
  int local_9c;
  undefined4 uStack_98;
  undefined4 auStack_94 [16];
  int aiStack_54 [11];
  int local_28;
  
  local_28 = **(int **)(DAT_00072b90 + 0x72068);
  local_208 = (ExynosCameraFrame *)0x0;
  local_204 = (ExynosCameraFrame *)0x0;
  ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)&local_9c);
  ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)&local_110);
  local_20c = 0xfffffffe;
  local_214 = (ExynosCameraPipeVRA *)0x0;
  local_210 = (ExynosCameraPipeVRA *)0x0;
  local_21c = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0x40))();
  (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 100))
            (*(int **)(this + *(int *)(*(int *)this + -0xc) + 4),&local_210,&local_214);
  iVar2 = ExynosCameraList<android::ExynosCamera3FrameFactory*>::getSizeOfProcessQ
                    (*(ExynosCameraList<android::ExynosCamera3FrameFactory*> **)(this + 8));
  if (1 < iVar2) {
    iVar13 = DAT_00072ba8 + 0x720cc;
    iVar2 = DAT_00072bac + 0x720ce;
    do {
      pEVar3 = (ExynosCameraPipeVRA *)
               ExynosCameraList<android::ExynosCameraFrame*>::popProcessQ
                         (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 8),&local_204);
      pEVar1 = local_204;
      if (pEVar3 != (ExynosCameraPipeVRA *)0x0) {
        local_290[0] = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
        local_290[1] = (ExynosCameraPipeVRA *)0x72b94;
        local_290[2] = (ExynosCameraPipeVRA *)0x9d;
        local_290[3] = pEVar3;
        __android_log_print(6,DAT_00072ba0 + 0x723c4,DAT_00072ba4 + 0x723aa,
                            *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0));
        goto LAB_00072510;
      }
      pEVar3 = this + *(int *)(*(int *)this + -0xc);
      if (local_204 == (ExynosCameraFrame *)0x0) {
        local_290[0] = pEVar3 + 0x1ac;
        local_290[1] = (ExynosCameraPipeVRA *)0x72b94;
        local_290[2] = (ExynosCameraPipeVRA *)0xa2;
        __android_log_print(6,DAT_00072cec + 0x7214e,"[CAM_ID(%d)][%s]-ERR(%s[%d]):newFrame is NULL"
                            ,*(undefined4 *)(pEVar3 + 0xfc0));
      }
      else {
        uVar4 = (**(code **)(*(int *)pEVar3 + 0x84))();
        pEVar3 = (ExynosCameraPipeVRA *)ExynosCameraFrame::setEntityState(pEVar1,uVar4,3);
        if (pEVar3 != (ExynosCameraPipeVRA *)0x0) {
          local_290[0] = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
          local_290[1] = (ExynosCameraPipeVRA *)0x72b94;
          local_290[2] = (ExynosCameraPipeVRA *)0xa8;
          local_290[3] = pEVar3;
          __android_log_print(6,iVar13,iVar2,
                              *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0));
        }
        ExynosCameraList<android::ExynosCameraFrame*>::pushProcessQ
                  (*(ExynosCameraList<android::ExynosCameraFrame*> **)
                    (this + *(int *)(*(int *)this + -0xc) + 0x2b0),&local_204);
      }
      iVar5 = ExynosCameraList<android::ExynosCamera3FrameFactory*>::getSizeOfProcessQ
                        (*(ExynosCameraList<android::ExynosCamera3FrameFactory*> **)(this + 8));
    } while (1 < iVar5);
  }
  iVar2 = ExynosCameraList<android::ExynosCamera3FrameFactory*>::getSizeOfProcessQ
                    (*(ExynosCameraList<android::ExynosCamera3FrameFactory*> **)(this + 0xc));
  if (0 < iVar2) {
    do {
      local_208 = (ExynosCameraFrame *)0x0;
      pEVar3 = (ExynosCameraPipeVRA *)
               ExynosCameraList<android::ExynosCameraFrame*>::popProcessQ
                         (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0xc),&local_208
                         );
      if (pEVar3 != (ExynosCameraPipeVRA *)0x0) {
        local_290[0] = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
        local_290[1] = (ExynosCameraPipeVRA *)0x72b94;
        local_290[2] = (ExynosCameraPipeVRA *)0xb3;
        local_290[3] = pEVar3;
        __android_log_print(6,DAT_00072cdc + 0x721f4,DAT_00072ce0 + 0x721d8,
                            *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0));
      }
      if (local_208 == (ExynosCameraFrame *)0x0) {
        local_290[0] = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
        local_290[1] = (ExynosCameraPipeVRA *)0x72b94;
        local_290[2] = (ExynosCameraPipeVRA *)0xb7;
        __android_log_print(6,DAT_00072cb0 + 0x722c4,"[CAM_ID(%d)][%s]-ERR(%s[%d]):newFrame is NULL"
                            ,*(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0));
      }
      else {
        iVar2 = ExynosCameraFrame::getDstBuffer(local_208,0x14,(ExynosCameraBuffer *)&local_110,0);
        if (iVar2 == 0) {
          if ((-1 < local_110) &&
             (iVar2 = ExynosCameraBufferManager::putBuffer
                                (*(ExynosCameraBufferManager **)
                                  (this + *(int *)(*(int *)this + -0xc) + 8),local_110,2),
             iVar2 != 0)) {
            pEVar3 = this + *(int *)(*(int *)this + -0xc);
            uVar4 = *(undefined4 *)(pEVar3 + 0xfc0);
            local_290[2] = (ExynosCameraPipeVRA *)0xc3;
            local_290[3] = (ExynosCameraPipeVRA *)0x0;
            local_280 = local_110;
            iVar13 = DAT_00072cbc + 0x721bc;
            iVar5 = DAT_00072cc0 + 0x721be;
            iStack_27c = iVar2;
            goto LAB_00072250;
          }
        }
        else {
          pEVar3 = this + *(int *)(*(int *)this + -0xc);
          uVar4 = *(undefined4 *)(pEVar3 + 0xfc0);
          pEVar6 = (ExynosCameraPipeVRA *)
                   (**(code **)(*(int *)(this + *(int *)(*(int *)this + -0xc)) + 0x84))(pEVar3);
          local_280 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                ((ExynosCameraGraphicBufferAllocator *)local_208);
          iVar5 = DAT_00072cd8 + 0x72240;
          local_290[2] = (ExynosCameraPipeVRA *)0xbe;
          iVar13 = DAT_00072cd0 + 0x72252;
          local_290[3] = pEVar6;
          iStack_27c = iVar2;
LAB_00072250:
          local_290[0] = pEVar3 + 0x1ac;
          local_290[1] = (ExynosCameraPipeVRA *)0x72b94;
          __android_log_print(6,iVar13,iVar5,uVar4);
        }
        pEVar1 = local_208;
        uVar4 = (**(code **)(*(int *)(this + *(int *)(*(int *)this + -0xc)) + 0x84))
                          (this + *(int *)(*(int *)this + -0xc));
        pEVar3 = (ExynosCameraPipeVRA *)ExynosCameraFrame::setEntityState(pEVar1,uVar4,3);
        if (pEVar3 != (ExynosCameraPipeVRA *)0x0) {
          local_290[0] = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
          local_290[1] = (ExynosCameraPipeVRA *)0x72b94;
          local_290[2] = (ExynosCameraPipeVRA *)0xc9;
          local_290[3] = pEVar3;
          __android_log_print(6,DAT_00072cc4 + 0x7229c,DAT_00072cc8 + 0x72280,
                              *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0));
        }
        ExynosCameraList<android::ExynosCameraFrame*>::pushProcessQ
                  (*(ExynosCameraList<android::ExynosCameraFrame*> **)
                    (this + *(int *)(*(int *)this + -0xc) + 0x2b0),&local_208);
      }
      iVar2 = ExynosCameraList<android::ExynosCamera3FrameFactory*>::getSizeOfProcessQ
                        (*(ExynosCameraList<android::ExynosCamera3FrameFactory*> **)(this + 0xc));
    } while (0 < iVar2);
  }
  local_204 = (ExynosCameraFrame *)0x0;
  pEVar3 = (ExynosCameraPipeVRA *)
           ExynosCameraList<android::ExynosCameraFrame*>::waitAndPopProcessQ
                     (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 8),&local_204);
  pEVar1 = local_204;
  pEVar6 = this + *(int *)(*(int *)this + -0xc);
  if (pEVar6[0xfd6] == (ExynosCameraPipeVRA)0x0) {
    if (pEVar3 == (ExynosCameraPipeVRA *)0x0) {
      if (local_204 == (ExynosCameraFrame *)0x0) {
        uVar4 = *(undefined4 *)(pEVar6 + 0xfc0);
        local_290[0] = pEVar6 + 0x1ac;
        pcVar10 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):newFrame is NULL";
        local_290[2] = (ExynosCameraPipeVRA *)0xef;
        iVar2 = DAT_00072c90 + 0x72456;
      }
      else {
        uVar8 = (**(code **)(*(int *)pEVar6 + 0x84))();
        pEVar3 = (ExynosCameraPipeVRA *)
                 ExynosCameraFrame::getSrcBuffer(pEVar1,uVar8,(ExynosCameraBuffer *)&local_9c);
        if (pEVar3 == (ExynosCameraPipeVRA *)0x0) {
          if (local_9c < 0) {
            iVar2 = *(int *)(*(int *)this + -0xc);
            uVar4 = *(undefined4 *)(this + iVar2 + 0xfc0);
            local_290[3] = (ExynosCameraPipeVRA *)
                           ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                     ((ExynosCameraGraphicBufferAllocator *)local_204);
            local_290[0] = this + iVar2 + 0x1ac;
            local_290[2] = (ExynosCameraPipeVRA *)0xfa;
            uVar7 = 5;
            local_280 = local_9c;
            pcVar10 = (char *)(DAT_00072c8c + 0x725ce);
            iVar2 = DAT_00072c88 + 0x725d0;
            goto LAB_00072456;
          }
          iVar2 = ExynosCameraBuffer::getMetaPlaneIndex((ExynosCameraBuffer *)&local_9c);
          pEVar1 = local_204;
          iVar2 = aiStack_54[iVar2];
          uVar8 = (**(code **)(*(int *)(this + *(int *)(*(int *)this + -0xc)) + 0x84))
                            (this + *(int *)(*(int *)this + -0xc));
          ExynosCameraFrame::getSrcBufferState(pEVar1,uVar8,(entity_buffer_state *)&local_218);
          pEVar1 = local_204;
          if (-1 < local_9c) {
            bVar14 = *(int *)(iVar2 + 0x100) != 1;
            iVar2 = 1;
            if (bVar14) {
              iVar2 = local_218;
            }
            if (bVar14 && iVar2 != 5) {
              uVar8 = (**(code **)(*(int *)(this + *(int *)(*(int *)this + -0xc)) + 0x84))
                                (this + *(int *)(*(int *)this + -0xc));
              iVar13 = ExynosCameraFrame::getDstBuffer
                                 (pEVar1,uVar8,(ExynosCameraBuffer *)&local_110,0);
              if (iVar13 == 0) {
                if ((local_110 < 0) &&
                   (iVar13 = ExynosCameraBufferManager::getBuffer
                                       (*(ExynosCameraBufferManager **)
                                         (this + *(int *)(*(int *)this + -0xc) + 8),&local_20c,2,
                                        &local_110), iVar13 != 0)) {
                  iVar2 = *(int *)(*(int *)this + -0xc);
                  uVar4 = *(undefined4 *)(this + iVar2 + 0xfc0);
                  local_280 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                        ((ExynosCameraGraphicBufferAllocator *)local_204);
                  local_290[0] = this + iVar2 + 0x1ac;
                  local_290[2] = (ExynosCameraPipeVRA *)0x115;
                  local_290[3] = (ExynosCameraPipeVRA *)0x0;
                  iVar2 = DAT_00072c30 + 0x72752;
                  pcVar10 = (char *)(DAT_00072c34 + 0x72754);
                  iStack_27c = iVar13;
                }
                else {
                  iVar2 = ExynosCameraBuffer::getMetaPlaneIndex((ExynosCameraBuffer *)&local_9c);
                  pEVar6 = local_210;
                  pEVar3 = local_214;
                  iVar2 = aiStack_54[iVar2];
                  if (iVar2 != 0) {
                    pEVar12 = *(ExynosCameraPipeVRA **)(iVar2 + 0x2c);
                    iVar13 = *(int *)(iVar2 + 0x30);
                    if (pEVar12 != (ExynosCameraPipeVRA *)0x0) {
                      if (iVar13 != 0) {
                        iVar2 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) +
                                            0x68))();
                        local_280 = local_21c;
                        local_290[0] = pEVar12;
                        local_290[1] = (ExynosCameraPipeVRA *)iVar13;
                        local_290[2] = pEVar12;
                        local_290[3] = (ExynosCameraPipeVRA *)iVar13;
                        ExynosCameraFrame::setSrcRect(local_204,0x14,0,0);
                        local_290[0] = pEVar6;
                        local_290[1] = pEVar3;
                        local_290[2] = pEVar6;
                        local_290[3] = pEVar3;
                        local_280 = iVar2;
                        ExynosCameraFrame::setDstRect(local_204,0x14,0,0);
                        pEVar1 = local_204;
                        iVar2 = 0x6c;
                        ppEVar11 = local_290;
                        puVar9 = auStack_94;
                        do {
                          iVar2 = iVar2 + -4;
                          *ppEVar11 = (ExynosCameraPipeVRA *)*puVar9;
                          ppEVar11 = ppEVar11 + 1;
                          puVar9 = puVar9 + 1;
                        } while (iVar2 != 0);
                        iVar13 = ExynosCameraFrame::setSrcBuffer(pEVar1,0x14,local_9c,uStack_98);
                        uVar4 = uStack_10c;
                        iVar2 = local_110;
                        pEVar1 = local_204;
                        if (iVar13 == 0) {
                          iVar13 = 0x6c;
                          local_224 = 0;
                          ppEVar11 = local_290;
                          puVar9 = auStack_108;
                          do {
                            iVar13 = iVar13 + -4;
                            *ppEVar11 = (ExynosCameraPipeVRA *)*puVar9;
                            ppEVar11 = ppEVar11 + 1;
                            puVar9 = puVar9 + 1;
                          } while (iVar13 != 0);
                          iVar13 = ExynosCameraFrame::setDstBuffer(pEVar1,0x14,iVar2,uVar4);
                          if (iVar13 == 0) {
                            (**(code **)(**(int **)(this + 0x10) + 0xa0))
                                      (*(int **)(this + 0x10),*(undefined4 *)(this + 0xc));
                            (**(code **)(**(int **)(this + 0x10) + 0x60))
                                      (*(int **)(this + 0x10),&local_204);
                            do {
                              iVar2 = 0;
                              local_208 = (ExynosCameraFrame *)0x0;
                              do {
                                pEVar3 = (ExynosCameraPipeVRA *)
                                         ExynosCameraList<android::ExynosCameraFrame*>::
                                         waitAndPopProcessQ(*(
                                                  ExynosCameraList<android::ExynosCameraFrame*> **)
                                                  (this + 0xc),&local_208);
                                if (8 < iVar2) break;
                                iVar2 = iVar2 + 1;
                              } while (pEVar3 == (ExynosCameraPipeVRA *)0xffffff92);
                              if (pEVar3 != (ExynosCameraPipeVRA *)0x0) {
                                local_290[0] = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
                                local_290[1] = (ExynosCameraPipeVRA *)0x72b94;
                                local_290[2] = (ExynosCameraPipeVRA *)0x15b;
                                local_290[3] = pEVar3;
                                __android_log_print(5,DAT_00072c48 + 0x729c8,DAT_00072c4c + 0x729b0,
                                                    *(undefined4 *)
                                                     (this + *(int *)(*(int *)this + -0xc) + 0xfc0))
                                ;
                                goto LAB_00072510;
                              }
                              if (local_208 == (ExynosCameraFrame *)0x0) {
                                local_290[0] = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
                                local_290[1] = (ExynosCameraPipeVRA *)0x72b94;
                                local_290[2] = (ExynosCameraPipeVRA *)0x160;
                                __android_log_print(6,DAT_00072c70 + 0x729f2,DAT_00072c74 + 0x729dc,
                                                    *(undefined4 *)
                                                     (this + *(int *)(*(int *)this + -0xc) + 0xfc0))
                                ;
                                goto LAB_00072510;
                              }
                              iVar2 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                                ((ExynosCameraGraphicBufferAllocator *)local_204);
                              iVar13 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                                 ((ExynosCameraGraphicBufferAllocator *)local_208);
                              if (iVar2 == iVar13) {
                                iVar13 = ExynosCameraFrame::getDstBuffer
                                                   (local_208,0x14,(ExynosCameraBuffer *)&local_110,
                                                    0);
                                if (iVar13 == 0) {
                                  iVar2 = ExynosCameraBuffer::getMetaPlaneIndex
                                                    ((ExynosCameraBuffer *)&local_110);
                                  uVar4 = auStack_c8[iVar2];
                                  iVar2 = ExynosCameraBuffer::getMetaPlaneIndex
                                                    ((ExynosCameraBuffer *)&local_9c);
                                  iVar13 = aiStack_54[iVar2];
                                  iVar2 = ExynosCameraBuffer::getMetaPlaneIndex
                                                    ((ExynosCameraBuffer *)&local_110);
                                  __aeabi_memcpy(uVar4,iVar13,auStack_f0[iVar2]);
                                  __aeabi_memclr8(acStack_200,0xf0);
                                  local_1fc = 1;
                                  local_1f8 = 0;
                                  uStack_1f4 = 0;
                                  local_1e4 = 0;
                                  pEStack_1e0 = local_210;
                                  local_1f0 = local_210;
                                  pEStack_1ec = local_214;
                                  uStack_1e8 = 0;
                                  local_1dc = local_214;
                                  ExynosCameraFrame::storeNodeGroupInfo(local_204,acStack_200,4);
                                  pEVar1 = local_204;
                                  uVar4 = (**(code **)(*(int *)(this + *(int *)(*(int *)this + -0xc)
                                                               ) + 0x84))
                                                    (this + *(int *)(*(int *)this + -0xc));
                                  iVar2 = local_110;
                                  iVar13 = 0x6c;
                                  local_224 = 0;
                                  puVar9 = auStack_108;
                                  ppEVar11 = local_290;
                                  do {
                                    iVar13 = iVar13 + -4;
                                    *ppEVar11 = (ExynosCameraPipeVRA *)*puVar9;
                                    puVar9 = puVar9 + 1;
                                    ppEVar11 = ppEVar11 + 1;
                                  } while (iVar13 != 0);
                                  iVar13 = ExynosCameraFrame::setDstBuffer
                                                     (pEVar1,uVar4,iVar2,uStack_10c);
                                  iVar2 = *(int *)(*(int *)this + -0xc);
                                  if (iVar13 == 0) {
                                    ExynosCameraList<android::ExynosCameraFrame*>::pushProcessQ
                                              (*(ExynosCameraList<android::ExynosCameraFrame*> **)
                                                (this + iVar2 + 0x2ac),&local_204);
                                    iVar2 = android::Thread::isRunning();
                                    if (iVar2 == 0) {
                                      (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) +
                                                                     0x70) + 8))
                                                (*(int **)(this + *(int *)(*(int *)this + -0xc) +
                                                                  0x70),
                                                 this + *(int *)(*(int *)this + -0xc) + 0x1ac,0,0);
                                      pEVar3 = this + *(int *)(*(int *)this + -0xc);
                                      uVar4 = *(undefined4 *)(pEVar3 + 0xfc0);
                                      local_290[3] = (ExynosCameraPipeVRA *)
                                                     (**(code **)(*(int *)(this + *(int *)(*(int *)
                                                  this + -0xc)) + 0x84))(pEVar3);
                                      local_290[0] = pEVar3 + 0x1ac;
                                      local_290[1] = (ExynosCameraPipeVRA *)0x72b94;
                                      local_290[2] = (ExynosCameraPipeVRA *)0x1a5;
                                      __android_log_print(4,DAT_00072c68 + 0x72b8a,
                                                          DAT_00072c6c + 0x72b8c,uVar4);
                                    }
                                    goto LAB_00072510;
                                  }
                                  uVar4 = *(undefined4 *)(this + iVar2 + 0xfc0);
                                  local_290[0] = this + iVar2 + 0x1ac;
                                  local_290[2] = (ExynosCameraPipeVRA *)0x19d;
                                  local_290[3] = (ExynosCameraPipeVRA *)0x14;
                                  iVar2 = DAT_00072c60 + 0x72b1c;
                                  pcVar10 = (char *)(DAT_00072c64 + 0x72b1e);
                                  local_280 = iVar13;
                                  goto LAB_00072454;
                                }
                                iVar2 = *(int *)(*(int *)this + -0xc);
                                uVar4 = *(undefined4 *)(this + iVar2 + 0xfc0);
                                local_280 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                                      ((ExynosCameraGraphicBufferAllocator *)
                                                       local_204);
                                local_290[0] = this + iVar2 + 0x1ac;
                                local_290[2] = (ExynosCameraPipeVRA *)0x186;
                                local_290[3] = (ExynosCameraPipeVRA *)0x14;
                                iVar2 = DAT_00072c58 + 0x72a40;
                                pcVar10 = (char *)(DAT_00072c5c + 0x72a42);
                                iStack_27c = iVar13;
                                goto LAB_0007278c;
                              }
                              iVar2 = *(int *)(*(int *)this + -0xc);
                              uVar4 = *(undefined4 *)(this + iVar2 + 0xfc0);
                              pEVar3 = (ExynosCameraPipeVRA *)
                                       ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                                 ((ExynosCameraGraphicBufferAllocator *)local_204);
                              local_280 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                                    ((ExynosCameraGraphicBufferAllocator *)local_208
                                                    );
                              local_290[0] = this + iVar2 + 0x1ac;
                              local_290[1] = (ExynosCameraPipeVRA *)0x72b94;
                              local_290[2] = (ExynosCameraPipeVRA *)0x166;
                              local_290[3] = pEVar3;
                              __android_log_print(5,DAT_00072cb4 + 0x72894,DAT_00072cb8 + 0x72884,
                                                  uVar4);
                              iVar2 = ExynosCameraFrame::getDstBuffer
                                                (local_208,0x14,(ExynosCameraBuffer *)&local_110,0);
                              if (iVar2 == 0) {
                                if ((-1 < local_110) &&
                                   (iVar2 = ExynosCameraBufferManager::putBuffer
                                                      (*(ExynosCameraBufferManager **)
                                                        (this + *(int *)(*(int *)this + -0xc) + 8),
                                                       local_110,2), iVar2 != 0)) {
                                  local_290[0] = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
                                  local_290[1] = (ExynosCameraPipeVRA *)0x72b94;
                                  local_290[2] = (ExynosCameraPipeVRA *)0x171;
                                  local_290[3] = (ExynosCameraPipeVRA *)0x0;
                                  local_280 = local_110;
                                  iStack_27c = iVar2;
                                  __android_log_print(6,DAT_00072ccc + 0x72976,
                                                      DAT_00072cd4 + 0x72978,
                                                      *(undefined4 *)
                                                       (this + *(int *)(*(int *)this + -0xc) + 0xfc0
                                                       ));
                                }
                              }
                              else {
                                pEVar6 = this + *(int *)(*(int *)this + -0xc);
                                uVar4 = *(undefined4 *)(pEVar6 + 0xfc0);
                                pEVar3 = (ExynosCameraPipeVRA *)
                                         (**(code **)(*(int *)(this + *(int *)(*(int *)this + -0xc))
                                                     + 0x84))(pEVar6);
                                local_280 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                                      ((ExynosCameraGraphicBufferAllocator *)
                                                       local_208);
                                local_290[0] = pEVar6 + 0x1ac;
                                local_290[1] = (ExynosCameraPipeVRA *)0x72b94;
                                local_290[2] = (ExynosCameraPipeVRA *)0x16b;
                                local_290[3] = pEVar3;
                                iStack_27c = iVar2;
                                __android_log_print(6,DAT_00072ce4 + 0x728f2,DAT_00072ce8 + 0x728dc,
                                                    uVar4);
                                local_110 = -2;
                              }
                              pEVar1 = local_208;
                              uVar4 = (**(code **)(*(int *)(this + *(int *)(*(int *)this + -0xc)) +
                                                  0x84))(this + *(int *)(*(int *)this + -0xc));
                              pEVar3 = (ExynosCameraPipeVRA *)
                                       ExynosCameraFrame::setEntityState(pEVar1,uVar4,3);
                              pEVar6 = this + *(int *)(*(int *)this + -0xc);
                              if (pEVar3 != (ExynosCameraPipeVRA *)0x0) goto LAB_00072a42;
                              ExynosCameraList<android::ExynosCameraFrame*>::pushProcessQ
                                        (*(ExynosCameraList<android::ExynosCameraFrame*> **)
                                          (pEVar6 + 0x2b0),&local_208);
                            } while( true );
                          }
                          uVar4 = *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0);
                          local_290[0] = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
                          local_290[2] = (ExynosCameraPipeVRA *)0x147;
                          local_290[3] = (ExynosCameraPipeVRA *)0x14;
                          iVar2 = DAT_00072c40 + 0x72816;
                          pcVar10 = (char *)(DAT_00072c44 + 0x72818);
                          local_280 = iVar13;
                        }
                        else {
                          uVar4 = *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0);
                          local_290[0] = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
                          local_290[2] = (ExynosCameraPipeVRA *)0x141;
                          local_290[3] = (ExynosCameraPipeVRA *)0x14;
                          iVar2 = DAT_00072c38 + 0x726fe;
                          pcVar10 = (char *)(DAT_00072c3c + 0x72700);
                          local_280 = iVar13;
                        }
                        goto LAB_00072454;
                      }
                      iVar13 = 0;
                    }
                    uVar4 = *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0);
                    local_290[0] = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
                    local_290[2] = (ExynosCameraPipeVRA *)0x127;
                    iVar2 = DAT_00072c78 + 0x727c0;
                    pcVar10 = (char *)(DAT_00072c7c + 0x727c2);
                    local_290[3] = pEVar12;
                    local_280 = iVar13;
                    goto LAB_00072454;
                  }
                  iVar2 = *(int *)(*(int *)this + -0xc);
                  uVar4 = *(undefined4 *)(this + iVar2 + 0xfc0);
                  iVar13 = ExynosCameraBuffer::getMetaPlaneIndex((ExynosCameraBuffer *)&local_9c);
                  local_290[3] = (ExynosCameraPipeVRA *)aiStack_54[iVar13];
                  local_290[0] = this + iVar2 + 0x1ac;
                  local_290[2] = (ExynosCameraPipeVRA *)0x11d;
                  pcVar10 = (char *)(DAT_00072c84 + 0x72788);
                  iVar2 = DAT_00072c80 + 0x7278e;
                }
LAB_0007278c:
                uVar7 = 6;
                goto LAB_00072456;
              }
              pEVar6 = this + *(int *)(*(int *)this + -0xc);
              uVar4 = *(undefined4 *)(pEVar6 + 0xfc0);
              pEVar3 = (ExynosCameraPipeVRA *)
                       (**(code **)(*(int *)(this + *(int *)(*(int *)this + -0xc)) + 0x84))(pEVar6);
              local_280 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                    ((ExynosCameraGraphicBufferAllocator *)local_204);
              local_290[0] = pEVar6 + 0x1ac;
              local_290[2] = (ExynosCameraPipeVRA *)0x10d;
              iVar2 = DAT_00072c28 + 0x7263c;
              pcVar10 = (char *)(DAT_00072c2c + 0x7263e);
              local_290[3] = pEVar3;
              iStack_27c = iVar13;
              goto LAB_00072454;
            }
          }
          iVar2 = android::Thread::isRunning();
          if (iVar2 == 1) {
            (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 0x70) + 0xc))();
          }
          goto LAB_0007245a;
        }
        uVar4 = *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0);
        local_290[0] = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
        local_290[2] = (ExynosCameraPipeVRA *)0xf6;
        iVar2 = DAT_00072c20 + 0x7240c;
        pcVar10 = (char *)(DAT_00072c24 + 0x72412);
        local_290[3] = pEVar3;
      }
LAB_00072454:
      uVar7 = 6;
      goto LAB_00072456;
    }
    if (pEVar3 != (ExynosCameraPipeVRA *)0xffffff92) {
      uVar4 = *(undefined4 *)(pEVar6 + 0xfc0);
      local_290[0] = pEVar6 + 0x1ac;
      local_290[2] = (ExynosCameraPipeVRA *)0xe8;
      iVar2 = DAT_00072c94 + 0x72434;
      pcVar10 = (char *)(DAT_00072c98 + 0x72436);
      local_290[3] = pEVar3;
      goto LAB_00072454;
    }
    iVar2 = (**(code **)(**(int **)(pEVar6 + 4) + 0x14))();
    if ((iVar2 != 1) || (0 < *(int *)(this + *(int *)(*(int *)this + -0xc) + 0x114c))) {
      *(int *)(this + *(int *)(*(int *)this + -0xc) + 0x114c) =
           *(int *)(this + *(int *)(*(int *)this + -0xc) + 0x114c) + -1;
      local_290[0] = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
      local_290[1] = (ExynosCameraPipeVRA *)0x72b94;
      local_290[2] = (ExynosCameraPipeVRA *)0xe2;
      __android_log_print(5,DAT_00072c18 + 0x72382,DAT_00072c1c + 0x72380,
                          *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0));
      (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 0x1a4) + 0xd4))();
    }
  }
  else {
    uVar4 = *(undefined4 *)(pEVar6 + 0xfc0);
    local_290[0] = pEVar6 + 0x1ac;
    uVar7 = 3;
    local_290[2] = (ExynosCameraPipeVRA *)0xd3;
    local_290[3] = (ExynosCameraPipeVRA *)0x1;
    pcVar10 = "[CAM_ID(%d)][%s]-DEBUG(%s[%d]):m_flagTryStop(%d)";
    iVar2 = DAT_00072be0 + 0x72328;
LAB_00072456:
    local_290[1] = (ExynosCameraPipeVRA *)0x72b94;
    __android_log_print(uVar7,iVar2,pcVar10,uVar4);
  }
LAB_0007245a:
  if ((-1 < local_110) &&
     (iVar2 = ExynosCameraBufferManager::putBuffer
                        (*(ExynosCameraBufferManager **)(this + *(int *)(*(int *)this + -0xc) + 8),
                         local_110,2), iVar2 != 0)) {
    local_290[0] = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
    local_290[1] = (ExynosCameraPipeVRA *)0x72b94;
    local_290[2] = (ExynosCameraPipeVRA *)0x1af;
    local_290[3] = (ExynosCameraPipeVRA *)0x0;
    local_280 = local_110;
    iStack_27c = iVar2;
    __android_log_print(6,DAT_00072c9c + 0x724a4,DAT_00072ca0 + 0x724a6,
                        *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0));
  }
  pEVar1 = local_204;
  if (local_204 == (ExynosCameraFrame *)0x0) goto LAB_00072510;
  uVar4 = (**(code **)(*(int *)(this + *(int *)(*(int *)this + -0xc)) + 0x84))
                    (this + *(int *)(*(int *)this + -0xc));
  pEVar3 = (ExynosCameraPipeVRA *)ExynosCameraFrame::setEntityState(pEVar1,uVar4,3);
  pEVar6 = this + *(int *)(*(int *)this + -0xc);
  if (pEVar3 == (ExynosCameraPipeVRA *)0x0) {
    ExynosCameraList<android::ExynosCameraFrame*>::pushProcessQ
              (*(ExynosCameraList<android::ExynosCameraFrame*> **)(pEVar6 + 0x2b0),&local_204);
    goto LAB_00072510;
  }
  uVar4 = *(undefined4 *)(pEVar6 + 0xfc0);
  local_290[2] = (ExynosCameraPipeVRA *)0x1b6;
  iVar2 = DAT_00072ca4 + 0x724f2;
  iVar13 = DAT_00072ca8 + 0x724f8;
  local_290[3] = pEVar3;
LAB_000724f6:
  local_290[0] = pEVar6 + 0x1ac;
  local_290[1] = (ExynosCameraPipeVRA *)0x72b94;
  __android_log_print(6,iVar2,iVar13,uVar4);
LAB_00072510:
  iVar2 = **(int **)(DAT_00072cac + 0x7251a) - local_28;
  if (iVar2 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
LAB_00072a42:
  uVar4 = *(undefined4 *)(pEVar6 + 0xfc0);
  local_290[2] = (ExynosCameraPipeVRA *)0x177;
  iVar2 = DAT_00072c50 + 0x72a5c;
  iVar13 = DAT_00072c54 + 0x72a60;
  local_290[3] = pEVar3;
  goto LAB_000724f6;
}


