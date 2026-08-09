/* Function: incRef   @   0004c922 */
/* Signature: undefined __thiscall incRef(ExynosCameraFrame * this) */

/* android::ExynosCameraFrame::incRef() */

int __thiscall android::ExynosCameraFrame::incRef(ExynosCameraFrame *this)

{
  int iVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x8310));
  iVar1 = *(int *)(this + 0x8314);
  *(int *)(this + 0x8314) = iVar1 + 1;
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x8310));
  return iVar1 + 1;
}


