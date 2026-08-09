/* Function: getSizeOfProcessQ   @   00047062 */
/* Signature: undefined __thiscall getSizeOfProcessQ(ExynosCameraList<android::ExynosCamera3FrameFactory*> * this) */

/* ExynosCameraList<android::ExynosCamera3FrameFactory*>::getSizeOfProcessQ() */

int __thiscall
ExynosCameraList<android::ExynosCamera3FrameFactory*>::getSizeOfProcessQ
          (ExynosCameraList<android::ExynosCamera3FrameFactory*> *this)

{
  int iVar1;
  int iVar2;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 8));
  iVar2 = 0;
  for (iVar1 = *(int *)(*(int *)(this + 4) + 8); iVar1 != *(int *)(this + 4);
      iVar1 = *(int *)(iVar1 + 8)) {
    iVar2 = iVar2 + 1;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 8));
  return iVar2;
}


