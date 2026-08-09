/* Function: m_setRestartPreview   @   000a3a8c */
/* Signature: undefined __thiscall m_setRestartPreview(ExynosCamera3Parameters * this, bool param_1) */

/* android::ExynosCamera3Parameters::m_setRestartPreview(bool) */

void __thiscall
android::ExynosCamera3Parameters::m_setRestartPreview(ExynosCamera3Parameters *this,bool param_1)

{
  int iVar1;
  
  iVar1 = DAT_000a3ae4 + 0xa3aa4;
  if (param_1) {
    iVar1 = DAT_000a3ae0 + 0xa3aa0;
  }
  __android_log_print(3,DAT_000a3afc + 0xa3ac0,
                      "[CAM_ID(%d)][%s]-DEBUG(%s[%d]):DEBUG(%s):setRestartPreview %s",
                      *(undefined4 *)(this + 0x1c),this + 0x20,"m_setRestartPreview",0x43f,iVar1);
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x837c));
  this[0x838b] = (ExynosCamera3Parameters)param_1;
                    /* WARNING: Could not recover jumptable at 0x000b63b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000b63bc + 0xb63c0))((pthread_mutex_t *)(this + 0x837c));
  return;
}


