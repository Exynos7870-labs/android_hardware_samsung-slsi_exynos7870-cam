/* Function: getFrameState   @   0004bba4 */
/* Signature: undefined __thiscall getFrameState(ExynosCameraFrame * this) */

/* android::ExynosCameraFrame::getFrameState() */

undefined4 __thiscall android::ExynosCameraFrame::getFrameState(ExynosCameraFrame *this)

{
  undefined4 uVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x20));
  uVar1 = *(undefined4 *)(this + 0x1c);
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x20));
  return uVar1;
}


