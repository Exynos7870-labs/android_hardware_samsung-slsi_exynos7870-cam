/* Function: getSizeOfProcessQ   @   0004ee1a */
/* Signature: undefined __thiscall getSizeOfProcessQ(ExynosCameraList<unsigned_int> * this) */

/* ExynosCameraList<unsigned int>::getSizeOfProcessQ() */

int __thiscall
ExynosCameraList<unsigned_int>::getSizeOfProcessQ(ExynosCameraList<unsigned_int> *this)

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


