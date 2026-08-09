/* Function: frameLock   @   0004be68 */
/* Signature: undefined __thiscall frameLock(ExynosCameraFrame * this) */

/* android::ExynosCameraFrame::frameLock() */

void __thiscall android::ExynosCameraFrame::frameLock(ExynosCameraFrame *this)

{
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x24));
  this[0x30] = (ExynosCameraFrame)0x1;
                    /* WARNING: Could not recover jumptable at 0x000cb800. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cb804 + 0xcb808))((pthread_mutex_t *)(this + 0x24));
  return;
}


