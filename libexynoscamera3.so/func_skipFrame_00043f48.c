/* Function: skipFrame   @   00043f48 */
/* Signature: undefined __thiscall skipFrame(ExynosCameraFrame * this) */

/* android::ExynosCameraFrame::skipFrame() */

undefined4 __thiscall android::ExynosCameraFrame::skipFrame(ExynosCameraFrame *this)

{
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x20));
  *(undefined4 *)(this + 0x1c) = 3;
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x20));
  return 0;
}


