/* Function: isComplete   @   0004b988 */
/* Signature: undefined __thiscall isComplete(ExynosCameraFrame * this) */

/* android::ExynosCameraFrame::isComplete() */

bool __thiscall android::ExynosCameraFrame::isComplete(ExynosCameraFrame *this)

{
  int iVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x20));
  iVar1 = *(int *)(this + 0x1c);
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x20));
  return iVar1 == 2;
}


