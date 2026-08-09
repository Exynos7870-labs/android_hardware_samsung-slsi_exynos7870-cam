/* Function: setPreviewRunning   @   000922c4 */
/* Signature: undefined __thiscall setPreviewRunning(ExynosCamera1Parameters * this, bool param_1) */

/* android::ExynosCamera1Parameters::setPreviewRunning(bool) */

void __thiscall
android::ExynosCamera1Parameters::setPreviewRunning(ExynosCamera1Parameters *this,bool param_1)

{
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x8404));
  this[0x840c] = (ExynosCamera1Parameters)param_1;
  this[0x8412] = (ExynosCamera1Parameters)0x0;
  this[0x8413] = (ExynosCamera1Parameters)0x0;
  this[0x840d] = (ExynosCamera1Parameters)0x0;
                    /* WARNING: Could not recover jumptable at 0x000cb800. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cb804 + 0xcb808))((pthread_mutex_t *)(this + 0x8404));
  return;
}


