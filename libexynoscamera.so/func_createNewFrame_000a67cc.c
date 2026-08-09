/* Function: createNewFrame   @   000a67cc */
/* Signature: undefined __thiscall createNewFrame(ExynosCameraFrameFactoryVision * this) */

/* android::ExynosCameraFrameFactoryVision::createNewFrame() */

ExynosCameraFrame * __thiscall
android::ExynosCameraFrameFactoryVision::createNewFrame(ExynosCameraFrameFactoryVision *this)

{
  ExynosCameraFrame *this_00;
  uint uVar1;
  ExynosCameraFrameEntity *pEVar2;
  ExynosCameraFrameFactoryVision *pEVar3;
  
  this_00 = (ExynosCameraFrame *)
            ExynosCameraFrameManager::createFrame
                      (*(ExynosCameraParameters **)(this + 0x55c8c),*(uint *)(this + 0x55c88),
                       *(uint *)(this + 0x55c90));
  if (this_00 == (ExynosCameraFrame *)0x0) {
    __android_log_print(6,DAT_000a694c + 0xa68ae,DAT_000a6950 + 0xa68b0,*(undefined4 *)(this + 4),
                        this + 8,"createNewFrame",0x69);
    this_00 = (ExynosCameraFrame *)0x0;
  }
  else {
    pEVar3 = this + 0x55c90;
    uVar1 = (**(code **)(*(int *)this + 200))(this,this_00);
    if (0x7fffffff < uVar1) {
      __android_log_print(6,DAT_000a68cc + 0xa682e,
                          "[CAM_ID(%d)][%s]-(%s[%d]): frame(%d) metadata initialize fail",
                          *(undefined4 *)(this + 4),this + 8,"createNewFrame",0x6f,
                          *(undefined4 *)pEVar3);
    }
    pEVar2 = operator_new(0x94c);
    ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar2,0,1,0);
    ExynosCameraFrame::addSiblingEntity(this_00,(ExynosCameraFrameEntity *)0x0,pEVar2);
    uVar1 = (**(code **)(*(int *)this + 0xc4))(this,this_00);
    if (0x7fffffff < uVar1) {
      __android_log_print(6,DAT_000a6910 + 0xa6878,
                          "[CAM_ID(%d)][%s]-ERR(%s):m_initPipelines fail, ret(%d)",
                          *(undefined4 *)(this + 4),this + 8,"createNewFrame",uVar1);
    }
    (**(code **)(*(int *)this + 0xcc))(this,this_00);
    InternalExynosCameraBufferManager::m_setAllocator
              ((InternalExynosCameraBufferManager *)this_00,(void *)0x1);
    *(int *)pEVar3 = *(int *)pEVar3 + 1;
  }
  return this_00;
}


