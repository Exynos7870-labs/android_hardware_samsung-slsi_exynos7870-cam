/* Function: m_handlePreviewFrameFrontDual   @   000b5d70 */
/* Signature: undefined __thiscall m_handlePreviewFrameFrontDual(ExynosCamera * this, ExynosCameraFrame * param_1) */

/* android::ExynosCamera::m_handlePreviewFrameFrontDual(android::ExynosCameraFrame*) */

void __thiscall
android::ExynosCamera::m_handlePreviewFrameFrontDual(ExynosCamera *this,ExynosCameraFrame *param_1)

{
  ExynosCameraFrame *pEVar1;
  ExynosCameraFrameEntity *this_00;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  ExynosCameraFrameSelector *this_01;
  undefined4 uVar6;
  ExynosCameraFrame *local_188;
  ExynosCameraFrame *local_184;
  ExynosCameraBuffer aEStack_180 [116];
  ExynosCameraBuffer aEStack_10c [116];
  int local_98 [29];
  int local_24;
  
  local_24 = **(int **)(DAT_000b6074 + 0xb5d80);
  local_188 = (ExynosCameraFrame *)0x0;
  local_184 = param_1;
  ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)local_98);
  ExynosCameraBuffer::ExynosCameraBuffer(aEStack_10c);
  ExynosCameraBuffer::ExynosCameraBuffer(aEStack_180);
  ExynosCamera1Parameters::getReprocessingBayerMode(*(ExynosCamera1Parameters **)(this + 0x2c));
  this_00 = (ExynosCameraFrameEntity *)ExynosCameraFrame::getFrameDoneFirstEntity(param_1);
  if (this_00 == (ExynosCameraFrameEntity *)0x0) {
    uVar6 = *(undefined4 *)(this + 0x68);
    uVar4 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                      ((ExynosCameraGraphicBufferAllocator *)param_1);
    __android_log_print(6,DAT_000b60c8 + 0xb5e88,
                        "[CAM_ID(%d)][%s]-ERR(%s[%d]):current entity is NULL frame(%d)",uVar6,
                        this + 0x78,"m_handlePreviewFrameFrontDual",0x23c7,uVar4);
    goto LAB_000b603c;
  }
  ExynosCameraFrameEntity::getPipeId(this_00);
  uVar2 = ExynosCameraFrameEntity::getPipeId(this_00);
  uVar2 = (uVar2 % 100) % 0x1a;
  if (uVar2 == 2) {
LAB_000b5df4:
    uVar2 = ExynosCameraFrameEntity::getPipeId(this_00);
    iVar3 = ExynosCameraFrame::getDstBuffer(param_1,uVar2,(ExynosCameraBuffer *)local_98,0);
    if (-1 < iVar3) {
      m_setupEntity(this,1,param_1,(ExynosCameraBuffer *)local_98,(ExynosCameraBuffer *)0x0);
      (**(code **)(**(int **)(this + 0x30) + 0x44))
                (*(int **)(this + 0x30),*(undefined4 *)(this + 0x1b0),1);
      (**(code **)(**(int **)(this + 0x30) + 0x40))(*(int **)(this + 0x30),&local_184,1);
      iVar3 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPureIsp
                        (*(ExynosCamera1Parameters **)(this + 0x2c));
      if (iVar3 == 1) {
        local_188 = (ExynosCameraFrame *)
                    ExynosCameraFrameManager::createFrame
                              (*(ExynosCameraParameters **)(this + 0x348),*(uint *)(this + 0x2c),0);
        uVar2 = ExynosCameraFrameEntity::getPipeId(this_00);
        goto LAB_000b5f2c;
      }
      goto LAB_000b5f52;
    }
    uVar4 = *(undefined4 *)(this + 0x68);
    ExynosCameraFrameEntity::getPipeId(this_00);
    uVar6 = 0x23da;
    iVar3 = DAT_000b6098 + 0xb600c;
    iVar5 = DAT_000b609c + 0xb6010;
  }
  else {
    if (uVar2 == 1) {
      uVar2 = ExynosCameraFrameEntity::getPipeId(this_00);
      iVar3 = ExynosCameraFrame::getSrcBuffer(param_1,uVar2,(ExynosCameraBuffer *)local_98);
      if (iVar3 < 0) {
        uVar4 = *(undefined4 *)(this + 0x68);
        ExynosCameraFrameEntity::getPipeId(this_00);
        uVar6 = 0x23eb;
        iVar3 = DAT_000b60b0 + 0xb6034;
        iVar5 = DAT_000b60b4 + 0xb6036;
        goto LAB_000b6038;
      }
      iVar3 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPureIsp
                        (*(ExynosCamera1Parameters **)(this + 0x2c));
      pEVar1 = local_184;
      if (iVar3 == 1) {
        this_01 = *(ExynosCameraFrameSelector **)(this + 0x9e4);
        iVar3 = ExynosCameraFrameEntity::getPipeId(this_00);
        iVar3 = ExynosCameraFrameSelector::manageFrameHoldList(this_01,pEVar1,iVar3,false,1);
        if (iVar3 < 0) {
          uVar4 = *(undefined4 *)(this + 0x68);
          uVar6 = 0x23f2;
          iVar3 = DAT_000b60a8 + 0xb6070;
          iVar5 = DAT_000b60ac + 0xb6072;
          goto LAB_000b6038;
        }
      }
      if ((-1 < local_98[0]) &&
         (uVar2 = m_putBuffers(this,*(ExynosCameraBufferManager **)(this + 0x314),local_98[0]),
         0x7fffffff < uVar2)) {
        __android_log_print(6,DAT_000b60a0 + 0xb5f08,DAT_000b60a4 + 0xb5f0a,
                            *(undefined4 *)(this + 0x68),this + 0x78,"m_handlePreviewFrameFrontDual"
                            ,0x23fa);
      }
      iVar3 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPureIsp
                        (*(ExynosCamera1Parameters **)(this + 0x2c));
      if (iVar3 != 0) goto LAB_000b5f52;
      local_188 = (ExynosCameraFrame *)
                  ExynosCameraFrameManager::createFrame
                            (*(ExynosCameraParameters **)(this + 0x348),*(uint *)(this + 0x2c),0);
      uVar2 = m_getBayerPipeId(this);
LAB_000b5f2c:
      ExynosCameraList<android::ExynosCameraFrame*>::pushProcessQ
                (*(ExynosCameraList<android::ExynosCameraFrame*> **)
                  (this + ((uVar2 % 100) % 0x1a) * 4 + 0x1d0),&local_188);
    }
    else if (uVar2 == 0) goto LAB_000b5df4;
LAB_000b5f52:
    pEVar1 = local_184;
    uVar4 = ExynosCameraFrameEntity::getPipeId(this_00);
    iVar3 = ExynosCameraFrame::setEntityState(pEVar1,uVar4,4);
    if (-1 < iVar3) {
      iVar3 = ExynosCameraFrame::isComplete(local_184);
      if (iVar3 == 1) {
        uVar2 = m_removeFrameFromList(this,(List *)(this + 0x198),local_184);
        if (0x7fffffff < uVar2) {
          __android_log_print(6,DAT_000b60b8 + 0xb5faa,DAT_000b60bc + 0xb5fac,
                              *(undefined4 *)(this + 0x68),this + 0x78,
                              "m_handlePreviewFrameFrontDual",0x241a,uVar2);
        }
        ExynosCameraFrame::decRef(local_184);
        ExynosCameraFrameManager::deleteFrame(*(ExynosCameraFrame **)(this + 0x348));
      }
      goto LAB_000b603c;
    }
    uVar4 = *(undefined4 *)(this + 0x68);
    ExynosCameraFrameEntity::getPipeId(this_00);
    uVar6 = 0x2413;
    iVar3 = DAT_000b60c0 + 0xb5fe8;
    iVar5 = DAT_000b60c4 + 0xb5fea;
  }
LAB_000b6038:
  __android_log_print(6,iVar3,iVar5,uVar4,this + 0x78,"m_handlePreviewFrameFrontDual",uVar6);
LAB_000b603c:
  iVar3 = **(int **)(DAT_000b610c + 0xb6044) - local_24;
  if (iVar3 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}


