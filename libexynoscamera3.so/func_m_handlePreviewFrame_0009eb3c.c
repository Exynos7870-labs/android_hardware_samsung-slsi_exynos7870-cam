/* Function: m_handlePreviewFrame   @   0009eb3c */
/* Signature: undefined __thiscall m_handlePreviewFrame(ExynosCamera3 * this, ExynosCameraFrame * param_1, int param_2) */

/* android::ExynosCamera3::m_handlePreviewFrame(android::ExynosCameraFrame*, int) */

void __thiscall
android::ExynosCamera3::m_handlePreviewFrame
          (ExynosCamera3 *this,ExynosCameraFrame *param_1,int param_2)

{
  ExynosCameraFrame *pEVar1;
  int iVar2;
  ExynosCameraFrameEntity *this_00;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  bool extraout_r2;
  ExynosCamera3 *pEVar8;
  char *pcVar9;
  char *pcVar10;
  ExynosCameraFrameSelector *this_01;
  int *piVar11;
  undefined4 uVar12;
  char *pcVar13;
  int iVar14;
  uint local_7f10;
  ExynosCameraFrame *local_7f0c;
  int local_7f08 [8061];
  int local_114 [29];
  int local_a0;
  int local_9c;
  undefined4 auStack_5c [12];
  int local_2c;
  
  local_2c = **(int **)(DAT_0009f5ec + 0x9eb54);
  local_7f0c = param_1;
  ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)&local_a0);
  ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)local_114);
  iVar2 = ExynosCamera3Parameters::getReprocessingBayerMode
                    (*(ExynosCamera3Parameters **)(this + 0xc));
  local_7f10 = 0;
  this_00 = (ExynosCameraFrameEntity *)
            ExynosCameraFrame::getFrameDoneFirstEntity(local_7f0c,param_2);
  pEVar1 = local_7f0c;
  if (this_00 == (ExynosCameraFrameEntity *)0x0) {
    __android_log_print(6,DAT_0009f76c + 0x9ec2a,DAT_0009f770 + 0x9ec2c,*(undefined4 *)(this + 0x88)
                        ,this + 0x8c,"m_handlePreviewFrame",0x192a,param_2);
    goto LAB_0009f5ae;
  }
  if ((uint)param_2 < 0x10) {
    piVar11 = *(int **)(this + 0x24);
    switch(param_2) {
    case 0:
    case 2:
      iVar2 = ExynosCamera3Parameters::isFlite3aaOtf(*(ExynosCamera3Parameters **)(this + 0xc));
      pEVar1 = local_7f0c;
      if (iVar2 == 1) {
        uVar3 = m_handleBayerBuffer(this,local_7f0c);
        if (uVar3 < 0x80000000) goto LAB_0009f5ae;
        pcVar13 = (char *)ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                    ((ExynosCameraGraphicBufferAllocator *)local_7f0c);
        iVar14 = ExynosCameraFrameEntity::getPipeId(this_00);
        pEVar8 = (ExynosCamera3 *)0x1a25;
        pcVar9 = (char *)(DAT_0009f6a0 + 0x9ebfc);
        iVar2 = DAT_0009f69c + 0x9ec06;
      }
      else {
        uVar3 = ExynosCameraFrameEntity::getPipeId(this_00);
        iVar14 = ExynosCameraFrame::getDstBuffer(pEVar1,uVar3,(ExynosCameraBuffer *)&local_a0,0);
        if (iVar14 < 0) {
          pcVar13 = (char *)ExynosCameraFrameEntity::getPipeId(this_00);
          pcVar9 = "ERR(%s[%d]):getDstBuffer fail, pipeId(%d), ret(%d)";
          pEVar8 = (ExynosCamera3 *)0x1a2d;
          iVar2 = DAT_0009f664 + 0x9f006;
        }
        else {
          if (local_a0 < 0) {
            uVar5 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                              ((ExynosCameraGraphicBufferAllocator *)local_7f0c);
            uVar4 = ExynosCameraFrameEntity::getPipeId(this_00);
            uVar12 = 0x1a33;
            iVar14 = DAT_0009f660 + 0x9f052;
            iVar2 = DAT_0009f65c + 0x9f05c;
LAB_0009f262:
            __android_log_print(6,iVar2,iVar14,"m_handlePreviewFrame",uVar12,local_a0,uVar5,uVar4);
            goto LAB_0009f5ae;
          }
          iVar14 = m_setupEntity(this,1,local_7f0c,(ExynosCameraBuffer *)&local_a0,
                                 (ExynosCameraBuffer *)0x0);
          if (iVar14 == 0) {
            piVar11 = *(int **)(this + 0x24);
            (**(code **)(*piVar11 + 0x4c))(piVar11,*(undefined4 *)(this + 0x1f0),1);
            (**(code **)(*piVar11 + 0x48))(piVar11,&local_7f0c,1);
            goto LAB_0009f5ae;
          }
          pcVar9 = "ERR(%s[%d]):setSrcBuffer failed, pipeId(%d), ret(%d)";
          pEVar8 = (ExynosCamera3 *)0x1a3f;
          pcVar13 = (char *)0x1;
          iVar2 = DAT_0009f620 + 0x9eeea;
        }
      }
LAB_0009f078:
      pcVar10 = "m_handlePreviewFrame";
      goto LAB_0009f294;
    case 1:
      local_7f10 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                             ((ExynosCameraGraphicBufferAllocator *)local_7f0c);
      ExynosCameraList<unsigned_int>::pushProcessQ
                (*(ExynosCameraList<unsigned_int> **)(this + 0x25c),&local_7f10);
      iVar14 = ExynosCamera3Parameters::isFlite3aaOtf(*(ExynosCamera3Parameters **)(this + 0xc));
      pEVar1 = local_7f0c;
      if (iVar14 == 1) {
        uVar3 = ExynosCameraFrameEntity::getPipeId(this_00);
        iVar14 = ExynosCameraFrame::getSrcBuffer(pEVar1,uVar3,(ExynosCameraBuffer *)&local_a0);
        if (-1 < iVar14) {
          if (local_a0 < 0) {
            uVar5 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                              ((ExynosCameraGraphicBufferAllocator *)local_7f0c);
            uVar4 = ExynosCameraFrameEntity::getPipeId(this_00);
            uVar12 = 0x196f;
            iVar14 = DAT_0009f738 + 0x9f25a;
            iVar2 = DAT_0009f734 + 0x9f264;
            goto LAB_0009f262;
          }
          iVar14 = ExynosCamera3Parameters::is3aaIspOtf(*(ExynosCamera3Parameters **)(this + 0xc));
          if ((iVar14 == 1) &&
             (iVar14 = m_updateTimestamp(this,local_7f0c,(ExynosCameraBuffer *)&local_a0,true),
             iVar14 != 0)) {
            pcVar10 = *(char **)(this + 0x88);
            ExynosCameraGraphicBufferAllocator::getGrallocUsage
                      ((ExynosCameraGraphicBufferAllocator *)local_7f0c);
            iVar14 = 0x1978;
            pcVar9 = (char *)(DAT_0009f6c0 + 0x9ecd4);
            iVar2 = DAT_0009f6bc + 0x9ecd6;
          }
          else {
            if (*(ExynosCameraBufferManager **)(this + 0x4c) == (ExynosCameraBufferManager *)0x0)
            goto LAB_0009f132;
            uVar3 = ExynosCameraBufferManager::putBuffer
                              (*(ExynosCameraBufferManager **)(this + 0x4c),local_a0,0);
            if (uVar3 < 0x80000000) goto LAB_0009f134;
            pcVar10 = *(char **)(this + 0x88);
            ExynosCameraGraphicBufferAllocator::getGrallocUsage
                      ((ExynosCameraGraphicBufferAllocator *)local_7f0c);
            iVar14 = 0x1980;
            pcVar9 = (char *)(DAT_0009f6c8 + 0x9f130);
            iVar2 = DAT_0009f6c4 + 0x9f132;
          }
LAB_0009ed48:
          pEVar8 = this + 0x8c;
          pcVar13 = "m_handlePreviewFrame";
          uVar5 = 6;
          goto LAB_0009f5aa;
        }
        pcVar13 = (char *)ExynosCameraFrameEntity::getPipeId(this_00);
        pEVar8 = (ExynosCamera3 *)0x196b;
        pcVar9 = (char *)(DAT_0009f740 + 0x9f072);
        iVar2 = DAT_0009f73c + 0x9f07a;
        goto LAB_0009f078;
      }
      iVar14 = m_handleBayerBuffer(this,local_7f0c);
      if (iVar14 != 0) {
        pcVar13 = (char *)ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                    ((ExynosCameraGraphicBufferAllocator *)local_7f0c);
        iVar14 = ExynosCameraFrameEntity::getPipeId(this_00);
        pEVar8 = (ExynosCamera3 *)0x1987;
        pcVar9 = (char *)(DAT_0009f6b8 + 0x9ef1a);
        iVar2 = DAT_0009f6b4 + 0x9ef24;
        goto LAB_0009f078;
      }
LAB_0009f132:
      uVar3 = 0;
LAB_0009f134:
      ExynosCameraFrame::setMetaDataEnable(local_7f0c,true);
      if (local_7f0c[0x8309] != (ExynosCameraFrame)0x0) {
        uVar12 = *(undefined4 *)(this + 0x88);
        uVar5 = ExynosCamera3Parameters::isFlite3aaOtf(*(ExynosCamera3Parameters **)(this + 0xc));
        uVar4 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                          ((ExynosCameraGraphicBufferAllocator *)local_7f0c);
        __android_log_print(3,DAT_0009f6cc + 0x9f17c,DAT_0009f6d0 + 0x9f17e,uVar12,this + 0x8c,
                            "m_handlePreviewFrame",0x1992,uVar5,uVar4);
        uVar7 = m_sendZSLCaptureResult((ExynosCameraFrame *)this,(uint)local_7f0c,extraout_r2);
        uVar3 = 0;
        if (uVar7 != 0) {
          uVar12 = *(undefined4 *)(this + 0x88);
          uVar5 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                            ((ExynosCameraGraphicBufferAllocator *)local_7f0c);
          __android_log_print(6,DAT_0009f6d4 + 0x9f1bc,DAT_0009f6d8 + 0x9f1be,uVar12,this + 0x8c,
                              "m_handlePreviewFrame",0x1996,uVar5,uVar4);
          uVar3 = uVar7;
        }
      }
      local_114[0] = -1;
      iVar14 = ExynosCameraFrame::getRequest(local_7f0c,2);
      pEVar1 = local_7f0c;
      if (iVar14 == 1) {
        uVar3 = ExynosCameraFrameEntity::getPipeId(this_00);
        uVar7 = (**(code **)(*piVar11 + 0x1c))(piVar11,2);
        uVar3 = ExynosCameraFrame::getDstBuffer(pEVar1,uVar3,(ExynosCameraBuffer *)local_114,uVar7);
        if (uVar3 == 0) {
          uVar3 = 0;
        }
        else {
          uVar4 = *(undefined4 *)(this + 0x88);
          uVar5 = ExynosCameraFrameEntity::getPipeId(this_00);
          __android_log_print(6,DAT_0009f6dc + 0x9f234,DAT_0009f6e0 + 0x9f238,uVar4,this + 0x8c,
                              "m_handlePreviewFrame",0x199f,uVar5,uVar3);
        }
      }
      iVar14 = (**(code **)(**(int **)(this + 0xc) + 0x14))();
      if (iVar14 == 1) {
        if (*(int *)(this + 0x78) == 0) {
          uVar5 = *(undefined4 *)(this + 0x88);
          iVar2 = DAT_0009f72c + 0x9f2c8;
          uVar4 = 0x19a5;
          iVar14 = DAT_0009f730 + 0x9f2cc;
LAB_0009f370:
          __android_log_print(6,iVar2,iVar14,uVar5,this + 0x8c,"m_handlePreviewFrame",uVar4);
          goto LAB_0009f5ae;
        }
      }
      else if (*(int *)(this + 0x80) == 0) {
        uVar5 = *(undefined4 *)(this + 0x88);
        uVar4 = 0x19aa;
        iVar2 = DAT_0009f6e4 + 0x9f370;
        iVar14 = DAT_0009f6e8 + 0x9f372;
        goto LAB_0009f370;
      }
      if (-1 < local_114[0]) {
        iVar6 = ExynosCamera3Parameters::getPerFrameInfoReprocessingPure3AA
                          (*(ExynosCamera3Parameters **)(this + 0xc));
        iVar14 = local_114[0];
        if ((iVar6 == 0) &&
           (*(ExynosCameraGraphicBufferAllocator *)(local_7f0c + 0x8304) ==
            (ExynosCameraGraphicBufferAllocator)0x0)) {
          if (iVar2 == 2) {
            uVar4 = *(undefined4 *)(this + 0x88);
            uVar5 = ExynosCameraFrameEntity::getPipeId(this_00);
            __android_log_print(5,DAT_0009f6ec + 0x9f44a,DAT_0009f6f0 + 0x9f44c,uVar4,this + 0x8c,
                                "m_handlePreviewFrame",0x19d9,iVar14,uVar5,uVar3);
          }
          iVar14 = ExynosCamera3Parameters::getPerFrameInfoReprocessingPureIsp
                             (*(ExynosCamera3Parameters **)(this + 0xc));
          iVar2 = 0x48;
          if (iVar14 != 0) {
            iVar2 = 0x68;
          }
          if ((*(ExynosCameraBufferManager **)(this + iVar2) == (ExynosCameraBufferManager *)0x0) ||
             (uVar3 = ExynosCameraBufferManager::putBuffer
                                (*(ExynosCameraBufferManager **)(this + iVar2),local_114[0],0),
             uVar3 < 0x80000000)) goto switchD_0009eb9a_caseD_9;
          pEVar8 = this + 0x8c;
          pcVar10 = *(char **)(this + 0x88);
          pcVar13 = "m_handlePreviewFrame";
          iVar14 = 0x19e2;
          pcVar9 = (char *)(DAT_0009f6f8 + 0x9f498);
          iVar2 = DAT_0009f6f4 + 0x9f49c;
        }
        else {
          iVar2 = ExynosCamera3Parameters::getHighSpeedRecording
                            (*(ExynosCamera3Parameters **)(this + 0xc));
          pEVar1 = local_7f0c;
          if (iVar2 == 1) {
            iVar14 = ExynosCamera3Parameters::getPerFrameInfoReprocessingPureIsp
                               (*(ExynosCamera3Parameters **)(this + 0xc));
            iVar2 = 0x48;
            if (iVar14 != 0) {
              iVar2 = 0x68;
            }
            if ((*(ExynosCameraBufferManager **)(this + iVar2) == (ExynosCameraBufferManager *)0x0)
               || (uVar3 = ExynosCameraBufferManager::putBuffer
                                     (*(ExynosCameraBufferManager **)(this + iVar2),local_114[0],0),
                  uVar3 < 0x80000000)) goto switchD_0009eb9a_caseD_9;
            pEVar8 = this + 0x8c;
            pcVar10 = *(char **)(this + 0x88);
            pcVar13 = "m_handlePreviewFrame";
            iVar14 = 0x19b9;
            pcVar9 = (char *)(DAT_0009f710 + 0x9f34e);
            iVar2 = DAT_0009f70c + 0x9f354;
          }
          else {
            local_7f08[0] = 0;
            uVar3 = ExynosCameraFrameEntity::getPipeId(this_00);
            uVar7 = (**(code **)(*piVar11 + 0x1c))(piVar11,2);
            iVar2 = ExynosCameraFrame::getDstBufferState
                              (pEVar1,uVar3,(entity_buffer_state *)local_7f08,uVar7);
            if ((iVar2 == 0) && (local_7f08[0] != 5)) {
              iVar2 = ExynosCamera3Parameters::getPerFrameInfoReprocessingPure3AA
                                (*(ExynosCamera3Parameters **)(this + 0xc));
              if ((iVar2 == 0) &&
                 (iVar2 = ExynosCamera3Parameters::getPerFrameInfoReprocessingPureIsp
                                    (*(ExynosCamera3Parameters **)(this + 0xc)), iVar2 == 1)) {
                iVar2 = ExynosCameraFrameSelector::manageFrameHoldListForDynamicBayer
                                  (*(ExynosCameraFrameSelector **)(this + 0x80),local_7f0c);
              }
              else {
                pEVar1 = local_7f0c;
                this_01 = *(ExynosCameraFrameSelector **)(this + 0x78);
                iVar2 = ExynosCameraFrameEntity::getPipeId(this_00);
                iVar14 = (**(code **)(*piVar11 + 0x1c))(piVar11,2);
                iVar2 = ExynosCameraFrameSelector::manageFrameHoldList
                                  (this_01,pEVar1,iVar2,false,iVar14);
              }
              if (-1 < iVar2) goto switchD_0009eb9a_caseD_9;
              pEVar8 = this + 0x8c;
              pcVar10 = *(char **)(this + 0x88);
              pcVar13 = "m_handlePreviewFrame";
              iVar14 = 0x19c7;
              iVar2 = DAT_0009f704 + 0x9f5ea;
              pcVar9 = (char *)((int)&DAT_0009f5ec + DAT_0009f708);
            }
            else {
              iVar14 = ExynosCamera3Parameters::getPerFrameInfoReprocessingPureIsp
                                 (*(ExynosCamera3Parameters **)(this + 0xc));
              iVar2 = 0x48;
              if (iVar14 != 0) {
                iVar2 = 0x68;
              }
              if ((*(ExynosCameraBufferManager **)(this + iVar2) == (ExynosCameraBufferManager *)0x0
                  ) || (iVar2 = ExynosCameraBufferManager::putBuffer
                                          (*(ExynosCameraBufferManager **)(this + iVar2),
                                           local_114[0],0), -1 < iVar2))
              goto switchD_0009eb9a_caseD_9;
              pEVar8 = this + 0x8c;
              pcVar10 = *(char **)(this + 0x88);
              pcVar13 = "m_handlePreviewFrame";
              iVar14 = 0x19d1;
              pcVar9 = (char *)(DAT_0009f700 + 0x9f412);
              iVar2 = DAT_0009f6fc + 0x9f416;
            }
          }
        }
        goto LAB_0009f294;
      }
switchD_0009eb9a_caseD_9:
      pEVar1 = local_7f0c;
      uVar3 = ExynosCameraFrameEntity::getPipeId(this_00);
      uVar7 = (**(code **)(*piVar11 + 0x1c))(piVar11,9);
      iVar2 = ExynosCameraFrame::getDstBuffer(pEVar1,uVar3,(ExynosCameraBuffer *)&local_a0,uVar7);
      pEVar1 = local_7f0c;
      if (iVar2 < 0) {
        pcVar10 = *(char **)(this + 0x88);
        ExynosCameraFrameEntity::getPipeId(this_00);
        iVar14 = 0x19eb;
        iVar2 = DAT_0009f724 + 0x9f584;
        pcVar9 = (char *)(DAT_0009f728 + 0x9f586);
        break;
      }
      iVar2 = ExynosCameraFrameEntity::getPipeId(this_00);
      m_generateDuplicateBuffers(this,pEVar1,iVar2);
      pEVar1 = local_7f0c;
      if (local_7f0c[0x8304] == (ExynosCameraFrame)0x0) goto LAB_0009f5ae;
      uVar5 = ExynosCameraFrameEntity::getPipeId(this_00);
      iVar2 = ExynosCameraFrame::setEntityState(pEVar1,uVar5,4);
      pcVar10 = *(char **)(this + 0x88);
      if (iVar2 < 0) {
        ExynosCameraFrameEntity::getPipeId(this_00);
        iVar14 = 0x19fb;
        iVar2 = DAT_0009f71c + 0x9f5a2;
        pcVar9 = (char *)(DAT_0009f720 + 0x9f5a8);
        break;
      }
      ExynosCameraGraphicBufferAllocator::getGrallocUsage
                ((ExynosCameraGraphicBufferAllocator *)local_7f0c);
      iVar14 = 0x19ff;
      uVar5 = 4;
      iVar2 = DAT_0009f714 + 0x9f55c;
      pcVar9 = (char *)(DAT_0009f718 + 0x9f55e);
      goto LAB_0009f5a8;
    default:
      goto switchD_0009eb9a_caseD_3;
    case 4:
      uVar3 = ExynosCameraFrameEntity::getPipeId(this_00);
      iVar2 = ExynosCameraFrame::getSrcBuffer(pEVar1,uVar3,(ExynosCameraBuffer *)&local_a0);
      if (-1 < iVar2) {
        if (-1 < local_a0) {
          iVar2 = m_updateTimestamp(this,local_7f0c,(ExynosCameraBuffer *)&local_a0,true);
          if (iVar2 != 0) {
            pcVar10 = *(char **)(this + 0x88);
            ExynosCameraGraphicBufferAllocator::getGrallocUsage
                      ((ExynosCameraGraphicBufferAllocator *)local_7f0c);
            iVar14 = 0x1a54;
            pcVar9 = (char *)(DAT_0009f60c + 0x9ed48);
            iVar2 = DAT_0009f608 + 0x9ed4a;
            goto LAB_0009ed48;
          }
          if ((*(ExynosCameraBufferManager **)(this + 0x50) != (ExynosCameraBufferManager *)0x0) &&
             (uVar3 = ExynosCameraBufferManager::putBuffer
                                (*(ExynosCameraBufferManager **)(this + 0x50),local_a0,0),
             0x7fffffff < uVar3)) {
            pEVar8 = this + 0x8c;
            pcVar10 = *(char **)(this + 0x88);
            pcVar13 = "m_handlePreviewFrame";
            iVar2 = DAT_0009f610 + 0x9f0ba;
            iVar14 = 0x1a5a;
            pcVar9 = (char *)(DAT_0009f614 + 0x9f0be);
            goto LAB_0009f294;
          }
        }
        goto switchD_0009eb9a_caseD_3;
      }
      pcVar10 = *(char **)(this + 0x88);
      ExynosCameraFrameEntity::getPipeId(this_00);
      iVar14 = 0x1a4c;
      iVar2 = DAT_0009f618 + 0x9ef50;
      pcVar9 = (char *)(DAT_0009f61c + 0x9ef52);
      break;
    case 9:
      goto switchD_0009eb9a_caseD_9;
    case 0xe:
      uVar3 = ExynosCameraFrameEntity::getPipeId(this_00);
      iVar2 = ExynosCameraFrame::getDstBuffer(pEVar1,uVar3,(ExynosCameraBuffer *)&local_a0,0);
      if (iVar2 != 0) {
        pcVar10 = *(char **)(this + 0x88);
        ExynosCameraFrameEntity::getPipeId(this_00);
        iVar14 = 0x1a0e;
        iVar2 = DAT_0009f6a4 + 0x9eda0;
        pcVar9 = (char *)(DAT_0009f6a8 + 0x9eda2);
        break;
      }
      if (local_a0 < 0) goto LAB_0009f5ae;
      iVar2 = ExynosCameraFrameEntity::getDstBufState(this_00,0);
      if (iVar2 != 5) {
        uVar3 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                          ((ExynosCameraGraphicBufferAllocator *)local_7f0c);
        m_pushResult(this,uVar3,(camera2_shot_ext *)auStack_5c[local_9c]);
      }
      iVar2 = ExynosCameraBufferManager::putBuffer
                        (*(ExynosCameraBufferManager **)(this + 0x58),local_a0,2);
      if (iVar2 == 0) goto LAB_0009f5ae;
      pEVar8 = this + 0x8c;
      pcVar10 = *(char **)(this + 0x88);
      pcVar13 = "m_handlePreviewFrame";
      iVar14 = 0x1a1a;
      iVar2 = DAT_0009f6ac + 0x9efb8;
      pcVar9 = (char *)(DAT_0009f6b0 + 0x9efba);
      uVar5 = 5;
      goto LAB_0009f5aa;
    case 0xf:
      uVar3 = ExynosCameraFrameEntity::getPipeId(this_00);
      iVar2 = ExynosCameraFrame::getSrcBuffer(pEVar1,uVar3,(ExynosCameraBuffer *)&local_a0);
      if (iVar2 < 0) {
        pcVar10 = *(char **)(this + 0x88);
        ExynosCameraFrameEntity::getPipeId(this_00);
        iVar14 = 0x1937;
        iVar2 = DAT_0009f75c + 0x9efe8;
        pcVar9 = (char *)(DAT_0009f760 + 0x9efea);
      }
      else {
        __aeabi_memcpy((camera2_shot_ext *)local_7f08,auStack_5c[local_9c],0x7df0);
        uVar3 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                          ((ExynosCameraGraphicBufferAllocator *)local_7f0c);
        m_pushResult(this,uVar3,(camera2_shot_ext *)local_7f08);
        if ((*(ExynosCameraBufferManager **)(this + 0x4c) != (ExynosCameraBufferManager *)0x0) &&
           (uVar3 = ExynosCameraBufferManager::putBuffer
                              (*(ExynosCameraBufferManager **)(this + 0x4c),local_a0,0),
           0x7fffffff < uVar3)) {
          __android_log_print(6,DAT_0009f744 + 0x9ee24,DAT_0009f748 + 0x9ee26,
                              *(undefined4 *)(this + 0x88),this + 0x8c,"m_handlePreviewFrame",0x1943
                             );
        }
        pEVar1 = local_7f0c;
        uVar3 = ExynosCameraFrameEntity::getPipeId(this_00);
        iVar2 = ExynosCameraFrame::getDstBuffer(pEVar1,uVar3,(ExynosCameraBuffer *)&local_a0,0);
        if (-1 < iVar2) {
          if ((*(ExynosCameraBufferManager **)(this + 0x50) == (ExynosCameraBufferManager *)0x0) ||
             (uVar3 = ExynosCameraBufferManager::putBuffer
                                (*(ExynosCameraBufferManager **)(this + 0x50),local_a0,0),
             uVar3 < 0x80000000)) {
            ExynosCameraFrame::setMetaDataEnable(local_7f0c,true);
            goto LAB_0009f5ae;
          }
          pEVar8 = this + 0x8c;
          pcVar10 = *(char **)(this + 0x88);
          pcVar13 = "m_handlePreviewFrame";
          iVar14 = 0x1952;
          iVar2 = DAT_0009f74c + 0x9ee8a;
          pcVar9 = (char *)(DAT_0009f750 + 0x9ee8c);
          goto LAB_0009f294;
        }
        pcVar10 = *(char **)(this + 0x88);
        ExynosCameraFrameEntity::getPipeId(this_00);
        iVar14 = 0x194c;
        iVar2 = DAT_0009f754 + 0x9f032;
        pcVar9 = (char *)(DAT_0009f758 + 0x9f034);
      }
    }
    uVar5 = 6;
LAB_0009f5a8:
    pEVar8 = this + 0x8c;
    pcVar13 = "m_handlePreviewFrame";
  }
  else {
switchD_0009eb9a_caseD_3:
    pEVar8 = this + 0x8c;
    pcVar10 = *(char **)(this + 0x88);
    pcVar13 = "m_handlePreviewFrame";
    iVar14 = 0x1a61;
    iVar2 = DAT_0009f764 + 0x9f294;
    pcVar9 = (char *)(DAT_0009f768 + 0x9f296);
LAB_0009f294:
    uVar5 = 6;
  }
LAB_0009f5aa:
  __android_log_print(uVar5,iVar2,pcVar9,pcVar10,pEVar8,pcVar13,iVar14);
LAB_0009f5ae:
  iVar2 = **(int **)(DAT_0009f774 + 0x9f5b8) - local_2c;
  if (iVar2 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


