/* Function: checkFrameState   @   00043d68 */
/* Signature: undefined __thiscall checkFrameState(ExynosCameraFrame * this, frame_status param_1) */

/* android::ExynosCameraFrame::checkFrameState(android::frame_status) */

bool __thiscall android::ExynosCameraFrame::checkFrameState(ExynosCameraFrame *this,int param_2)

{
  int iVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x20));
  iVar1 = *(int *)(this + 0x1c);
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x20));
  return iVar1 == param_2;
}


