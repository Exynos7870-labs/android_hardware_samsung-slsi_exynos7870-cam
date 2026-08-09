/* Function: createNewFrame   @   0009d150 */
/* Signature: undefined __thiscall createNewFrame(ExynosCameraFrameFactoryPreview * this) */

/* android::ExynosCameraFrameFactoryPreview::createNewFrame() */

ExynosCameraFrame * __thiscall
android::ExynosCameraFrameFactoryPreview::createNewFrame(ExynosCameraFrameFactoryPreview *this)

{
  ExynosCameraFrameFactoryPreview EVar1;
  ExynosCameraFrame *this_00;
  uint uVar2;
  ExynosCameraFrameEntity *pEVar3;
  ExynosCameraFrameEntity *pEVar4;
  ExynosCameraFrameEntity *pEVar5;
  int iVar6;
  ExynosCameraFrameFactoryPreview *pEVar7;
  int iVar8;
  
  this_00 = (ExynosCameraFrame *)
            ExynosCameraFrameManager::createFrame
                      (*(ExynosCameraParameters **)(this + 0x55c8c),*(uint *)(this + 0x55c88),
                       *(uint *)(this + 0x55c90));
  if (this_00 == (ExynosCameraFrame *)0x0) {
    return (ExynosCameraFrame *)0x0;
  }
  pEVar7 = this + 0x55c90;
  uVar2 = (**(code **)(*(int *)this + 200))(this,this_00);
  if (0x7fffffff < uVar2) {
    __android_log_print(6,DAT_0009d4fc + 0x9d1b8,DAT_0009d500 + 0x9d1ba,*(undefined4 *)(this + 4),
                        this + 8,"createNewFrame",0x452,*(undefined4 *)pEVar7);
  }
  if (this[0x55cd4] == (ExynosCameraFrameFactoryPreview)0x0) {
    pEVar3 = operator_new(0x94c);
    pEVar5 = (ExynosCameraFrameEntity *)0x0;
    ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar3,0,1,0);
    ExynosCameraFrame::addSiblingEntity(this_00,(ExynosCameraFrameEntity *)0x0,pEVar3);
    pEVar4 = operator_new(0x94c);
    ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar4,1,2,0);
    ExynosCameraFrame::addChildEntity(this_00,pEVar3,pEVar4);
    if (*(int *)(this + 0x55ca8) == 1) {
      pEVar5 = operator_new(0x94c);
      ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar5,4,0,0);
      ExynosCameraFrame::addChildEntity(this_00,pEVar4,pEVar5);
    }
    if (*(int *)(this + 0x55cb8) == 1) {
      pEVar3 = operator_new(0x94c);
      iVar8 = 1;
      ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar3,7,0,1);
      ExynosCameraFrame::addChildEntity(this_00,pEVar5,pEVar3);
    }
    else {
      iVar8 = 1;
    }
  }
  else {
    if (*(int *)(this + 0x55c9c) == 0) {
      iVar8 = 1;
    }
    else {
      pEVar3 = operator_new(0x94c);
      ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar3,0,1,0);
      ExynosCameraFrame::addSiblingEntity(this_00,(ExynosCameraFrameEntity *)0x0,pEVar3);
      iVar8 = 2;
    }
    pEVar4 = operator_new(0x94c);
    ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar4,1,0,0);
    ExynosCameraFrame::addSiblingEntity(this_00,(ExynosCameraFrameEntity *)0x0,pEVar4);
    EVar1 = this[0x55cd5];
    if (*(int *)(this + 0x55cb8) == 1) {
      pEVar3 = operator_new(0x94c);
      if (EVar1 == (ExynosCameraFrameFactoryPreview)0x0) {
        ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar3,4,0,0);
        ExynosCameraFrame::addChildEntity(this_00,pEVar4,pEVar3,3);
        pEVar5 = operator_new(0x94c);
        ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar5,7,0,1);
        ExynosCameraFrame::addChildEntity(this_00,pEVar3,pEVar5,6);
        iVar8 = iVar8 + 2;
        goto LAB_0009d35e;
      }
      ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar3,7,0,1);
      iVar6 = 6;
    }
    else {
      if (EVar1 != (ExynosCameraFrameFactoryPreview)0x0) goto LAB_0009d35e;
      pEVar3 = operator_new(0x94c);
      ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar3,4,0,0);
      iVar6 = 3;
    }
    ExynosCameraFrame::addChildEntity(this_00,pEVar4,pEVar3,iVar6);
    iVar8 = iVar8 + 1;
  }
LAB_0009d35e:
  if (this[0x55cd9] == (ExynosCameraFrameFactoryPreview)0x0) {
    pEVar3 = operator_new(0x94c);
    ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar3,0xe,2,0);
    ExynosCameraFrame::addChildEntity(this_00,pEVar4,pEVar3,9);
    iVar8 = iVar8 + 1;
  }
  pEVar3 = operator_new(0x94c);
  ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar3,0x17,0,0);
  ExynosCameraFrame::addSiblingEntity(this_00,(ExynosCameraFrameEntity *)0x0,pEVar3);
  if (this[0x55cda] == (ExynosCameraFrameFactoryPreview)0x0) {
    pEVar3 = operator_new(0x94c);
    ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar3,0x16,2,0);
    ExynosCameraFrame::addSiblingEntity(this_00,(ExynosCameraFrameEntity *)0x0,pEVar3);
  }
  pEVar3 = operator_new(0x94c);
  ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar3,0x19,2,0);
  ExynosCameraFrame::addSiblingEntity(this_00,(ExynosCameraFrameEntity *)0x0,pEVar3);
  pEVar3 = operator_new(0x94c);
  ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar3,0x12,2,0);
  ExynosCameraFrame::addSiblingEntity(this_00,(ExynosCameraFrameEntity *)0x0,pEVar3);
  pEVar3 = operator_new(0x94c);
  ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar3,0x13,2,0);
  ExynosCameraFrame::addSiblingEntity(this_00,(ExynosCameraFrameEntity *)0x0,pEVar3);
  pEVar3 = operator_new(0x94c);
  ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar3,0x14,2,0);
  ExynosCameraFrame::addSiblingEntity(this_00,(ExynosCameraFrameEntity *)0x0,pEVar3);
  pEVar3 = operator_new(0x94c);
  ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar3,0x15,2,0);
  ExynosCameraFrame::addSiblingEntity(this_00,(ExynosCameraFrameEntity *)0x0,pEVar3);
  if (this[0x55cda] == (ExynosCameraFrameFactoryPreview)0x0) {
    pEVar3 = operator_new(0x94c);
    ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar3,0x18,2,0);
    ExynosCameraFrame::addSiblingEntity(this_00,(ExynosCameraFrameEntity *)0x0,pEVar3);
  }
  uVar2 = (**(code **)(*(int *)this + 0xc4))(this,this_00);
  if (0x7fffffff < uVar2) {
    __android_log_print(6,DAT_0009d504 + 0x9d4c4,
                        "[CAM_ID(%d)][%s]-ERR(%s):m_initPipelines fail, ret(%d)",
                        *(undefined4 *)(this + 4),this + 8,"createNewFrame",uVar2);
  }
  InternalExynosCameraBufferManager::m_setAllocator
            ((InternalExynosCameraBufferManager *)this_00,(void *)(iVar8 + 1));
  (**(code **)(*(int *)this + 0xcc))(this,this_00);
  *(int *)pEVar7 = *(int *)pEVar7 + 1;
  return this_00;
}


