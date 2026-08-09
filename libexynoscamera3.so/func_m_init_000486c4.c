/* Function: m_init   @   000486c4 */
/* Signature: undefined __thiscall m_init(ExynosCameraFrameManager * this) */

/* android::ExynosCameraFrameManager::m_init() */

undefined4 __thiscall android::ExynosCameraFrameManager::m_init(ExynosCameraFrameManager *this)

{
  pthread_mutex_t *__mutex;
  
  sp<ExynosCameraThread<android::ExynosCameraMCPipe>>::operator=
            ((sp<ExynosCameraThread<android::ExynosCameraMCPipe>> *)(this + 0x118),
             (ExynosCameraThread *)0x0);
  __mutex = operator_new(4);
  pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
  *(pthread_mutex_t **)(this + 0x114) = __mutex;
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x130));
  this[300] = (ExynosCameraFrameManager)0x0;
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x130));
  return 0;
}


