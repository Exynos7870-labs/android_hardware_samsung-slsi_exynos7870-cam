/* Function: m_setRecordingEnabled   @   0008b538 */
/* Signature: undefined __thiscall m_setRecordingEnabled(ExynosCamera * this, bool param_1) */

/* android::ExynosCamera::m_setRecordingEnabled(bool) */

void __thiscall android::ExynosCamera::m_setRecordingEnabled(ExynosCamera *this,bool param_1)

{
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x4c4));
  this[0x56] = (ExynosCamera)param_1;
                    /* WARNING: Could not recover jumptable at 0x000cb800. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cb804 + 0xcb808))((pthread_mutex_t *)(this + 0x4c4));
  return;
}


