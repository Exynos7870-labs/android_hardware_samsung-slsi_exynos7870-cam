/* Function: resetDuplicateBufferCount   @   0007e3c4 */
/* Signature: undefined __thiscall resetDuplicateBufferCount(ExynosCamera3Request * this) */

/* virtual thunk to android::ExynosCamera3Request::resetDuplicateBufferCount() */

void __thiscall android::ExynosCamera3Request::resetDuplicateBufferCount(ExynosCamera3Request *this)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)this + -0xa8);
  pthread_mutex_lock((pthread_mutex_t *)(this + iVar1 + 0x17a38));
  *(undefined4 *)(this + iVar1 + 0x17a44) = 0;
                    /* WARNING: Could not recover jumptable at 0x000b63b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000b63bc + 0xb63c0))((pthread_mutex_t *)(this + iVar1 + 0x17a38));
  return;
}


