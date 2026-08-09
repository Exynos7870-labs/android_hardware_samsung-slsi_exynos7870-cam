/* Function: getServiceRequestCount   @   00080f70 */
/* Signature: undefined __thiscall getServiceRequestCount(ExynosCameraRequestManager * this) */

/* android::ExynosCameraRequestManager::getServiceRequestCount() */

undefined4 __thiscall
android::ExynosCameraRequestManager::getServiceRequestCount(ExynosCameraRequestManager *this)

{
  undefined4 uVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x144));
  uVar1 = *(undefined4 *)(this + 0x10c);
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x144));
  return uVar1;
}


