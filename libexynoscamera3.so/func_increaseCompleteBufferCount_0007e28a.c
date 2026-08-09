/* Function: increaseCompleteBufferCount   @   0007e28a */
/* Signature: undefined __thiscall increaseCompleteBufferCount(ExynosCamera3Request * this) */

/* android::ExynosCamera3Request::increaseCompleteBufferCount() */

void __thiscall
android::ExynosCamera3Request::increaseCompleteBufferCount(ExynosCamera3Request *this)

{
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x17a38));
  *(int *)(this + 0x17a40) = *(int *)(this + 0x17a40) + 1;
                    /* WARNING: Could not recover jumptable at 0x000b63b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000b63bc + 0xb63c0))((pthread_mutex_t *)(this + 0x17a38));
  return;
}


