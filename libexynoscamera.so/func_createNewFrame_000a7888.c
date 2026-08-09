/* Function: createNewFrame   @   000a7888 */
/* Signature: undefined __thiscall createNewFrame(ExynosCameraFrameFactoryFront * this) */

/* android::ExynosCameraFrameFactoryFront::createNewFrame() */

ExynosCameraFrame * __thiscall
android::ExynosCameraFrameFactoryFront::createNewFrame(ExynosCameraFrameFactoryFront *this)

{
  ExynosCameraFrame *this_00;
  int iVar1;
  uint uVar2;
  ExynosCameraFrameEntity *pEVar3;
  ExynosCameraFrameFactoryFront *pEVar4;
  int iVar5;
  
  this_00 = (ExynosCameraFrame *)
            ExynosCameraFrameManager::createFrame
                      (*(ExynosCameraParameters **)(this + 0x55c8c),*(uint *)(this + 0x55c88),
                       *(uint *)(this + 0x55c90));
  iVar1 = ExynosCamera1Parameters::getZoomPreviewWIthScaler
                    (*(ExynosCamera1Parameters **)(this + 0x55c88));
  uVar2 = (**(code **)(*(int *)this + 200))(this,this_00);
  pEVar4 = this + 0x55c90;
  if (0x7fffffff < uVar2) {
    __android_log_print(6,DAT_000a7a3c + 0xa78f6,
                        "[CAM_ID(%d)][%s]-(%s[%d]): frame(%d) metadata initialize fail",
                        *(undefined4 *)(this + 4),this + 8,"createNewFrame",0x102,
                        *(undefined4 *)pEVar4);
  }
  if (*(int *)(this + 0x55c9c) == 0) {
    iVar5 = 1;
  }
  else {
    pEVar3 = operator_new(0x94c);
    ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar3,0,1,0);
    ExynosCameraFrame::addSiblingEntity(this_00,(ExynosCameraFrameEntity *)0x0,pEVar3);
    iVar5 = 2;
  }
  pEVar3 = operator_new(0x94c);
  ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar3,1,0,0);
  ExynosCameraFrame::addSiblingEntity(this_00,(ExynosCameraFrameEntity *)0x0,pEVar3);
  if (this[0x55cda] == (ExynosCameraFrameFactoryFront)0x0) {
    pEVar3 = operator_new(0x94c);
    ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar3,0x16,2,0);
    ExynosCameraFrame::addSiblingEntity(this_00,(ExynosCameraFrameEntity *)0x0,pEVar3);
  }
  pEVar3 = operator_new(0x94c);
  ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar3,0x12,2,0);
  ExynosCameraFrame::addSiblingEntity(this_00,(ExynosCameraFrameEntity *)0x0,pEVar3);
  pEVar3 = operator_new(0x94c);
  ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar3,0x14,2,0);
  ExynosCameraFrame::addSiblingEntity(this_00,(ExynosCameraFrameEntity *)0x0,pEVar3);
  if (this[0x55cda] == (ExynosCameraFrameFactoryFront)0x0) {
    pEVar3 = operator_new(0x94c);
    ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar3,0x18,2,0);
    ExynosCameraFrame::addSiblingEntity(this_00,(ExynosCameraFrameEntity *)0x0,pEVar3);
  }
  uVar2 = (**(code **)(*(int *)this + 0xc4))(this,this_00);
  if (0x7fffffff < uVar2) {
    __android_log_print(6,DAT_000a7a80 + 0xa7a04,
                        "[CAM_ID(%d)][%s]-ERR(%s):m_initPipelines fail, ret(%d)",
                        *(undefined4 *)(this + 4),this + 8,"createNewFrame",uVar2);
  }
  InternalExynosCameraBufferManager::m_setAllocator
            ((InternalExynosCameraBufferManager *)this_00,(void *)(iVar5 + iVar1));
  (**(code **)(*(int *)this + 0xcc))(this,this_00);
  *(int *)pEVar4 = *(int *)pEVar4 + 1;
  return this_00;
}


