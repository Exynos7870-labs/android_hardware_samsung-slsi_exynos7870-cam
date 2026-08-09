/* Function: m_setEnable   @   00046cdc */
/* Signature: undefined __thiscall m_setEnable(FrameWorker * this, bool param_1) */

/* android::FrameWorker::m_setEnable(bool) */

undefined4 __thiscall android::FrameWorker::m_setEnable(FrameWorker *this,bool param_1)

{
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x118));
  this[0x114] = (FrameWorker)param_1;
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x118));
  return 0;
}


