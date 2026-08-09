/* Function: m_getRecordingEnabled   @   0008a9f4 */
/* Signature: undefined __thiscall m_getRecordingEnabled(ExynosCamera * this) */

/* android::ExynosCamera::m_getRecordingEnabled() */

ExynosCamera __thiscall android::ExynosCamera::m_getRecordingEnabled(ExynosCamera *this)

{
  ExynosCamera EVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x4c4));
  EVar1 = this[0x56];
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x4c4));
  return EVar1;
}


