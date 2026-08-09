/* Function: setFrameState   @   0004b872 */
/* Signature: undefined __thiscall setFrameState(ExynosCameraFrame * this, frame_status param_1) */

/* android::ExynosCameraFrame::setFrameState(android::frame_status) */

void __thiscall android::ExynosCameraFrame::setFrameState(ExynosCameraFrame *this,int param_2)

{
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x20));
  if (3 < param_2) {
    param_2 = 4;
  }
  *(int *)(this + 0x1c) = param_2;
                    /* WARNING: Could not recover jumptable at 0x000cb800. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cb804 + 0xcb808))((pthread_mutex_t *)(this + 0x20));
  return;
}


