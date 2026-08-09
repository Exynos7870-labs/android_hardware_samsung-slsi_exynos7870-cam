/* Function: getSizeOfProcessQ   @   000bca40 */
/* Signature: undefined __thiscall getSizeOfProcessQ(ExynosCameraList<android::ExynosCameraJpegCallbackBuffer> * this) */

/* ExynosCameraList<android::ExynosCameraJpegCallbackBuffer>::getSizeOfProcessQ() */

int __thiscall
ExynosCameraList<android::ExynosCameraJpegCallbackBuffer>::getSizeOfProcessQ
          (ExynosCameraList<android::ExynosCameraJpegCallbackBuffer> *this)

{
  int iVar1;
  int iVar2;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 8));
  iVar2 = 0;
  for (iVar1 = *(int *)(*(int *)(this + 4) + 0x7c); iVar1 != *(int *)(this + 4);
      iVar1 = *(int *)(iVar1 + 0x7c)) {
    iVar2 = iVar2 + 1;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 8));
  return iVar2;
}


