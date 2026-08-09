/* Function: createNewFrame   @   000b200c */
/* Signature: undefined __thiscall createNewFrame(ExynosCamera3FrameFactoryPreview * this) */

/* android::ExynosCamera3FrameFactoryPreview::createNewFrame() */

ExynosCameraFrame * __thiscall
android::ExynosCamera3FrameFactoryPreview::createNewFrame(ExynosCamera3FrameFactoryPreview *this)

{
  ExynosCamera3FrameFactoryPreview EVar1;
  ExynosCameraFrame *this_00;
  int iVar2;
  uint uVar3;
  ExynosCameraFrameEntity *pEVar4;
  ExynosCameraFrameEntity *pEVar5;
  int iVar6;
  ExynosCameraFrameEntity *pEVar7;
  ExynosCamera3FrameFactoryPreview *pEVar8;
  int iVar9;
  
  this_00 = (ExynosCameraFrame *)
            ExynosCameraFrameManager::createFrame
                      (*(ExynosCameraParameters **)(this + 0x4be4c),*(uint *)(this + 0x4be48),
                       *(uint *)(this + 0x4be50));
  iVar2 = ExynosCamera3Parameters::getZoomPreviewWIthScaler
                    (*(ExynosCamera3Parameters **)(this + 0x4be48));
  uVar3 = (**(code **)(*(int *)this + 200))(this,this_00);
  pEVar8 = this + 0x4be50;
  if (0x7fffffff < uVar3) {
    __android_log_print(6,DAT_000b232c + 0xb206c,DAT_000b2330 + 0xb207c,*(undefined4 *)(this + 4),
                        this + 8,DAT_000b2328 + 0xb2072,0x96f,*(undefined4 *)pEVar8);
  }
  if (this[0x4be94] == (ExynosCamera3FrameFactoryPreview)0x0) {
    pEVar4 = operator_new(0x944);
    pEVar7 = (ExynosCameraFrameEntity *)0x0;
    ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar4,0,1,0);
    ExynosCameraFrame::addSiblingEntity(this_00,(ExynosCameraFrameEntity *)0x0,pEVar4);
    pEVar5 = operator_new(0x944);
    ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar5,1,2,0);
    ExynosCameraFrame::addChildEntity(this_00,pEVar4,pEVar5);
    if (*(int *)(this + 0x4be68) == 1) {
      pEVar7 = operator_new(0x944);
      ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar7,4,0,0);
      ExynosCameraFrame::addChildEntity(this_00,pEVar5,pEVar7);
    }
    if (*(int *)(this + 0x4be78) == 1) {
      pEVar4 = operator_new(0x944);
      iVar9 = 1;
      ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar4,7,0,1);
      ExynosCameraFrame::addChildEntity(this_00,pEVar7,pEVar4);
    }
    else {
      iVar9 = 1;
    }
  }
  else {
    if (*(int *)(this + 0x4be5c) == 0) {
      iVar9 = 1;
    }
    else {
      pEVar4 = operator_new(0x944);
      ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar4,0,1,0);
      ExynosCameraFrame::addSiblingEntity(this_00,(ExynosCameraFrameEntity *)0x0,pEVar4);
      iVar9 = 2;
    }
    pEVar4 = operator_new(0x944);
    ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar4,1,0,0);
    ExynosCameraFrame::addSiblingEntity(this_00,(ExynosCameraFrameEntity *)0x0,pEVar4);
    EVar1 = this[0x4be95];
    if (*(int *)(this + 0x4be78) == 1) {
      pEVar5 = operator_new(0x944);
      if (EVar1 == (ExynosCamera3FrameFactoryPreview)0x0) {
        ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar5,4,0,0);
        ExynosCameraFrame::addChildEntity(this_00,pEVar4,pEVar5,3);
        pEVar4 = operator_new(0x944);
        ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar4,7,0,1);
        ExynosCameraFrame::addChildEntity(this_00,pEVar5,pEVar4,6);
        iVar9 = iVar9 + 2;
        goto LAB_000b221e;
      }
      ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar5,7,0,1);
      iVar6 = 6;
    }
    else {
      if (EVar1 != (ExynosCamera3FrameFactoryPreview)0x0) goto LAB_000b221e;
      pEVar5 = operator_new(0x944);
      ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar5,4,0,0);
      iVar6 = 3;
    }
    ExynosCameraFrame::addChildEntity(this_00,pEVar4,pEVar5,iVar6);
    iVar9 = iVar9 + 1;
  }
LAB_000b221e:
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
    __android_log_print(6,DAT_000b2338 + 0xb22fc,DAT_000b233c + 0xb22fe,*(undefined4 *)(this + 4),
                        this + 8,DAT_000b2334 + 0xb22f2,0x9cf,uVar3);
  }
  InternalExynosCameraBufferManager::m_setAllocator
            ((InternalExynosCameraBufferManager *)this_00,(void *)(iVar9 + iVar2));
  (**(code **)(*(int *)this + 0xcc))(this,this_00);
  *(int *)pEVar8 = *(int *)pEVar8 + 1;
  return this_00;
}


