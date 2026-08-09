/* Function: decRef   @   0004c948 */
/* Signature: undefined __thiscall decRef(ExynosCameraFrame * this) */

/* android::ExynosCameraFrame::decRef() */

int __thiscall android::ExynosCameraFrame::decRef(ExynosCameraFrame *this)

{
  int iVar1;
  int iVar2;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x8310));
  iVar1 = *(int *)(this + 0x8314);
  iVar2 = iVar1 + -1;
  *(int *)(this + 0x8314) = iVar2;
  if (iVar1 < 1) {
    __android_log_print(6,DAT_0004c990 + 0x4c97a,DAT_0004c994 + 0x4c97c,"decRef",0x5e2,iVar2);
    iVar2 = *(int *)(this + 0x8314);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x8310));
  return iVar2;
}


