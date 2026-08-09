/* Function: getFrameLockState   @   00044264 */
/* Signature: undefined __thiscall getFrameLockState(ExynosCameraFrame * this) */

/* android::ExynosCameraFrame::getFrameLockState() */

ExynosCameraFrame __thiscall android::ExynosCameraFrame::getFrameLockState(ExynosCameraFrame *this)

{
  ExynosCameraFrame EVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x24));
  EVar1 = this[0x30];
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x24));
  return EVar1;
}


