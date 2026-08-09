/* Function: setReallocBuffer   @   00091b18 */
/* Signature: undefined __thiscall setReallocBuffer(ExynosCamera1Parameters * this, bool param_1) */

/* android::ExynosCamera1Parameters::setReallocBuffer(bool) */

bool __thiscall
android::ExynosCamera1Parameters::setReallocBuffer(ExynosCamera1Parameters *this,bool param_1)

{
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x845c));
  this[0x8458] = (ExynosCamera1Parameters)param_1;
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x845c));
  return param_1;
}


