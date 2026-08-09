/* Function: getPictureRunning   @   0009233e */
/* Signature: undefined __thiscall getPictureRunning(ExynosCamera1Parameters * this) */

/* android::ExynosCamera1Parameters::getPictureRunning() */

ExynosCamera1Parameters __thiscall
android::ExynosCamera1Parameters::getPictureRunning(ExynosCamera1Parameters *this)

{
  ExynosCamera1Parameters EVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x8404));
  EVar1 = this[0x840e];
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x8404));
  return EVar1;
}


