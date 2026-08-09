/* Function: decRef   @   00044d08 */
/* Signature: undefined __thiscall decRef(ExynosCameraFrame * this) */

/* android::ExynosCameraFrame::decRef() */

int __thiscall android::ExynosCameraFrame::decRef(ExynosCameraFrame *this)

{
  int iVar1;
  int iVar2;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x830c));
  iVar1 = *(int *)(this + 0x8310);
  iVar2 = iVar1 + -1;
  *(int *)(this + 0x8310) = iVar2;
  if (iVar1 < 1) {
    __android_log_print(6,DAT_00044d50 + 0x44d3a,DAT_00044d54 + 0x44d3c,"decRef",0x5e2,iVar2);
    iVar2 = *(int *)(this + 0x8310);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x830c));
  return iVar2;
}


