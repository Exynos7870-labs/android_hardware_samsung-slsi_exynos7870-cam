/* Function: m_checkThreadLoop   @   0006b92e */
/* Signature: undefined __thiscall m_checkThreadLoop(ExynosCameraMCPipe * this, ExynosCameraList * param_1) */

/* android::ExynosCameraMCPipe::m_checkThreadLoop(ExynosCameraList<android::ExynosCameraFrame*>*) */

bool __thiscall
android::ExynosCameraMCPipe::m_checkThreadLoop(ExynosCameraMCPipe *this,ExynosCameraList *param_1)

{
  ExynosCameraMCPipe EVar1;
  ExynosCameraMCPipe EVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = *(int *)(*(int *)this + -0xc);
  pthread_mutex_lock((pthread_mutex_t *)(this + iVar3 + 0x1000));
  EVar1 = this[*(int *)(*(int *)this + -0xc) + 0xfd4];
  iVar5 = *(int *)(this + *(int *)(*(int *)this + -0xc) + 0xfd0);
  iVar4 = ExynosCameraList<android::ExynosCamera3FrameFactory*>::getSizeOfProcessQ
                    ((ExynosCameraList<android::ExynosCamera3FrameFactory*> *)param_1);
  EVar2 = this[*(int *)(*(int *)this + -0xc) + 0xfd6];
  pthread_mutex_unlock((pthread_mutex_t *)(this + iVar3 + 0x1000));
  return EVar2 == (ExynosCameraMCPipe)0x0 &&
         ((iVar5 == 0 || EVar1 == (ExynosCameraMCPipe)0x0) || 0 < iVar4);
}


