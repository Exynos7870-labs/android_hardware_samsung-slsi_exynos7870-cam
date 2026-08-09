/* Function: setFrameSkipCount   @   00097a34 */
/* Signature: undefined __thiscall setFrameSkipCount(ExynosCamera1Parameters * this, int param_1) */

/* android::ExynosCamera1Parameters::setFrameSkipCount(int) */

undefined4 __thiscall
android::ExynosCamera1Parameters::setFrameSkipCount(ExynosCamera1Parameters *this,int param_1)

{
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x83f8));
  *(int *)(this + 0x83fc) = *(int *)(this + 0x8400) + param_1;
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x83f8));
  return 0;
}


