/* Function: getRestartPreview   @   000a3bfa */
/* Signature: undefined __thiscall getRestartPreview(ExynosCamera3Parameters * this) */

/* android::ExynosCamera3Parameters::getRestartPreview() */

ExynosCamera3Parameters __thiscall
android::ExynosCamera3Parameters::getRestartPreview(ExynosCamera3Parameters *this)

{
  ExynosCamera3Parameters EVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x837c));
  EVar1 = this[0x838b];
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x837c));
  return EVar1;
}


