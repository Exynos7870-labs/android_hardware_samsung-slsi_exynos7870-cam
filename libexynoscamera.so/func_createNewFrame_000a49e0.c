/* Function: createNewFrame   @   000a49e0 */
/* Signature: undefined __thiscall createNewFrame(ExynosCameraFrameReprocessingFactory * this) */

/* android::ExynosCameraFrameReprocessingFactory::createNewFrame() */

ExynosCameraFrame * __thiscall
android::ExynosCameraFrameReprocessingFactory::createNewFrame
          (ExynosCameraFrameReprocessingFactory *this)

{
  ExynosCameraFrame *this_00;
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  ExynosCameraFrameEntity *pEVar5;
  uint uVar6;
  ExynosCameraFrameEntity *pEVar7;
  void *pvVar8;
  ExynosCameraFrameReprocessingFactory *pEVar9;
  ExynosCameraFrameReprocessingFactory *pEVar10;
  
  this_00 = (ExynosCameraFrame *)
            ExynosCameraFrameManager::createFrame
                      (*(ExynosCameraParameters **)(this + 0x55c8c),*(uint *)(this + 0x55c88),
                       *(uint *)(this + 0x55c90));
  pEVar9 = this + 0x55c90;
  pEVar10 = this + 0x55c88;
  if (*(int **)(this + 0x55c88) == (int *)0x0) {
    uVar3 = 0xffffffff;
    iVar1 = 0;
  }
  else {
    iVar1 = (**(code **)(**(int **)(this + 0x55c88) + 0x118))();
    iVar2 = (**(code **)(**(int **)pEVar10 + 0x154))();
    uVar3 = iVar2 - 1;
  }
  iVar2 = (**(code **)(*(int *)this + 200))(this,this_00);
  if (iVar2 != 0) {
    __android_log_print(6,DAT_000a4cb8 + 0xa4a6e,
                        "[CAM_ID(%d)][%s]-(%s[%d]):frame(%d) metadata initialize fail",
                        *(undefined4 *)(this + 4),this + 8,"createNewFrame",0x2e2,
                        *(undefined4 *)pEVar9);
  }
  iVar2 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA
                    (*(ExynosCamera1Parameters **)pEVar10);
  if (iVar2 == 0) {
    if (this[0x55cdc] == (ExynosCameraFrameReprocessingFactory)0x0) {
      pEVar5 = (ExynosCameraFrameEntity *)0x0;
    }
    else {
      pEVar7 = operator_new(0x94c);
      ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar7,0xc9,0,0);
      ExynosCameraFrame::addSiblingEntity(this_00,(ExynosCameraFrameEntity *)0x0,pEVar7);
      pEVar5 = pEVar7;
      if ((this[0x55cdc] != (ExynosCameraFrameReprocessingFactory)0x0) &&
         (this[0x55cd5] != (ExynosCameraFrameReprocessingFactory)0x0)) {
        iVar2 = 1;
        goto LAB_000a4b02;
      }
    }
    pEVar7 = operator_new(0x94c);
    ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar7,0xcc,0,0);
    if (this[0x55cdc] == (ExynosCameraFrameReprocessingFactory)0x0) {
      ExynosCameraFrame::addSiblingEntity(this_00,(ExynosCameraFrameEntity *)0x0,pEVar7);
    }
    else {
      ExynosCameraFrame::addChildEntity(this_00,pEVar5,pEVar7,3);
    }
    iVar2 = 1;
  }
  else {
    pEVar7 = (ExynosCameraFrameEntity *)0x0;
    iVar2 = 0;
  }
LAB_000a4b02:
  iVar4 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA
                    (*(ExynosCamera1Parameters **)pEVar10);
  if ((iVar4 != 0) ||
     ((this[0x55cd7] == (ExynosCameraFrameReprocessingFactory)0x0 &&
      (this[0x55cd8] == (ExynosCameraFrameReprocessingFactory)0x0)))) {
    pEVar5 = operator_new(0x94c);
    ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar5,0xcf,0,0);
    iVar4 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA
                      (*(ExynosCamera1Parameters **)pEVar10);
    if (iVar4 == 1) {
      ExynosCameraFrame::addSiblingEntity(this_00,(ExynosCameraFrameEntity *)0x0,pEVar5);
    }
    else {
      ExynosCameraFrame::addChildEntity(this_00,pEVar7,pEVar5,5);
    }
    iVar2 = iVar2 + 1;
  }
  pEVar5 = operator_new(0x94c);
  ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar5,0xd7,2,0);
  ExynosCameraFrame::addSiblingEntity(this_00,(ExynosCameraFrameEntity *)0x0,pEVar5);
  iVar4 = (**(code **)(**(int **)pEVar10 + 0x70))(*(int **)pEVar10,*(undefined4 *)(this + 4));
  pEVar5 = operator_new(0x94c);
  ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar5,0xd8,2,0);
  ExynosCameraFrame::addSiblingEntity(this_00,(ExynosCameraFrameEntity *)0x0,pEVar5);
  uVar6 = ExynosCamera1Parameters::getIsThumbnailCallbackOn(*(ExynosCamera1Parameters **)pEVar10);
  pEVar5 = operator_new(0x94c);
  ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar5,0x19,2,0);
  ExynosCameraFrame::addSiblingEntity(this_00,(ExynosCameraFrameEntity *)0x0,pEVar5);
  pEVar5 = operator_new(0x94c);
  ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar5,0xda,2,0);
  ExynosCameraFrame::addSiblingEntity(this_00,(ExynosCameraFrameEntity *)0x0,pEVar5);
  pvVar8 = (void *)(iVar2 + iVar4 + (iVar1 == 0x13 | uVar6));
  if ((((iVar1 != 9) && (1 < uVar3)) &&
      (iVar1 = (**(code **)(**(int **)pEVar10 + 0x118))(), iVar1 != 0x1b)) &&
     ((iVar1 = (**(code **)(**(int **)pEVar10 + 0x128))(), iVar1 == 0 &&
      ((this[0x55ce4] == (ExynosCameraFrameReprocessingFactory)0x0 ||
       (iVar1 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA
                          (*(ExynosCamera1Parameters **)pEVar10), iVar1 == 1)))))) {
    pvVar8 = (void *)((int)pvVar8 + 1);
  }
  iVar1 = (**(code **)(*(int *)this + 0xc4))(this,this_00);
  if (iVar1 != 0) {
    __android_log_print(6,DAT_000a4cfc + 0xa4c80,DAT_000a4d00 + 0xa4c82,*(undefined4 *)(this + 4),
                        this + 8,"createNewFrame",0x32d,iVar1);
  }
  InternalExynosCameraBufferManager::m_setAllocator
            ((InternalExynosCameraBufferManager *)this_00,pvVar8);
  (**(code **)(*(int *)this + 0xcc))(this,this_00);
  *(int *)pEVar9 = *(int *)pEVar9 + 1;
  return this_00;
}


