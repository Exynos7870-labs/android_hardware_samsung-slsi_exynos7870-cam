/* Function: msgTypeEnabled   @   00097a0c */
/* Signature: undefined __thiscall msgTypeEnabled(ExynosCamera1Parameters * this, int param_1) */

/* android::ExynosCamera1Parameters::msgTypeEnabled(int) */

bool __thiscall
android::ExynosCamera1Parameters::msgTypeEnabled(ExynosCamera1Parameters *this,int param_1)

{
  uint uVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x83f0));
  uVar1 = *(uint *)(this + 0x83ec);
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x83f0));
  return (uVar1 & param_1) != 0;
}


