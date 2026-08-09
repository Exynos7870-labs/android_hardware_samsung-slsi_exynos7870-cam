/* Function: frameLock   @   00044228 */
/* Signature: undefined __thiscall frameLock(ExynosCameraFrame * this) */

/* android::ExynosCameraFrame::frameLock() */

void __thiscall android::ExynosCameraFrame::frameLock(ExynosCameraFrame *this)

{
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x24));
  this[0x30] = (ExynosCameraFrame)0x1;
                    /* WARNING: Could not recover jumptable at 0x000b63b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000b63bc + 0xb63c0))((pthread_mutex_t *)(this + 0x24));
  return;
}


