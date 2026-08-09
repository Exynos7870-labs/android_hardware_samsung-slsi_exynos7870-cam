/* Function: createNewFrameVideoOnly   @   00099aa8 */
/* Signature: undefined __thiscall createNewFrameVideoOnly(ExynosCameraFrameFactory * this) */

/* android::ExynosCameraFrameFactory::createNewFrameVideoOnly() */

ExynosCameraFrame * __thiscall
android::ExynosCameraFrameFactory::createNewFrameVideoOnly(ExynosCameraFrameFactory *this)

{
  ExynosCameraFrame *this_00;
  ExynosCameraFrameEntity *pEVar1;
  ExynosCameraFrame *pEVar2;
  
  this_00 = (ExynosCameraFrame *)
            ExynosCameraFrameManager::createFrame
                      (*(ExynosCameraParameters **)(this + 0x55c8c),*(uint *)(this + 0x55c88),
                       *(uint *)(this + 0x55c90));
  pEVar2 = (ExynosCameraFrame *)0x0;
  if (this_00 != (ExynosCameraFrame *)0x0) {
    pEVar1 = operator_new(0x94c);
    ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar1,0x14,2,0);
    ExynosCameraFrame::addSiblingEntity(this_00,(ExynosCameraFrameEntity *)0x0,pEVar1);
    InternalExynosCameraBufferManager::m_setAllocator
              ((InternalExynosCameraBufferManager *)this_00,(void *)0x1);
    pEVar2 = this_00;
  }
  return pEVar2;
}


