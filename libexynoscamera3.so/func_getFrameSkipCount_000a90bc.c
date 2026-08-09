/* Function: getFrameSkipCount   @   000a90bc */
/* Signature: undefined __thiscall getFrameSkipCount(ExynosCamera3Parameters * this) */

/* android::ExynosCamera3Parameters::getFrameSkipCount() */

undefined4 __thiscall
android::ExynosCamera3Parameters::getFrameSkipCount(ExynosCamera3Parameters *this)

{
  undefined4 uVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x8370));
  uVar1 = *(undefined4 *)(this + 0x8374);
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x8370));
  return uVar1;
}


