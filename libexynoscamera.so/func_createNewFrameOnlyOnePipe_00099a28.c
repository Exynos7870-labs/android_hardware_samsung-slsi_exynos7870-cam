/* Function: createNewFrameOnlyOnePipe   @   00099a28 */
/* Signature: undefined __thiscall createNewFrameOnlyOnePipe(ExynosCameraFrameFactory * this, int param_1, int param_2) */

/* android::ExynosCameraFrameFactory::createNewFrameOnlyOnePipe(int, int) */

ExynosCameraFrame * __thiscall
android::ExynosCameraFrameFactory::createNewFrameOnlyOnePipe
          (ExynosCameraFrameFactory *this,int param_1,int param_2)

{
  ExynosCameraFrame *this_00;
  ExynosCameraFrameEntity *pEVar1;
  ExynosCameraFrame *pEVar2;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x55c94));
  if (0x7fffffff < (uint)param_2) {
    param_2 = *(int *)(this + 0x55c90);
  }
  this_00 = (ExynosCameraFrame *)
            ExynosCameraFrameManager::createFrame
                      (*(ExynosCameraParameters **)(this + 0x55c8c),*(uint *)(this + 0x55c88),
                       param_2);
  pEVar2 = (ExynosCameraFrame *)0x0;
  if (this_00 != (ExynosCameraFrame *)0x0) {
    pEVar1 = operator_new(0x94c);
    ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar1,param_1,2,0);
    ExynosCameraFrame::addSiblingEntity(this_00,(ExynosCameraFrameEntity *)0x0,pEVar1);
    InternalExynosCameraBufferManager::m_setAllocator
              ((InternalExynosCameraBufferManager *)this_00,(void *)0x1);
    pEVar2 = this_00;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x55c94));
  return pEVar2;
}


