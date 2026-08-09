/* Function: m_setRestartPreviewChecked   @   00091ef4 */
/* Signature: undefined __thiscall m_setRestartPreviewChecked(ExynosCamera1Parameters * this, bool param_1) */

/* android::ExynosCamera1Parameters::m_setRestartPreviewChecked(bool) */

void __thiscall
android::ExynosCamera1Parameters::m_setRestartPreviewChecked
          (ExynosCamera1Parameters *this,bool param_1)

{
  int iVar1;
  
  iVar1 = DAT_00091f4c + 0x91f10;
  if (param_1) {
    iVar1 = DAT_00091f48 + 0x91f0a;
  }
  __android_log_print(3,DAT_00091f6c + 0x91f26,DAT_00091f70 + 0x91f24,*(undefined4 *)(this + 0x88),
                      this + 0x90,"m_setRestartPreviewChecked",iVar1);
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x8404));
  this[0x8412] = (ExynosCamera1Parameters)param_1;
                    /* WARNING: Could not recover jumptable at 0x000cb800. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cb804 + 0xcb808))((pthread_mutex_t *)(this + 0x8404));
  return;
}


