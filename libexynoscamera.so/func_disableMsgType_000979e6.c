/* Function: disableMsgType   @   000979e6 */
/* Signature: undefined __thiscall disableMsgType(ExynosCamera1Parameters * this, int param_1) */

/* android::ExynosCamera1Parameters::disableMsgType(int) */

void __thiscall
android::ExynosCamera1Parameters::disableMsgType(ExynosCamera1Parameters *this,int param_1)

{
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x83f0));
  *(uint *)(this + 0x83ec) = *(uint *)(this + 0x83ec) & ~param_1;
                    /* WARNING: Could not recover jumptable at 0x000cb800. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cb804 + 0xcb808))((pthread_mutex_t *)(this + 0x83f0));
  return;
}


