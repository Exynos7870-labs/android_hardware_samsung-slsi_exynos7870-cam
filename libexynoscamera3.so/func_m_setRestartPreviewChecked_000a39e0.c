/* Function: m_setRestartPreviewChecked   @   000a39e0 */
/* Signature: undefined __thiscall m_setRestartPreviewChecked(ExynosCamera3Parameters * this, bool param_1) */

/* android::ExynosCamera3Parameters::m_setRestartPreviewChecked(bool) */

void __thiscall
android::ExynosCamera3Parameters::m_setRestartPreviewChecked
          (ExynosCamera3Parameters *this,bool param_1)

{
  int iVar1;
  
  iVar1 = DAT_000a3a3c + 0xa39f8;
  if (param_1) {
    iVar1 = DAT_000a3a38 + 0xa39f4;
  }
  __android_log_print(3,DAT_000a3a5c + 0xa3a14,DAT_000a3a60 + 0xa3a16,*(undefined4 *)(this + 0x1c),
                      this + 0x20,"m_setRestartPreviewChecked",0x42b,iVar1);
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x837c));
  this[0x838a] = (ExynosCamera3Parameters)param_1;
                    /* WARNING: Could not recover jumptable at 0x000b63b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000b63bc + 0xb63c0))((pthread_mutex_t *)(this + 0x837c));
  return;
}


