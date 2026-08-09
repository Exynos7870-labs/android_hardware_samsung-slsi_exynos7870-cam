/* Function: getReallocBuffer   @   000a38ac */
/* Signature: undefined __thiscall getReallocBuffer(ExynosCamera3Parameters * this) */

/* android::ExynosCamera3Parameters::getReallocBuffer() */

ExynosCamera3Parameters __thiscall
android::ExynosCamera3Parameters::getReallocBuffer(ExynosCamera3Parameters *this)

{
  ExynosCamera3Parameters EVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x83bc));
  EVar1 = this[0x83b8];
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x83bc));
  return EVar1;
}


