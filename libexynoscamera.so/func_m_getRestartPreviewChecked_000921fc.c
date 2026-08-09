/* Function: m_getRestartPreviewChecked   @   000921fc */
/* Signature: undefined __thiscall m_getRestartPreviewChecked(ExynosCamera1Parameters * this) */

/* android::ExynosCamera1Parameters::m_getRestartPreviewChecked() */

ExynosCamera1Parameters __thiscall
android::ExynosCamera1Parameters::m_getRestartPreviewChecked(ExynosCamera1Parameters *this)

{
  ExynosCamera1Parameters EVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x8404));
  EVar1 = this[0x8412];
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x8404));
  return EVar1;
}


