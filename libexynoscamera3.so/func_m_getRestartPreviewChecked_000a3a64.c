/* Function: m_getRestartPreviewChecked   @   000a3a64 */
/* Signature: undefined __thiscall m_getRestartPreviewChecked(ExynosCamera3Parameters * this) */

/* android::ExynosCamera3Parameters::m_getRestartPreviewChecked() */

ExynosCamera3Parameters __thiscall
android::ExynosCamera3Parameters::m_getRestartPreviewChecked(ExynosCamera3Parameters *this)

{
  ExynosCamera3Parameters EVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x837c));
  EVar1 = this[0x838a];
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x837c));
  return EVar1;
}


