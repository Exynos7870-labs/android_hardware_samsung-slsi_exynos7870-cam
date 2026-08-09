/* Function: m_setEnable   @   00049062 */
/* Signature: undefined __thiscall m_setEnable(ExynosCameraFrameManager * this, bool param_1) */

/* android::ExynosCameraFrameManager::m_setEnable(bool) */

undefined4 __thiscall
android::ExynosCameraFrameManager::m_setEnable(ExynosCameraFrameManager *this,bool param_1)

{
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x130));
  this[300] = (ExynosCameraFrameManager)param_1;
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x130));
  return 0;
}


