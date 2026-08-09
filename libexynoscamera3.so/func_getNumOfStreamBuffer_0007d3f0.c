/* Function: getNumOfStreamBuffer   @   0007d3f0 */
/* Signature: undefined __thiscall getNumOfStreamBuffer(ExynosCamera3RequestResult * this) */

/* android::ExynosCamera3RequestResult::getNumOfStreamBuffer() */

undefined4 __thiscall
android::ExynosCamera3RequestResult::getNumOfStreamBuffer(ExynosCamera3RequestResult *this)

{
  undefined4 uVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x5c));
  uVar1 = *(undefined4 *)(this + 0x58);
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x5c));
  return uVar1;
}


