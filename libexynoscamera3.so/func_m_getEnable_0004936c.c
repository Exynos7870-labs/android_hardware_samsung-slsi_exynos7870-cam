/* Function: m_getEnable   @   0004936c */
/* Signature: undefined __thiscall m_getEnable(ExynosCameraFrameManager * this) */

/* android::ExynosCameraFrameManager::m_getEnable() */

ExynosCameraFrameManager __thiscall
android::ExynosCameraFrameManager::m_getEnable(ExynosCameraFrameManager *this)

{
  ExynosCameraFrameManager EVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x130));
  EVar1 = this[300];
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x130));
  return EVar1;
}


