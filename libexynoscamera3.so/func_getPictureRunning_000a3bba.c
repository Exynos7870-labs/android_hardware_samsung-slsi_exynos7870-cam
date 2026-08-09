/* Function: getPictureRunning   @   000a3bba */
/* Signature: undefined __thiscall getPictureRunning(ExynosCamera3Parameters * this) */

/* android::ExynosCamera3Parameters::getPictureRunning() */

ExynosCamera3Parameters __thiscall
android::ExynosCamera3Parameters::getPictureRunning(ExynosCamera3Parameters *this)

{
  ExynosCamera3Parameters EVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x837c));
  EVar1 = this[0x8386];
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x837c));
  return EVar1;
}


