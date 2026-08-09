/* Function: getRequestCount   @   00080f50 */
/* Signature: undefined __thiscall getRequestCount(ExynosCameraRequestManager * this) */

/* android::ExynosCameraRequestManager::getRequestCount() */

int __thiscall
android::ExynosCameraRequestManager::getRequestCount(ExynosCameraRequestManager *this)

{
  int iVar1;
  int iVar2;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x144));
  iVar2 = *(int *)(this + 0x10c);
  iVar1 = *(int *)(this + 300);
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x144));
  return iVar1 + iVar2;
}


