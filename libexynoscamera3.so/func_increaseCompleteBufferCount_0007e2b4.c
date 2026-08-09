/* Function: increaseCompleteBufferCount   @   0007e2b4 */
/* Signature: undefined __thiscall increaseCompleteBufferCount(ExynosCamera3Request * this) */

/* virtual thunk to android::ExynosCamera3Request::increaseCompleteBufferCount() */

void __thiscall
android::ExynosCamera3Request::increaseCompleteBufferCount(ExynosCamera3Request *this)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)this + -0x98);
  pthread_mutex_lock((pthread_mutex_t *)(this + iVar1 + 0x17a38));
  *(int *)(this + iVar1 + 0x17a40) = *(int *)(this + iVar1 + 0x17a40) + 1;
                    /* WARNING: Could not recover jumptable at 0x000b63b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000b63bc + 0xb63c0))((pthread_mutex_t *)(this + iVar1 + 0x17a38));
  return;
}


