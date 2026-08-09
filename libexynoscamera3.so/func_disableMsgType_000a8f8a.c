/* Function: disableMsgType   @   000a8f8a */
/* Signature: undefined __thiscall disableMsgType(ExynosCamera3Parameters * this, int param_1) */

/* android::ExynosCamera3Parameters::disableMsgType(int) */

void __thiscall
android::ExynosCamera3Parameters::disableMsgType(ExynosCamera3Parameters *this,int param_1)

{
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x8368));
  *(uint *)(this + 0x8364) = *(uint *)(this + 0x8364) & ~param_1;
                    /* WARNING: Could not recover jumptable at 0x000b63b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000b63bc + 0xb63c0))((pthread_mutex_t *)(this + 0x8368));
  return;
}


