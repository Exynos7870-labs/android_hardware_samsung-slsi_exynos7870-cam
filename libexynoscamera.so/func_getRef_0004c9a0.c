/* Function: getRef   @   0004c9a0 */
/* Signature: undefined __thiscall getRef(ExynosCameraFrame * this) */

/* android::ExynosCameraFrame::getRef() */

undefined4 __thiscall android::ExynosCameraFrame::getRef(ExynosCameraFrame *this)

{
  undefined4 uVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x8310));
  uVar1 = *(undefined4 *)(this + 0x8314);
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x8310));
  return uVar1;
}


