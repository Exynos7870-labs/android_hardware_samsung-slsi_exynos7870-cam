/* Function: setRecordingRunning   @   000a3b98 */
/* Signature: undefined __thiscall setRecordingRunning(ExynosCamera3Parameters * this, bool param_1) */

/* android::ExynosCamera3Parameters::setRecordingRunning(bool) */

void __thiscall
android::ExynosCamera3Parameters::setRecordingRunning(ExynosCamera3Parameters *this,bool param_1)

{
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x837c));
  this[0x8387] = (ExynosCamera3Parameters)param_1;
                    /* WARNING: Could not recover jumptable at 0x000b63b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000b63bc + 0xb63c0))((pthread_mutex_t *)(this + 0x837c));
  return;
}


