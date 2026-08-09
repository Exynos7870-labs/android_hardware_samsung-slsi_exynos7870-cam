/* Function: createNewFrameVideoOnly   @   000aca00 */
/* Signature: undefined __thiscall createNewFrameVideoOnly(ExynosCamera3FrameFactory * this) */

/* android::ExynosCamera3FrameFactory::createNewFrameVideoOnly() */

ExynosCameraFrame * __thiscall
android::ExynosCamera3FrameFactory::createNewFrameVideoOnly(ExynosCamera3FrameFactory *this)

{
  ExynosCameraFrame *this_00;
  ExynosCameraFrameEntity *pEVar1;
  ExynosCameraFrame *pEVar2;
  
  this_00 = (ExynosCameraFrame *)
            ExynosCameraFrameManager::createFrame
                      (*(ExynosCameraParameters **)(this + 0x4be4c),*(uint *)(this + 0x4be48),
                       *(uint *)(this + 0x4be50));
  pEVar2 = (ExynosCameraFrame *)0x0;
  if (this_00 != (ExynosCameraFrame *)0x0) {
    pEVar1 = operator_new(0x944);
    ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar1,0x13,2,0);
    ExynosCameraFrame::addSiblingEntity(this_00,(ExynosCameraFrameEntity *)0x0,pEVar1);
    pEVar2 = this_00;
  }
  return pEVar2;
}


