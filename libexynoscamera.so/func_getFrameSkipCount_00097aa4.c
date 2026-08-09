/* Function: getFrameSkipCount   @   00097aa4 */
/* Signature: undefined __thiscall getFrameSkipCount(ExynosCamera1Parameters * this) */

/* android::ExynosCamera1Parameters::getFrameSkipCount() */

undefined4 __thiscall
android::ExynosCamera1Parameters::getFrameSkipCount(ExynosCamera1Parameters *this)

{
  undefined4 uVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x83f8));
  uVar1 = *(undefined4 *)(this + 0x83fc);
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x83f8));
  return uVar1;
}


