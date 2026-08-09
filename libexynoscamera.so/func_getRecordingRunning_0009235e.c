/* Function: getRecordingRunning   @   0009235e */
/* Signature: undefined __thiscall getRecordingRunning(ExynosCamera1Parameters * this) */

/* android::ExynosCamera1Parameters::getRecordingRunning() */

ExynosCamera1Parameters __thiscall
android::ExynosCamera1Parameters::getRecordingRunning(ExynosCamera1Parameters *this)

{
  ExynosCamera1Parameters EVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x8404));
  EVar1 = this[0x840f];
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x8404));
  return EVar1;
}


