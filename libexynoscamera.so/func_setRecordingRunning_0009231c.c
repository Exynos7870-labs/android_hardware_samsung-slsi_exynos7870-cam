/* Function: setRecordingRunning   @   0009231c */
/* Signature: undefined __thiscall setRecordingRunning(ExynosCamera1Parameters * this, bool param_1) */

/* android::ExynosCamera1Parameters::setRecordingRunning(bool) */

void __thiscall
android::ExynosCamera1Parameters::setRecordingRunning(ExynosCamera1Parameters *this,bool param_1)

{
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x8404));
  this[0x840f] = (ExynosCamera1Parameters)param_1;
                    /* WARNING: Could not recover jumptable at 0x000cb800. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cb804 + 0xcb808))((pthread_mutex_t *)(this + 0x8404));
  return;
}


