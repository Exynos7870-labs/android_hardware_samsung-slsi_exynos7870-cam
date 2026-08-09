/* Function: setPreviewRunning   @   000a3b40 */
/* Signature: undefined __thiscall setPreviewRunning(ExynosCamera3Parameters * this, bool param_1) */

/* android::ExynosCamera3Parameters::setPreviewRunning(bool) */

void __thiscall
android::ExynosCamera3Parameters::setPreviewRunning(ExynosCamera3Parameters *this,bool param_1)

{
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x837c));
  this[0x8384] = (ExynosCamera3Parameters)param_1;
  this[0x838a] = (ExynosCamera3Parameters)0x0;
  this[0x838b] = (ExynosCamera3Parameters)0x0;
  this[0x8385] = (ExynosCamera3Parameters)0x0;
                    /* WARNING: Could not recover jumptable at 0x000b63b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000b63bc + 0xb63c0))((pthread_mutex_t *)(this + 0x837c));
  return;
}


