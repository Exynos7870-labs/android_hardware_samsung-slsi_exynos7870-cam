/* Function: m_getCreate   @   000996d0 */
/* Signature: undefined __thiscall m_getCreate(ExynosCameraFrameFactory * this) */

/* android::ExynosCameraFrameFactory::m_getCreate() */

ExynosCameraFrameFactory __thiscall
android::ExynosCameraFrameFactory::m_getCreate(ExynosCameraFrameFactory *this)

{
  ExynosCameraFrameFactory EVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x55cd0));
  EVar1 = this[0x55cdf];
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x55cd0));
  return EVar1;
}


