/* Function: m_getResultKey   @   00081466 */
/* Signature: undefined __thiscall m_getResultKey(ExynosCameraRequestManager * this) */

/* android::ExynosCameraRequestManager::m_getResultKey() */

undefined4 __thiscall
android::ExynosCameraRequestManager::m_getResultKey(ExynosCameraRequestManager *this)

{
  undefined4 uVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0xfd70));
  uVar1 = *(undefined4 *)(this + 0xfd6c);
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0xfd70));
  return uVar1;
}


