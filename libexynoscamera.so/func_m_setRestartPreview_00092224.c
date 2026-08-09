/* Function: m_setRestartPreview   @   00092224 */
/* Signature: undefined __thiscall m_setRestartPreview(ExynosCamera1Parameters * this, bool param_1) */

/* android::ExynosCamera1Parameters::m_setRestartPreview(bool) */

void __thiscall
android::ExynosCamera1Parameters::m_setRestartPreview(ExynosCamera1Parameters *this,bool param_1)

{
  int iVar1;
  
  iVar1 = DAT_00092278 + 0x92240;
  if (param_1) {
    iVar1 = DAT_00092274 + 0x9223a;
  }
  __android_log_print(3,DAT_00092290 + 0x92254,"[CAM_ID(%d)][%s]-DEBUG(%s):setRestartPreview %s",
                      *(undefined4 *)(this + 0x88),this + 0x90,"m_setRestartPreview",iVar1);
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x8404));
  this[0x8413] = (ExynosCamera1Parameters)param_1;
                    /* WARNING: Could not recover jumptable at 0x000cb800. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cb804 + 0xcb808))((pthread_mutex_t *)(this + 0x8404));
  return;
}


