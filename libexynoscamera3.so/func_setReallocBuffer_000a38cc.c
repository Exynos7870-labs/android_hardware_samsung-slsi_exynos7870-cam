/* Function: setReallocBuffer   @   000a38cc */
/* Signature: undefined __thiscall setReallocBuffer(ExynosCamera3Parameters * this, bool param_1) */

/* android::ExynosCamera3Parameters::setReallocBuffer(bool) */

bool __thiscall
android::ExynosCamera3Parameters::setReallocBuffer(ExynosCamera3Parameters *this,bool param_1)

{
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x83bc));
  this[0x83b8] = (ExynosCamera3Parameters)param_1;
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x83bc));
  return param_1;
}


