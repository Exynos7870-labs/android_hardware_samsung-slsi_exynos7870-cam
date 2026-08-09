/* Function: frameUnlock   @   0004be86 */
/* Signature: undefined __thiscall frameUnlock(ExynosCameraFrame * this) */

/* android::ExynosCameraFrame::frameUnlock() */

void __thiscall android::ExynosCameraFrame::frameUnlock(ExynosCameraFrame *this)

{
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x24));
  this[0x30] = (ExynosCameraFrame)0x0;
                    /* WARNING: Could not recover jumptable at 0x000cb800. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cb804 + 0xcb808))((pthread_mutex_t *)(this + 0x24));
  return;
}


