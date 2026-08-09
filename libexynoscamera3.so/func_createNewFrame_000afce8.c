/* Function: createNewFrame   @   000afce8 */
/* Signature: undefined __thiscall createNewFrame(ExynosCamera3FrameFactoryPreview * this, uint param_1) */

/* android::ExynosCamera3FrameFactoryPreview::createNewFrame(unsigned int) */

ExynosCameraFrame * __thiscall
android::ExynosCamera3FrameFactoryPreview::createNewFrame
          (ExynosCamera3FrameFactoryPreview *this,uint param_1)

{
  ExynosCamera3FrameFactoryPreview EVar1;
  ExynosCameraFrame *this_00;
  int iVar2;
  uint uVar3;
  ExynosCameraFrameEntity *pEVar4;
  ExynosCameraFrameEntity *pEVar5;
  ExynosCameraFrameEntity *pEVar6;
  int iVar7;
  int iVar8;
  
  if (param_1 == 0) {
    param_1 = *(uint *)(this + 0x4be50);
  }
  this_00 = (ExynosCameraFrame *)
            ExynosCameraFrameManager::createFrame
                      (*(ExynosCameraParameters **)(this + 0x4be4c),*(uint *)(this + 0x4be48),
                       param_1);
  iVar2 = ExynosCamera3Parameters::getZoomPreviewWIthScaler
                    (*(ExynosCamera3Parameters **)(this + 0x4be48));
  uVar3 = (**(code **)(*(int *)this + 200))(this,this_00);
  if (0x7fffffff < uVar3) {
    __android_log_print(6,DAT_000b003c + 0xafd54,DAT_000b0040 + 0xafd56,*(undefined4 *)(this + 4),
                        this + 8,DAT_000b0038 + 0xafd4a,0x45e,param_1);
  }
  if (this[0x4be94] == (ExynosCamera3FrameFactoryPreview)0x0) {
    pEVar4 = operator_new(0x944);
    pEVar6 = (ExynosCameraFrameEntity *)0x0;
    ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar4,0,1,0);
    ExynosCameraFrame::addSiblingEntity(this_00,(ExynosCameraFrameEntity *)0x0,pEVar4);
    pEVar5 = operator_new(0x944);
    ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar5,1,2,0);
    ExynosCameraFrame::addChildEntity(this_00,pEVar4,pEVar5);
    if (*(int *)(this + 0x4be68) == 1) {
      pEVar6 = operator_new(0x944);
      ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar6,4,0,0);
      ExynosCameraFrame::addChildEntity(this_00,pEVar5,pEVar6);
    }
    if (*(int *)(this + 0x4be78) == 1) {
      pEVar4 = operator_new(0x944);
      iVar8 = 1;
      ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar4,7,0,1);
      ExynosCameraFrame::addChildEntity(this_00,pEVar6,pEVar4);
    }
    else {
      iVar8 = 1;
    }
  }
  else {
    if (*(int *)(this + 0x4be5c) == 0) {
      iVar8 = 1;
    }
    else {
      pEVar4 = operator_new(0x944);
      ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar4,0,1,0);
      ExynosCameraFrame::addSiblingEntity(this_00,(ExynosCameraFrameEntity *)0x0,pEVar4);
      iVar8 = 2;
    }
    pEVar5 = operator_new(0x944);
    ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar5,1,0,0);
    ExynosCameraFrame::addSiblingEntity(this_00,(ExynosCameraFrameEntity *)0x0,pEVar5);
    EVar1 = this[0x4be95];
    if (*(int *)(this + 0x4be78) == 1) {
      pEVar4 = operator_new(0x944);
      if (EVar1 == (ExynosCamera3FrameFactoryPreview)0x0) {
        ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar4,4,0,0);
        ExynosCameraFrame::addChildEntity(this_00,pEVar5,pEVar4,3);
        pEVar6 = operator_new(0x944);
        ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar6,7,0,1);
        ExynosCameraFrame::addChildEntity(this_00,pEVar4,pEVar6,6);
        iVar8 = iVar8 + 2;
        goto LAB_000afef8;
      }
      ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar4,7,0,1);
      iVar7 = 6;
    }
    else {
      if (EVar1 != (ExynosCamera3FrameFactoryPreview)0x0) goto LAB_000afef8;
      pEVar4 = operator_new(0x944);
      ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar4,4,0,0);
      iVar7 = 3;
    }
    ExynosCameraFrame::addChildEntity(this_00,pEVar5,pEVar4,iVar7);
    iVar8 = iVar8 + 1;
  }
LAB_000afef8:
  if (this[0x4be99] == (ExynosCamera3FrameFactoryPreview)0x0) {
    pEVar4 = operator_new(0x944);
    ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar4,0xe,2,0);
    ExynosCameraFrame::addChildEntity(this_00,pEVar5,pEVar4,9);
    iVar8 = iVar8 + 1;
  }
  if (this[0x4be9a] == (ExynosCamera3FrameFactoryPreview)0x0) {
    pEVar4 = operator_new(0x944);
    ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar4,0x15,2,0);
    ExynosCameraFrame::addSiblingEntity(this_00,(ExynosCameraFrameEntity *)0x0,pEVar4);
  }
  pEVar4 = operator_new(0x944);
  ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar4,0x12,2,0);
  ExynosCameraFrame::addSiblingEntity(this_00,(ExynosCameraFrameEntity *)0x0,pEVar4);
  pEVar4 = operator_new(0x944);
  ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar4,0x13,2,0);
  ExynosCameraFrame::addSiblingEntity(this_00,(ExynosCameraFrameEntity *)0x0,pEVar4);
  pEVar4 = operator_new(0x944);
  ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar4,0x14,2,0);
  ExynosCameraFrame::addSiblingEntity(this_00,(ExynosCameraFrameEntity *)0x0,pEVar4);
  if (this[0x4be9a] == (ExynosCamera3FrameFactoryPreview)0x0) {
    pEVar4 = operator_new(0x944);
    ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar4,0x16,2,0);
    ExynosCameraFrame::addSiblingEntity(this_00,(ExynosCameraFrameEntity *)0x0,pEVar4);
  }
  uVar3 = (**(code **)(*(int *)this + 0xc4))(this,this_00);
  if (0x7fffffff < uVar3) {
    __android_log_print(6,DAT_000b0048 + 0xb0006,DAT_000b004c + 0xb0008,*(undefined4 *)(this + 4),
                        this + 8,DAT_000b0044 + 0xafffc,0x4e0,uVar3);
  }
  InternalExynosCameraBufferManager::m_setAllocator
            ((InternalExynosCameraBufferManager *)this_00,(void *)(iVar8 + iVar2));
  (**(code **)(*(int *)this + 0xcc))(this,this_00);
  *(int *)(this + 0x4be50) = *(int *)(this + 0x4be50) + 1;
  return this_00;
}


