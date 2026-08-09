/* Function: m_handleInternalFrame   @   000a0cf8 */
/* Signature: undefined __thiscall m_handleInternalFrame(ExynosCamera3 * this, ExynosCameraFrame * param_1) */

/* android::ExynosCamera3::m_handleInternalFrame(android::ExynosCameraFrame*) */

void __thiscall
android::ExynosCamera3::m_handleInternalFrame(ExynosCamera3 *this,ExynosCameraFrame *param_1)

{
  ExynosCameraFrame *pEVar1;
  int iVar2;
  ExynosCameraFrameEntity *this_00;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  ExynosCameraFrameSelector *this_01;
  int *piVar9;
  undefined4 uVar10;
  int local_118;
  uint local_114;
  int *local_110;
  ExynosCameraFrame *local_10c;
  int local_108 [29];
  int local_94 [29];
  int local_20;
  
  local_20 = **(int **)(DAT_000a1344 + 0xa0d0a);
  local_10c = param_1;
  ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)local_94);
  ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)local_108);
  piVar9 = *(int **)(this + 0x24);
  local_114 = 0;
  local_110 = (int *)0x0;
  iVar2 = ExynosCamera3Parameters::getReprocessingBayerMode
                    (*(ExynosCamera3Parameters **)(this + 0xc));
  this_00 = (ExynosCameraFrameEntity *)ExynosCameraFrame::getFrameDoneFirstEntity(param_1);
  if (this_00 == (ExynosCameraFrameEntity *)0x0) {
    __android_log_print(6,DAT_000a13f0 + 0xa0df0,DAT_000a13f4 + 0xa0df2,*(undefined4 *)(this + 0x88)
                        ,this + 0x8c,"m_handleInternalFrame",0x216a);
    goto LAB_000a100c;
  }
  iVar3 = ExynosCameraFrameEntity::getPipeId(this_00);
  if (iVar3 == 0) {
    iVar2 = ExynosCamera3Parameters::isFlite3aaOtf(*(ExynosCamera3Parameters **)(this + 0xc));
    if (iVar2 == 1) {
      uVar4 = m_handleBayerBuffer(this,param_1);
      if (uVar4 < 0x80000000) goto LAB_000a0ec0;
      uVar8 = *(undefined4 *)(this + 0x88);
      ExynosCameraGraphicBufferAllocator::getGrallocUsage
                ((ExynosCameraGraphicBufferAllocator *)local_10c);
      ExynosCameraFrameEntity::getPipeId(this_00);
      uVar10 = 0x21f4;
      iVar2 = DAT_000a1370 + 0xa0e4e;
      iVar3 = DAT_000a1374 + 0xa0e50;
    }
    else {
      uVar4 = ExynosCameraFrameEntity::getPipeId(this_00);
      iVar2 = ExynosCameraFrame::getDstBuffer(param_1,uVar4,(ExynosCameraBuffer *)local_94,0);
      if (iVar2 < 0) {
        uVar8 = *(undefined4 *)(this + 0x88);
        ExynosCameraFrameEntity::getPipeId(this_00);
        uVar10 = 0x21fc;
        iVar2 = DAT_000a1368 + 0xa1004;
        iVar3 = DAT_000a136c + 0xa1006;
      }
      else {
        iVar2 = m_setupEntity(this,1,param_1,(ExynosCameraBuffer *)local_94,
                              (ExynosCameraBuffer *)0x0);
        if (iVar2 == 0) {
          (**(code **)(*piVar9 + 0x48))(piVar9,&local_10c,1);
          goto LAB_000a0ec0;
        }
        uVar8 = *(undefined4 *)(this + 0x88);
        uVar10 = 0x2208;
        iVar2 = DAT_000a1360 + 0xa0f6e;
        iVar3 = DAT_000a1364 + 0xa0f70;
      }
    }
  }
  else {
    if (iVar3 != 0xe) {
      if (iVar3 != 1) {
        uVar8 = *(undefined4 *)(this + 0x88);
        iVar2 = DAT_000a13e0 + 0xa0eb8;
        uVar10 = 0x2211;
        iVar3 = DAT_000a13e4 + 0xa0ebc;
        goto LAB_000a0eba;
      }
      local_114 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                            ((ExynosCameraGraphicBufferAllocator *)param_1);
      ExynosCameraList<unsigned_int>::pushProcessQ
                (*(ExynosCameraList<unsigned_int> **)(this + 0x25c),&local_114);
      pEVar1 = local_10c;
      uVar4 = ExynosCameraFrameEntity::getPipeId(this_00);
      uVar4 = ExynosCameraFrame::getSrcBuffer(pEVar1,uVar4,(ExynosCameraBuffer *)local_94);
      if ((int)uVar4 < 0) {
        uVar8 = *(undefined4 *)(this + 0x88);
        ExynosCameraFrameEntity::getPipeId(this_00);
        uVar10 = 0x2178;
        iVar2 = DAT_000a13d8 + 0xa0fa0;
        iVar3 = DAT_000a13dc + 0xa0fa2;
        goto LAB_000a1008;
      }
      if (-1 < local_94[0]) {
        iVar3 = m_updateTimestamp(this,local_10c,(ExynosCameraBuffer *)local_94,false);
        if (iVar3 != 0) {
          uVar8 = *(undefined4 *)(this + 0x88);
          ExynosCameraGraphicBufferAllocator::getGrallocUsage
                    ((ExynosCameraGraphicBufferAllocator *)local_10c);
          uVar10 = 0x2180;
          iVar3 = DAT_000a138c + 0xa0dcc;
          iVar2 = DAT_000a1388 + 0xa0dce;
          goto LAB_000a1008;
        }
        iVar6 = ExynosCamera3Parameters::isFlite3aaOtf(*(ExynosCamera3Parameters **)(this + 0xc));
        iVar3 = 0x48;
        if (iVar6 != 0) {
          iVar3 = 0x4c;
        }
        if (*(ExynosCameraBufferManager **)(this + iVar3) == (ExynosCameraBufferManager *)0x0) {
          uVar4 = 0;
        }
        else {
          uVar4 = ExynosCameraBufferManager::putBuffer
                            (*(ExynosCameraBufferManager **)(this + iVar3),local_94[0],0);
          if (0x7fffffff < uVar4) {
            __android_log_print(6,DAT_000a1390 + 0xa107c,DAT_000a1394 + 0xa107e,
                                *(undefined4 *)(this + 0x88),this + 0x8c,"m_handleInternalFrame",
                                0x218a);
          }
        }
      }
      ExynosCameraFrame::setMetaDataEnable(local_10c,true);
      local_108[0] = -1;
      iVar3 = ExynosCameraFrame::getRequest(local_10c,2);
      pEVar1 = local_10c;
      if (iVar3 == 1) {
        uVar4 = ExynosCameraFrameEntity::getPipeId(this_00);
        uVar7 = (**(code **)(*piVar9 + 0x1c))(piVar9,2);
        uVar4 = ExynosCameraFrame::getDstBuffer(pEVar1,uVar4,(ExynosCameraBuffer *)local_108,uVar7);
        if (uVar4 == 0) {
          uVar4 = 0;
        }
        else {
          uVar10 = *(undefined4 *)(this + 0x88);
          uVar8 = ExynosCameraFrameEntity::getPipeId(this_00);
          __android_log_print(6,DAT_000a1398 + 0xa10fe,DAT_000a139c + 0xa1102,uVar10,this + 0x8c,
                              "m_handleInternalFrame",0x2195,uVar8,uVar4);
        }
      }
      iVar3 = (**(code **)(**(int **)(this + 0xc) + 0x14))();
      if (iVar3 == 1) {
        if (*(int *)(this + 0x78) != 0) {
LAB_000a113c:
          if (-1 < local_108[0]) {
            iVar6 = ExynosCamera3Parameters::getPerFrameInfoReprocessingPure3AA
                              (*(ExynosCamera3Parameters **)(this + 0xc));
            iVar3 = local_108[0];
            if ((iVar6 == 0) && (local_10c[0x8304] == (ExynosCameraFrame)0x0)) {
              if (iVar2 == 2) {
                uVar10 = *(undefined4 *)(this + 0x88);
                uVar8 = ExynosCameraFrameEntity::getPipeId(this_00);
                __android_log_print(5,DAT_000a13a8 + 0xa12a4,DAT_000a13ac + 0xa12a6,uVar10,
                                    this + 0x8c,"m_handleInternalFrame",0x21cf,iVar3,uVar8,uVar4);
              }
              iVar3 = ExynosCamera3Parameters::getPerFrameInfoReprocessingPureIsp
                                (*(ExynosCamera3Parameters **)(this + 0xc));
              iVar2 = 0x48;
              if (iVar3 != 0) {
                iVar2 = 0x68;
              }
              if ((*(ExynosCameraBufferManager **)(this + iVar2) != (ExynosCameraBufferManager *)0x0
                  ) && (uVar4 = ExynosCameraBufferManager::putBuffer
                                          (*(ExynosCameraBufferManager **)(this + iVar2),
                                           local_108[0],0), 0x7fffffff < uVar4)) {
                uVar8 = *(undefined4 *)(this + 0x88);
                uVar10 = 0x21d8;
                iVar3 = DAT_000a13b4 + 0xa12f2;
                iVar2 = DAT_000a13b0 + 0xa12f6;
LAB_000a0eba:
                uVar5 = 6;
                goto LAB_000a0ebc;
              }
            }
            else {
              iVar2 = ExynosCamera3Parameters::getHighSpeedRecording
                                (*(ExynosCamera3Parameters **)(this + 0xc));
              pEVar1 = local_10c;
              if (iVar2 == 1) {
                iVar3 = ExynosCamera3Parameters::getPerFrameInfoReprocessingPureIsp
                                  (*(ExynosCamera3Parameters **)(this + 0xc));
                iVar2 = 0x48;
                if (iVar3 != 0) {
                  iVar2 = 0x68;
                }
                if ((*(ExynosCameraBufferManager **)(this + iVar2) !=
                     (ExynosCameraBufferManager *)0x0) &&
                   (uVar4 = ExynosCameraBufferManager::putBuffer
                                      (*(ExynosCameraBufferManager **)(this + iVar2),local_108[0],0)
                   , 0x7fffffff < uVar4)) {
                  uVar8 = *(undefined4 *)(this + 0x88);
                  uVar10 = 0x21af;
                  iVar3 = DAT_000a13cc + 0xa11ac;
                  iVar2 = DAT_000a13c8 + 0xa11b0;
                  goto LAB_000a0eba;
                }
              }
              else {
                local_118 = 0;
                uVar4 = ExynosCameraFrameEntity::getPipeId(this_00);
                uVar7 = (**(code **)(*piVar9 + 0x1c))(piVar9,2);
                iVar2 = ExynosCameraFrame::getDstBufferState
                                  (pEVar1,uVar4,(entity_buffer_state *)&local_118,uVar7);
                if ((iVar2 == 0) && (local_118 != 5)) {
                  iVar2 = ExynosCamera3Parameters::getPerFrameInfoReprocessingPure3AA
                                    (*(ExynosCamera3Parameters **)(this + 0xc));
                  if ((iVar2 == 0) &&
                     (iVar2 = ExynosCamera3Parameters::getPerFrameInfoReprocessingPureIsp
                                        (*(ExynosCamera3Parameters **)(this + 0xc)), iVar2 == 1)) {
                    iVar2 = ExynosCameraFrameSelector::manageFrameHoldListForDynamicBayer
                                      (*(ExynosCameraFrameSelector **)(this + 0x80),local_10c);
                  }
                  else {
                    pEVar1 = local_10c;
                    this_01 = *(ExynosCameraFrameSelector **)(this + 0x78);
                    iVar2 = ExynosCameraFrameEntity::getPipeId(this_00);
                    iVar3 = (**(code **)(*piVar9 + 0x1c))(piVar9,2);
                    iVar2 = ExynosCameraFrameSelector::manageFrameHoldList
                                      (this_01,pEVar1,iVar2,false,iVar3);
                  }
                  if (iVar2 < 0) {
                    uVar8 = *(undefined4 *)(this + 0x88);
                    iVar2 = DAT_000a13c0 + 0xa1340;
                    uVar10 = 0x21bd;
                    iVar3 = (int)&DAT_000a1344 + DAT_000a13c4;
                    goto LAB_000a1008;
                  }
                }
                else {
                  iVar3 = ExynosCamera3Parameters::getPerFrameInfoReprocessingPureIsp
                                    (*(ExynosCamera3Parameters **)(this + 0xc));
                  iVar2 = 0x48;
                  if (iVar3 != 0) {
                    iVar2 = 0x68;
                  }
                  if ((*(ExynosCameraBufferManager **)(this + iVar2) !=
                       (ExynosCameraBufferManager *)0x0) &&
                     (uVar4 = ExynosCameraBufferManager::putBuffer
                                        (*(ExynosCameraBufferManager **)(this + iVar2),local_108[0],
                                         0), 0x7fffffff < uVar4)) {
                    uVar8 = *(undefined4 *)(this + 0x88);
                    uVar10 = 0x21c7;
                    iVar3 = DAT_000a13bc + 0xa126e;
                    iVar2 = DAT_000a13b8 + 0xa1272;
                    goto LAB_000a0eba;
                  }
                }
              }
            }
          }
          goto LAB_000a0ec0;
        }
        uVar8 = *(undefined4 *)(this + 0x88);
        iVar2 = DAT_000a13d0 + 0xa1132;
        uVar10 = 0x219b;
        iVar3 = DAT_000a13d4 + 0xa1136;
      }
      else {
        if (*(int *)(this + 0x80) != 0) goto LAB_000a113c;
        uVar8 = *(undefined4 *)(this + 0x88);
        uVar10 = 0x21a0;
        iVar2 = DAT_000a13a0 + 0xa11cc;
        iVar3 = DAT_000a13a4 + 0xa11ce;
      }
      __android_log_print(6,iVar2,iVar3,uVar8,this + 0x8c,"m_handleInternalFrame",uVar10);
      goto LAB_000a100c;
    }
    uVar4 = ExynosCameraFrameEntity::getPipeId(this_00);
    iVar2 = ExynosCameraFrame::getDstBuffer(param_1,uVar4,(ExynosCameraBuffer *)local_94,0);
    if (iVar2 != 0) {
      uVar8 = *(undefined4 *)(this + 0x88);
      ExynosCameraFrameEntity::getPipeId(this_00);
      uVar10 = 0x21e3;
      iVar2 = DAT_000a1378 + 0xa0e96;
      iVar3 = DAT_000a137c + 0xa0e98;
      goto LAB_000a1008;
    }
    if ((local_94[0] < 0) ||
       (iVar2 = ExynosCameraBufferManager::putBuffer
                          (*(ExynosCameraBufferManager **)(this + 0x58),local_94[0],2), iVar2 == 0))
    goto LAB_000a0ec0;
    uVar8 = *(undefined4 *)(this + 0x88);
    uVar10 = 0x21ea;
    uVar5 = 5;
    iVar2 = DAT_000a1380 + 0xa0fdc;
    iVar3 = DAT_000a1384 + 0xa0fde;
LAB_000a0ebc:
    __android_log_print(uVar5,iVar2,iVar3,uVar8,this + 0x8c,"m_handleInternalFrame",uVar10);
LAB_000a0ec0:
    pEVar1 = local_10c;
    uVar8 = ExynosCameraFrameEntity::getPipeId(this_00);
    uVar4 = ExynosCameraFrame::setEntityState(pEVar1,uVar8,4);
    if (uVar4 < 0x80000000) goto LAB_000a100c;
    uVar8 = *(undefined4 *)(this + 0x88);
    ExynosCameraFrameEntity::getPipeId(this_00);
    uVar10 = 0x2217;
    iVar2 = DAT_000a13e8 + 0xa0f0a;
    iVar3 = DAT_000a13ec + 0xa0f10;
  }
LAB_000a1008:
  __android_log_print(6,iVar2,iVar3,uVar8,this + 0x8c,"m_handleInternalFrame",uVar10);
LAB_000a100c:
  if (local_110 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)local_110 + *(int *)(*local_110 + -0xc)));
  }
  iVar2 = **(int **)(DAT_000a13f8 + 0xa1028) - local_20;
  if (iVar2 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


