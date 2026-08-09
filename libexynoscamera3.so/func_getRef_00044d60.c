/* Function: getRef   @   00044d60 */
/* Signature: undefined __thiscall getRef(ExynosCameraFrame * this) */

/* android::ExynosCameraFrame::getRef() */

undefined4 __thiscall android::ExynosCameraFrame::getRef(ExynosCameraFrame *this)

{
  undefined4 uVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x830c));
  uVar1 = *(undefined4 *)(this + 0x8310);
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x830c));
  return uVar1;
}


