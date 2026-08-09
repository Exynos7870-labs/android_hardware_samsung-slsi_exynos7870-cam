/* Function: msgTypeEnabled   @   000a8fb0 */
/* Signature: undefined __thiscall msgTypeEnabled(ExynosCamera3Parameters * this, int param_1) */

/* android::ExynosCamera3Parameters::msgTypeEnabled(int) */

bool __thiscall
android::ExynosCamera3Parameters::msgTypeEnabled(ExynosCamera3Parameters *this,int param_1)

{
  uint uVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x8368));
  uVar1 = *(uint *)(this + 0x8364);
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x8368));
  return (uVar1 & param_1) != 0;
}


