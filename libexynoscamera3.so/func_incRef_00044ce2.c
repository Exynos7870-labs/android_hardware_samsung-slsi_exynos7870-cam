/* Function: incRef   @   00044ce2 */
/* Signature: undefined __thiscall incRef(ExynosCameraFrame * this) */

/* android::ExynosCameraFrame::incRef() */

int __thiscall android::ExynosCameraFrame::incRef(ExynosCameraFrame *this)

{
  int iVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x830c));
  iVar1 = *(int *)(this + 0x8310);
  *(int *)(this + 0x8310) = iVar1 + 1;
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x830c));
  return iVar1 + 1;
}


