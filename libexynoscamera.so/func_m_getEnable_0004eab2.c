/* Function: m_getEnable   @   0004eab2 */
/* Signature: undefined __thiscall m_getEnable(FrameWorker * this) */

/* android::FrameWorker::m_getEnable() */

FrameWorker __thiscall android::FrameWorker::m_getEnable(FrameWorker *this)

{
  FrameWorker FVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x118));
  FVar1 = this[0x114];
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x118));
  return FVar1;
}


