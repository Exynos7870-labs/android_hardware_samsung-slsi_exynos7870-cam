/* Function: getReallocBuffer   @   00091af8 */
/* Signature: undefined __thiscall getReallocBuffer(ExynosCamera1Parameters * this) */

/* android::ExynosCamera1Parameters::getReallocBuffer() */

ExynosCamera1Parameters __thiscall
android::ExynosCamera1Parameters::getReallocBuffer(ExynosCamera1Parameters *this)

{
  ExynosCamera1Parameters EVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x845c));
  EVar1 = this[0x8458];
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x845c));
  return EVar1;
}


