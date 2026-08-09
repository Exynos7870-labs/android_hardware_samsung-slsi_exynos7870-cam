/* Function: getNextEntity   @   0004a9e8 */
/* Signature: undefined __thiscall getNextEntity(ExynosCameraFrame * this) */

/* android::ExynosCameraFrame::getNextEntity() */

undefined4 __thiscall android::ExynosCameraFrame::getNextEntity(ExynosCameraFrame *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  pthread_mutex_lock((pthread_mutex_t *)this);
  puVar1 = *(undefined4 **)(*(int *)(this + 0xc) + 8);
  *(undefined4 **)(this + 0xc) = puVar1;
  if (*(undefined4 **)(this + 8) == puVar1) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
  }
  pthread_mutex_unlock((pthread_mutex_t *)this);
  return uVar2;
}


