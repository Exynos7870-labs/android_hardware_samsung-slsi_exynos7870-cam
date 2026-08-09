/* Function: getNumOfStreamBuffer   @   0007d422 */
/* Signature: undefined __thiscall getNumOfStreamBuffer(ExynosCamera3RequestResult * this) */

/* virtual thunk to android::ExynosCamera3RequestResult::getNumOfStreamBuffer() */

undefined4 __thiscall
android::ExynosCamera3RequestResult::getNumOfStreamBuffer(ExynosCamera3RequestResult *this)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(*(int *)this + -0x38);
  pthread_mutex_lock((pthread_mutex_t *)(this + iVar1 + 0x5c));
  uVar2 = *(undefined4 *)(this + iVar1 + 0x58);
  pthread_mutex_unlock((pthread_mutex_t *)(this + iVar1 + 0x5c));
  return uVar2;
}


