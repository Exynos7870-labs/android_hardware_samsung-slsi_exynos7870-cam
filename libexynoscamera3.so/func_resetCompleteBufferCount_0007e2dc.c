/* Function: resetCompleteBufferCount   @   0007e2dc */
/* Signature: undefined __thiscall resetCompleteBufferCount(ExynosCamera3Request * this) */

/* android::ExynosCamera3Request::resetCompleteBufferCount() */

void __thiscall android::ExynosCamera3Request::resetCompleteBufferCount(ExynosCamera3Request *this)

{
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x17a38));
  *(undefined4 *)(this + 0x17a40) = 0;
                    /* WARNING: Could not recover jumptable at 0x000b63b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000b63bc + 0xb63c0))((pthread_mutex_t *)(this + 0x17a38));
  return;
}


