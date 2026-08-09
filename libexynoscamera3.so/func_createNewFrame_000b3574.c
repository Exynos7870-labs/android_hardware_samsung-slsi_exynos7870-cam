/* Function: createNewFrame   @   000b3574 */
/* Signature: undefined __thiscall createNewFrame(ExynosCamera3FrameReprocessingFactory * this, uint param_1) */

/* android::ExynosCamera3FrameReprocessingFactory::createNewFrame(unsigned int) */

ExynosCameraFrame * __thiscall
android::ExynosCamera3FrameReprocessingFactory::createNewFrame
          (ExynosCamera3FrameReprocessingFactory *this,uint param_1)

{
  ExynosCameraFrame *this_00;
  int iVar1;
  int iVar2;
  int iVar3;
  ExynosCameraFrameEntity *pEVar4;
  ExynosCameraFrameEntity *pEVar5;
  void *pvVar6;
  ExynosCamera3FrameReprocessingFactory *pEVar7;
  uint uVar8;
  
  if (param_1 == 0) {
    param_1 = *(uint *)(this + 0x4be50);
  }
  this_00 = (ExynosCameraFrame *)
            ExynosCameraFrameManager::createFrame
                      (*(ExynosCameraParameters **)(this + 0x4be4c),*(uint *)(this + 0x4be48),
                       param_1);
  pEVar7 = this + 0x4be48;
  if (*(int **)(this + 0x4be48) == (int *)0x0) {
    uVar8 = 0xffffffff;
    iVar1 = 0;
  }
  else {
    iVar1 = (**(code **)(**(int **)(this + 0x4be48) + 0x118))();
    iVar2 = (**(code **)(**(int **)pEVar7 + 0x154))();
    uVar8 = iVar2 - 1;
  }
  iVar2 = (**(code **)(*(int *)this + 200))(this,this_00);
  if (iVar2 != 0) {
    __android_log_print(6,DAT_000b380c + 0xb3600,
                        "[CAM_ID(%d)][%s]-ERR(%s[%d]):frame(%d) metadata initialize fail",
                        *(undefined4 *)(this + 4),this + 8,"createNewFrame",0x2c1,param_1);
  }
  iVar2 = ExynosCamera3Parameters::getPerFrameInfoReprocessingPure3AA
                    (*(ExynosCamera3Parameters **)pEVar7);
  if (iVar2 == 0) {
    if (this[0x4be9c] == (ExynosCamera3FrameReprocessingFactory)0x0) {
      pEVar4 = (ExynosCameraFrameEntity *)0x0;
    }
    else {
      pEVar5 = operator_new(0x944);
      ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar5,0xc9,0,0);
      ExynosCameraFrame::addSiblingEntity(this_00,(ExynosCameraFrameEntity *)0x0,pEVar5);
      pEVar4 = pEVar5;
      if ((this[0x4be9c] != (ExynosCamera3FrameReprocessingFactory)0x0) &&
         (this[0x4be95] != (ExynosCamera3FrameReprocessingFactory)0x0)) {
        iVar2 = 1;
        goto LAB_000b3694;
      }
    }
    pEVar5 = operator_new(0x944);
    ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar5,0xcc,0,0);
    if (this[0x4be9c] == (ExynosCamera3FrameReprocessingFactory)0x0) {
      ExynosCameraFrame::addSiblingEntity(this_00,(ExynosCameraFrameEntity *)0x0,pEVar5);
    }
    else {
      ExynosCameraFrame::addChildEntity(this_00,pEVar4,pEVar5,3);
    }
    iVar2 = 1;
  }
  else {
    pEVar5 = (ExynosCameraFrameEntity *)0x0;
    iVar2 = 0;
  }
LAB_000b3694:
  iVar3 = ExynosCamera3Parameters::getPerFrameInfoReprocessingPure3AA
                    (*(ExynosCamera3Parameters **)pEVar7);
  if ((iVar3 != 0) ||
     ((this[0x4be97] == (ExynosCamera3FrameReprocessingFactory)0x0 &&
      (this[0x4be98] == (ExynosCamera3FrameReprocessingFactory)0x0)))) {
    pEVar4 = operator_new(0x944);
    ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar4,0xcf,0,0);
    iVar3 = ExynosCamera3Parameters::getPerFrameInfoReprocessingPure3AA
                      (*(ExynosCamera3Parameters **)pEVar7);
    if (iVar3 == 1) {
      ExynosCameraFrame::addSiblingEntity(this_00,(ExynosCameraFrameEntity *)0x0,pEVar4);
    }
    else {
      ExynosCameraFrame::addChildEntity(this_00,pEVar5,pEVar4,5);
    }
    iVar2 = iVar2 + 1;
  }
  pEVar4 = operator_new(0x944);
  ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar4,0xd7,2,0);
  ExynosCameraFrame::addSiblingEntity(this_00,(ExynosCameraFrameEntity *)0x0,pEVar4);
  iVar3 = (**(code **)(**(int **)pEVar7 + 0x70))(*(int **)pEVar7,*(undefined4 *)(this + 4));
  pEVar4 = operator_new(0x944);
  ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar4,0xd8,2,0);
  ExynosCameraFrame::addSiblingEntity(this_00,(ExynosCameraFrameEntity *)0x0,pEVar4);
  pEVar4 = operator_new(0x944);
  ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar4,0xda,2,0);
  ExynosCameraFrame::addSiblingEntity(this_00,(ExynosCameraFrameEntity *)0x0,pEVar4);
  pvVar6 = (void *)(iVar3 + iVar2);
  if ((((iVar1 != 9) && (1 < uVar8)) &&
      (iVar1 = (**(code **)(**(int **)pEVar7 + 0x118))(), iVar1 != 0x1b)) &&
     ((iVar1 = (**(code **)(**(int **)pEVar7 + 0x128))(), iVar1 == 0 &&
      ((this[0x4beb1] == (ExynosCamera3FrameReprocessingFactory)0x0 ||
       (iVar1 = ExynosCamera3Parameters::getPerFrameInfoReprocessingPure3AA
                          (*(ExynosCamera3Parameters **)pEVar7), iVar1 == 1)))))) {
    pvVar6 = (void *)((int)pvVar6 + 1);
  }
  iVar1 = (**(code **)(*(int *)this + 0xc4))(this,this_00);
  if (iVar1 != 0) {
    __android_log_print(6,DAT_000b3850 + 0xb37ce,DAT_000b3854 + 0xb37d0,*(undefined4 *)(this + 4),
                        this + 8,"createNewFrame",0x304,iVar1);
  }
  InternalExynosCameraBufferManager::m_setAllocator
            ((InternalExynosCameraBufferManager *)this_00,pvVar6);
  (**(code **)(*(int *)this + 0xcc))(this,this_00);
  *(int *)(this + 0x4be50) = *(int *)(this + 0x4be50) + 1;
  return this_00;
}


