/* Function: m_generateResultKey   @   00081442 */
/* Signature: undefined __thiscall m_generateResultKey(ExynosCameraRequestManager * this) */

/* android::ExynosCameraRequestManager::m_generateResultKey() */

int __thiscall
android::ExynosCameraRequestManager::m_generateResultKey(ExynosCameraRequestManager *this)

{
  int iVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0xfd70));
  iVar1 = *(int *)(this + 0xfd6c);
  *(int *)(this + 0xfd6c) = iVar1 + 1;
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0xfd70));
  return iVar1;
}


