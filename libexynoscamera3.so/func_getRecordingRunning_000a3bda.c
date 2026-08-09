/* Function: getRecordingRunning   @   000a3bda */
/* Signature: undefined __thiscall getRecordingRunning(ExynosCamera3Parameters * this) */

/* android::ExynosCamera3Parameters::getRecordingRunning() */

ExynosCamera3Parameters __thiscall
android::ExynosCamera3Parameters::getRecordingRunning(ExynosCamera3Parameters *this)

{
  ExynosCamera3Parameters EVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x837c));
  EVar1 = this[0x8387];
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x837c));
  return EVar1;
}


