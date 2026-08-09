/* Function: createNewFrameOnlyOnePipe   @   000ac988 */
/* Signature: undefined __thiscall createNewFrameOnlyOnePipe(ExynosCamera3FrameFactory * this, int param_1, int param_2) */

/* android::ExynosCamera3FrameFactory::createNewFrameOnlyOnePipe(int, int) */

ExynosCameraFrame * __thiscall
android::ExynosCamera3FrameFactory::createNewFrameOnlyOnePipe
          (ExynosCamera3FrameFactory *this,int param_1,int param_2)

{
  ExynosCameraFrame *this_00;
  ExynosCameraFrameEntity *pEVar1;
  ExynosCameraFrame *pEVar2;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x4be54));
  if (0x7fffffff < (uint)param_2) {
    param_2 = *(int *)(this + 0x4be50);
  }
  this_00 = (ExynosCameraFrame *)
            ExynosCameraFrameManager::createFrame
                      (*(ExynosCameraParameters **)(this + 0x4be4c),*(uint *)(this + 0x4be48),
                       param_2);
  pEVar2 = (ExynosCameraFrame *)0x0;
  if (this_00 != (ExynosCameraFrame *)0x0) {
    pEVar1 = operator_new(0x944);
    ExynosCameraFrameEntity::ExynosCameraFrameEntity(pEVar1,param_1,2,0);
    ExynosCameraFrame::addSiblingEntity(this_00,(ExynosCameraFrameEntity *)0x0,pEVar1);
    pEVar2 = this_00;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x4be54));
  return pEVar2;
}


