/* Function: setFrameSkipCount   @   000a904c */
/* Signature: undefined __thiscall setFrameSkipCount(ExynosCamera3Parameters * this, int param_1) */

/* android::ExynosCamera3Parameters::setFrameSkipCount(int) */

undefined4 __thiscall
android::ExynosCamera3Parameters::setFrameSkipCount(ExynosCamera3Parameters *this,int param_1)

{
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x8370));
  *(int *)(this + 0x8374) = *(int *)(this + 0x8378) + param_1;
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x8370));
  return 0;
}


