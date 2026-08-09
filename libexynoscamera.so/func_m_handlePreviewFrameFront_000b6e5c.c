/* Function: m_handlePreviewFrameFront   @   000b6e5c */
/* Signature: undefined __thiscall m_handlePreviewFrameFront(ExynosCamera * this, ExynosCameraFrame * param_1) */

/* android::ExynosCamera::m_handlePreviewFrameFront(android::ExynosCameraFrame*) */

void __thiscall
android::ExynosCamera::m_handlePreviewFrameFront(ExynosCamera *this,ExynosCameraFrame *param_1)

{
  ExynosCameraFrameEntity *this_00;
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  ExynosCameraFrame *pEVar6;
  char *pcVar7;
  undefined4 uVar8;
  ExynosCameraFrameSelector *this_01;
  int *piVar9;
  code *pcVar10;
  uint uVar11;
  ExynosCameraParameters *pEVar12;
  undefined4 *puVar13;
  ExynosCameraBuffer *pEVar14;
  bool bVar15;
  undefined8 uVar16;
  undefined4 local_7f9c [29];
  undefined8 local_7f28;
  ExynosCameraFrame *local_7f14;
  ExynosCameraFrame *local_7f10;
  ExynosCameraFrame *local_7f0c;
  undefined4 local_7f08 [41];
  undefined4 local_7e64;
  uint local_114 [29];
  int local_a0;
  undefined4 uStack_9c;
  undefined4 auStack_98 [27];
  int local_2c;
  
  local_2c = **(int **)(DAT_000b78b0 + 0xb6e74);
  local_7f10 = (ExynosCameraFrame *)0x0;
  local_7f0c = (ExynosCameraFrame *)0x0;
  ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)&local_a0);
  ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)local_114);
  this_00 = (ExynosCameraFrameEntity *)ExynosCameraFrame::getFrameDoneEntity(param_1);
  if (this_00 == (ExynosCameraFrameEntity *)0x0) {
    uVar2 = *(undefined4 *)(this + 0x68);
    ExynosCameraGraphicBufferAllocator::getGrallocUsage
              ((ExynosCameraGraphicBufferAllocator *)param_1);
    __android_log_print(6,DAT_000b79e4 + 0xb6f5c,DAT_000b79e8 + 0xb6f5e,uVar2);
    goto LAB_000b728e;
  }
  iVar1 = ExynosCameraFrameEntity::getEntityState(this_00);
  local_7f28 = CONCAT44(local_7f28._4_4_,(undefined4)local_7f28);
  if (iVar1 == 6) {
LAB_000b6eb0:
    uVar2 = ExynosCameraFrameEntity::getPipeId(this_00);
    iVar1 = ExynosCameraFrame::setEntityState(param_1,uVar2,4);
    if (-1 < iVar1) {
      iVar1 = ExynosCameraFrame::isComplete(param_1);
      if (iVar1 == 1) {
        uVar3 = m_removeFrameFromList(this,(List *)(this + 0x198),param_1);
        if (0x7fffffff < uVar3) {
          __android_log_print(6,DAT_000b79d4 + 0xb6f16,DAT_000b79d8 + 0xb6f18,
                              *(undefined4 *)(this + 0x68));
        }
        ExynosCameraFrame::decRef(param_1);
        ExynosCameraFrameManager::deleteFrame(*(ExynosCameraFrame **)(this + 0x348));
      }
      goto LAB_000b728e;
    }
    uVar2 = *(undefined4 *)(this + 0x68);
    ExynosCameraFrameEntity::getPipeId(this_00);
    iVar1 = DAT_000b79dc + 0xb6fb0;
    pcVar7 = (char *)(DAT_000b79e0 + 0xb6fb2);
  }
  else {
    iVar1 = ExynosCameraFrameEntity::getPipeId(this_00);
    iVar4 = ExynosCameraFrameEntity::getPipeId(this_00);
    if (8 < iVar4) {
      if (iVar4 == 9) {
        iVar1 = ExynosCameraFrameEntity::getDstBufState(this_00,0);
        if (iVar1 == 5) {
          uVar3 = ExynosCameraFrameEntity::getPipeId(this_00);
          uVar11 = (**(code **)(**(int **)(this + 0x30) + 0xb8))(*(int **)(this + 0x30),9);
          uVar3 = ExynosCameraFrame::getDstBuffer
                            (param_1,uVar3,(ExynosCameraBuffer *)&local_a0,uVar11);
          if (0x7fffffff < uVar3) {
            uVar2 = *(undefined4 *)(this + 0x68);
            ExynosCameraFrameEntity::getPipeId(this_00);
            iVar1 = DAT_000b7980 + 0xb71a4;
            iVar4 = DAT_000b7984 + 0xb71a6;
            goto LAB_000b7696;
          }
LAB_000b724e:
          (**(code **)(**(int **)(this + 0x328) + 0x2c))(*(int **)(this + 0x328),local_a0,0);
        }
        else {
          iVar1 = ExynosCameraFrameEntity::getDstBufState(this_00,0);
          uVar3 = ExynosCameraFrameEntity::getPipeId(this_00);
          uVar11 = (**(code **)(**(int **)(this + 0x30) + 0xb8))(*(int **)(this + 0x30),9);
          iVar4 = ExynosCameraFrame::getDstBuffer
                            (param_1,uVar3,(ExynosCameraBuffer *)&local_a0,uVar11);
          if (iVar1 == 4) {
            if (iVar4 < 0) {
              uVar2 = *(undefined4 *)(this + 0x68);
              ExynosCameraFrameEntity::getPipeId(this_00);
              iVar1 = DAT_000b792c + 0xb7696;
              iVar4 = DAT_000b7930 + 0xb7698;
              goto LAB_000b7696;
            }
            ExynosCamera1Parameters::getFrameSkipCount
                      (*(ExynosCamera1Parameters **)(this + 0x2c),(int *)(this + 0x344));
            if (0 < *(int *)(this + 0x344)) {
              __android_log_print(3,DAT_000b78f8 + 0xb724c,
                                  "[CAM_ID(%d)][%s]-INFO(%s[%d]):frameSkipCount=%d",
                                  *(undefined4 *)(this + 0x68));
              goto LAB_000b724e;
            }
            uVar16 = ExynosCameraFrame::getTimeStamp(param_1);
            iVar4 = (int)((ulonglong)uVar16 >> 0x20);
            iVar1 = m_getRecordingEnabled(this);
            if (iVar1 != 0) {
              iVar1 = ExynosCamera1Parameters::msgTypeEnabled
                                (*(ExynosCamera1Parameters **)(this + 0x2c),0x20);
              if (iVar1 == 1) {
                bVar15 = (int)uVar16 != 0;
                if ((int)(-(uint)bVar15 - iVar4) < 0 ==
                    (SBORROW4(0,iVar4) != SBORROW4(-iVar4,(uint)bVar15))) {
                  uVar8 = *(undefined4 *)(this + 0x68);
                  iVar1 = DAT_000b78f0 + 0xb77e6;
                  iVar4 = DAT_000b78f4 + 0xb77e8;
                  uVar2 = 6;
LAB_000b77e8:
                  __android_log_print(uVar2,iVar1,iVar4,uVar8);
                }
                else {
                  local_7f14 = (ExynosCameraFrame *)0xfffffffe;
                  ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)local_7f08);
                  uVar3 = ExynosCameraBufferManager::getBuffer
                                    (*(ExynosCameraBufferManager **)(this + 0x370),&local_7f14,2,
                                     (ExynosCameraBuffer *)local_7f08);
                  if ((int)(uVar3 | (uint)local_7f14) < 0) {
                    uVar3 = *(int *)(this + 0xb28) + 1;
                    *(uint *)(this + 0xb28) = uVar3;
                    if (uVar3 % 100 == 0) {
                      uVar8 = *(undefined4 *)(this + 0x68);
                      uVar2 = 6;
                      iVar4 = DAT_000b78ec + 0xb78ae;
                      iVar1 = (int)&DAT_000b78b0 + DAT_000b78e8;
                      goto LAB_000b77e8;
                    }
                  }
                  else {
                    if (*(int *)(this + 0xb28) != 0) {
                      __android_log_print(6,DAT_000b78d8 + 0xb7740,DAT_000b78dc + 0xb7742,
                                          *(undefined4 *)(this + 0x68));
                      *(undefined4 *)(this + 0xb28) = 0;
                    }
                    iVar1 = 0x6c;
                    puVar5 = auStack_98;
                    puVar13 = (undefined4 *)&stack0xffff7ff8;
                    local_7f28 = uVar16;
                    do {
                      iVar1 = iVar1 + -4;
                      *puVar13 = *puVar5;
                      puVar5 = puVar5 + 1;
                      puVar13 = puVar13 + 1;
                    } while (iVar1 != 0);
                    iVar1 = 0x74;
                    puVar5 = local_7f9c;
                    pEVar14 = (ExynosCameraBuffer *)local_7f08;
                    do {
                      iVar1 = iVar1 + -4;
                      *puVar5 = *(undefined4 *)pEVar14;
                      puVar5 = puVar5 + 1;
                      pEVar14 = pEVar14 + 4;
                    } while (iVar1 != 0);
                    uVar3 = m_doPrviewToRecordingFunc(this,0x14,local_a0,uStack_9c);
                    if (0x7fffffff < uVar3) {
                      uVar8 = *(undefined4 *)(this + 0x68);
                      iVar1 = DAT_000b78e0 + 0xb77a8;
                      iVar4 = DAT_000b78e4 + 0xb77aa;
                      uVar2 = 5;
                      goto LAB_000b77e8;
                    }
                  }
                }
              }
            }
            ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)local_7f08);
            local_7f14 = (ExynosCameraFrame *)0x0;
            pEVar6 = (ExynosCameraFrame *)
                     (**(code **)(**(int **)(this + 0x30) + 0x20))
                               (*(int **)(this + 0x30),9,0xffffffff);
            local_7f14 = pEVar6;
            uVar3 = (**(code **)(**(int **)(this + 0x30) + 0xb8))(*(int **)(this + 0x30),9);
            ExynosCameraFrame::getDstBuffer(param_1,9,(ExynosCameraBuffer *)local_7f08,uVar3);
            m_copyMetaFrameToFrame(this,param_1,pEVar6,true,true);
            iVar1 = 0x6c;
            local_7f9c[0] = 0;
            puVar5 = local_7f08 + 2;
            puVar13 = (undefined4 *)&stack0xffff7ff8;
            do {
              iVar1 = iVar1 + -4;
              *puVar13 = *puVar5;
              puVar5 = puVar5 + 1;
              puVar13 = puVar13 + 1;
            } while (iVar1 != 0);
            ExynosCameraFrame::setDstBuffer(pEVar6,9,local_7f08[0],local_7f08[1]);
            ExynosCameraList<android::ExynosCameraFrame*>::pushProcessQ
                      (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x1c4),&local_7f14
                      );
          }
          else {
            if ((-1 < local_a0) &&
               (uVar3 = (**(code **)(**(int **)(this + 0x328) + 0x2c))
                                  (*(int **)(this + 0x328),local_a0,0), 0x7fffffff < uVar3)) {
              __android_log_print(6,DAT_000b78d0 + 0xb7320,DAT_000b78d4 + 0xb7322,
                                  *(undefined4 *)(this + 0x68));
            }
            (**(code **)(**(int **)(this + 0x30) + 0x80))();
          }
        }
        iVar1 = generateFrameSccScp(this,9,(uint *)(this + 0x340),&local_7f0c);
        if (iVar1 < 0) {
          uVar2 = *(undefined4 *)(this + 0x68);
          pcVar7 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):generateFrameSccScp fail";
          iVar1 = DAT_000b7944 + 0xb743a;
LAB_000b76bc:
          __android_log_print(6,iVar1,pcVar7,uVar2);
          goto LAB_000b728e;
        }
        iVar1 = m_setupEntity(this,9,local_7f0c,(ExynosCameraBuffer *)0x0,(ExynosCameraBuffer *)0x0)
        ;
        pEVar6 = local_7f0c;
        if (iVar1 < 0) {
          __android_log_print(6,DAT_000b793c + 0xb748a,DAT_000b7940 + 0xb748c,
                              *(undefined4 *)(this + 0x68));
        }
        else {
          uVar3 = (**(code **)(**(int **)(this + 0x30) + 0xb8))(*(int **)(this + 0x30),9);
          ExynosCameraFrame::getDstBuffer(pEVar6,9,(ExynosCameraBuffer *)local_114,uVar3);
          if (0x7fffffff < local_114[0]) {
            ExynosCameraFrame::setRequest(local_7f0c,9,false);
            ExynosCameraFrame::getNodeGroupInfo(local_7f0c,(camera2_node_group *)local_7f08,1);
            local_7e64 = 0;
            ExynosCameraFrame::storeNodeGroupInfo(local_7f0c,(camera2_node_group *)local_7f08,1);
            (**(code **)(**(int **)(this + 0x30) + 0x80))();
            __android_log_print(5,DAT_000b7934 + 0xb73e0,DAT_000b7938 + 0xb73e2,
                                *(undefined4 *)(this + 0x68));
            ExynosCamera1Parameters::setFrameSkipCount(*(ExynosCamera1Parameters **)(this + 0x2c),3)
            ;
          }
          (**(code **)(**(int **)(this + 0x30) + 0x44))
                    (*(int **)(this + 0x30),*(undefined4 *)(this + 0x1b0),9);
          (**(code **)(**(int **)(this + 0x30) + 0x40))(*(int **)(this + 0x30),&local_7f0c,9);
          *(int *)(this + 0x340) = *(int *)(this + 0x340) + 1;
        }
      }
      else {
        local_7f28 = CONCAT44(local_7f28._4_4_,(undefined4)local_7f28);
        if (iVar4 == 0x11) goto LAB_000b6fc2;
      }
      goto LAB_000b6eb0;
    }
    if (iVar4 != 4) {
      if (iVar4 == 5) {
LAB_000b6fc2:
        iVar1 = ExynosCameraFrameEntity::getDstBufState(this_00,0);
        if (iVar1 == 4) {
          this_01 = *(ExynosCameraFrameSelector **)(this + 0x9e4);
          iVar1 = ExynosCameraFrameEntity::getPipeId(this_00);
          iVar1 = ExynosCameraFrameSelector::manageFrameHoldList(this_01,param_1,iVar1,false,0);
          if (iVar1 < 0) {
            uVar2 = *(undefined4 *)(this + 0x68);
            iVar1 = DAT_000b798c + 0xb7280;
            pcVar7 = (char *)(DAT_000b7990 + 0xb7282);
            goto LAB_000b7282;
          }
        }
        piVar9 = *(int **)(this + 0x2c);
        pcVar10 = *(code **)(*piVar9 + 0x108);
        uVar2 = getCameraId(this);
        iVar1 = (*pcVar10)(piVar9,uVar2);
        uVar3 = 5;
        if (iVar1 != 0) {
          uVar3 = 0x11;
        }
        iVar1 = ExynosCameraBufferManager::getNumOfAvailableBuffer
                          (*(ExynosCameraBufferManager **)(this + 0x324));
        local_7f28 = CONCAT44(local_7f28._4_4_,(undefined4)local_7f28);
        if (0 < iVar1) {
          do {
            iVar1 = generateFrameSccScp(this,uVar3,(uint *)(this + 0x33c),&local_7f0c);
            if (iVar1 < 0) {
              uVar2 = *(undefined4 *)(this + 0x68);
              pcVar7 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):generateFrameSccScp fail";
              iVar1 = DAT_000b7988 + 0xb71c8;
              goto LAB_000b7282;
            }
            m_setupEntity(this,uVar3,local_7f0c,(ExynosCameraBuffer *)0x0,(ExynosCameraBuffer *)0x0)
            ;
            (**(code **)(**(int **)(this + 0x30) + 0x44))
                      (*(int **)(this + 0x30),*(undefined4 *)(this + 0x1b0),uVar3);
            (**(code **)(**(int **)(this + 0x30) + 0x40))(*(int **)(this + 0x30),&local_7f0c,uVar3);
            *(int *)(this + 0x33c) = *(int *)(this + 0x33c) + 1;
            iVar1 = ExynosCameraBufferManager::getNumOfAvailableBuffer
                              (*(ExynosCameraBufferManager **)(this + 0x324));
          } while (0 < iVar1);
        }
      }
      goto LAB_000b6eb0;
    }
    uVar3 = ExynosCameraFrameEntity::getPipeId(this_00);
    iVar4 = ExynosCameraFrame::getSrcBuffer(param_1,uVar3,(ExynosCameraBuffer *)&local_a0);
    if (-1 < iVar4) {
      ExynosCameraFrame::setMetaDataEnable(param_1,true);
      iVar4 = m_putBuffers(this,*(ExynosCameraBufferManager **)(this + 0x31c),local_a0);
      if (iVar4 < 0) {
        uVar2 = *(undefined4 *)(this + 0x68);
        ExynosCameraFrameEntity::getPipeId(this_00);
        iVar1 = DAT_000b79c4 + 0xb7464;
        iVar4 = DAT_000b79c8 + 0xb7468;
      }
      else {
        iVar4 = ExynosCameraFrame::getSrcBuffer(param_1,1,(ExynosCameraBuffer *)&local_a0);
        if (-1 < iVar4) {
          iVar4 = (**(code **)(**(int **)(this + 0x2c) + 0x14))();
          if (iVar4 == 1) {
            uVar3 = ExynosCameraFrameSelector::manageFrameHoldList
                              (*(ExynosCameraFrameSelector **)(this + 0x9e0),param_1,iVar1,true,0);
            if (0x7fffffff < uVar3) {
              uVar2 = *(undefined4 *)(this + 0x68);
              iVar1 = DAT_000b79b4 + 0xb7134;
              pcVar7 = (char *)(DAT_000b79b8 + 0xb7136);
              goto LAB_000b76bc;
            }
          }
          else {
            uVar3 = m_putBuffers(this,*(ExynosCameraBufferManager **)(this + 0x314),local_a0);
            if (0x7fffffff < uVar3) {
              __android_log_print(6,DAT_000b7994 + 0xb74f4,DAT_000b7998 + 0xb74f6,
                                  *(undefined4 *)(this + 0x68));
            }
          }
          iVar1 = ExynosCamera1Parameters::getFrameSkipCount
                            (*(ExynosCamera1Parameters **)(this + 0x2c));
          if (iVar1 == 0) {
            ExynosCameraFrame::getDynamicMeta(param_1,(camera2_shot_ext *)local_7f08);
            uVar11 = *(uint *)(this + 0x2c);
            pEVar12 = *(ExynosCameraParameters **)(this + 0x348);
            uVar3 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                              ((ExynosCameraGraphicBufferAllocator *)param_1);
            local_7f10 = (ExynosCameraFrame *)
                         ExynosCameraFrameManager::createFrame(pEVar12,uVar11,uVar3);
            ExynosCameraFrame::storeDynamicMeta(local_7f10,(camera2_shot_ext *)local_7f08);
            ExynosCameraList<android::ExynosCameraFrame*>::pushProcessQ
                      (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x9ac),&local_7f10
                      );
          }
          iVar1 = generateFrame(this,*(int *)(this + 0x334),&local_7f0c);
          if (iVar1 < 0) {
            uVar2 = *(undefined4 *)(this + 0x68);
            iVar1 = DAT_000b79ac + 0xb76bc;
            pcVar7 = (char *)(DAT_000b79b0 + 0xb76be);
            goto LAB_000b76bc;
          }
          m_setupEntity(this,0,local_7f0c,(ExynosCameraBuffer *)0x0,(ExynosCameraBuffer *)0x0);
          m_setupEntity(this,1,local_7f0c,(ExynosCameraBuffer *)0x0,(ExynosCameraBuffer *)0x0);
          m_setupEntity(this,4,local_7f0c,(ExynosCameraBuffer *)0x0,(ExynosCameraBuffer *)0x0);
          (**(code **)(**(int **)(this + 0x30) + 0x44))
                    (*(int **)(this + 0x30),*(undefined4 *)(this + 0x1b0),4);
          (**(code **)(**(int **)(this + 0x30) + 0x40))(*(int **)(this + 0x30),&local_7f0c,0);
          *(int *)(this + 0x334) = *(int *)(this + 0x334) + 1;
          iVar1 = ExynosCameraBufferManager::getNumOfAvailableBuffer
                            (*(ExynosCameraBufferManager **)(this + 0x324));
          local_7f28 = CONCAT44(local_7f28._4_4_,(undefined4)local_7f28);
          if (2 < iVar1) {
            uVar3 = 5;
            __android_log_print(5,DAT_000b799c + 0xb75e0,DAT_000b79a0 + 0xb75d6,
                                *(undefined4 *)(this + 0x68));
            piVar9 = *(int **)(this + 0x2c);
            pcVar10 = *(code **)(*piVar9 + 0x108);
            uVar2 = getCameraId(this);
            iVar1 = (*pcVar10)(piVar9,uVar2);
            if (iVar1 != 0) {
              uVar3 = 0x11;
            }
            iVar1 = ExynosCameraBufferManager::getNumOfAvailableBuffer
                              (*(ExynosCameraBufferManager **)(this + 0x324));
            local_7f28 = CONCAT44(local_7f28._4_4_,(undefined4)local_7f28);
            if (0 < iVar1) {
              do {
                iVar1 = generateFrame(this,*(int *)(this + 0x33c),&local_7f0c);
                if (iVar1 < 0) {
                  uVar2 = *(undefined4 *)(this + 0x68);
                  pcVar7 = (char *)(DAT_000b79a8 + 0xb77be);
                  iVar1 = DAT_000b79a4 + 0xb77c6;
                  goto LAB_000b7282;
                }
                m_setupEntity(this,uVar3,local_7f0c,(ExynosCameraBuffer *)0x0,
                              (ExynosCameraBuffer *)0x0);
                (**(code **)(**(int **)(this + 0x30) + 0x44))
                          (*(int **)(this + 0x30),*(undefined4 *)(this + 0x1b0),uVar3);
                (**(code **)(**(int **)(this + 0x30) + 0x40))
                          (*(int **)(this + 0x30),&local_7f0c,uVar3);
                *(int *)(this + 0x33c) = *(int *)(this + 0x33c) + 1;
                iVar1 = ExynosCameraBufferManager::getNumOfAvailableBuffer
                                  (*(ExynosCameraBufferManager **)(this + 0x324));
              } while (0 < iVar1);
            }
          }
          goto LAB_000b6eb0;
        }
        uVar2 = *(undefined4 *)(this + 0x68);
        ExynosCameraFrameEntity::getPipeId(this_00);
        iVar1 = DAT_000b79bc + 0xb74be;
        iVar4 = DAT_000b79c0 + 0xb74c0;
      }
LAB_000b7696:
      __android_log_print(6,iVar1,iVar4,uVar2);
      goto LAB_000b728e;
    }
    uVar2 = *(undefined4 *)(this + 0x68);
    ExynosCameraFrameEntity::getPipeId(this_00);
    iVar1 = DAT_000b79cc + 0xb72da;
    pcVar7 = (char *)(DAT_000b79d0 + 0xb72de);
  }
LAB_000b7282:
  __android_log_print(6,iVar1,pcVar7,uVar2);
LAB_000b728e:
  iVar1 = **(int **)(DAT_000b79ec + 0xb729a) - local_2c;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}


