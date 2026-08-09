/* Function: getFirstEntity   @   0004a99c */
/* Signature: undefined __thiscall getFirstEntity(ExynosCameraFrame * this) */

/* android::ExynosCameraFrame::getFirstEntity() */

undefined4 __thiscall android::ExynosCameraFrame::getFirstEntity(ExynosCameraFrame *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  pthread_mutex_lock((pthread_mutex_t *)this);
  puVar1 = (undefined4 *)(*(undefined4 **)(this + 8))[2];
  if (puVar1 == *(undefined4 **)(this + 8)) {
    __android_log_print(6,DAT_0004a9d0 + 0x4a9be,DAT_0004a9d4 + 0x4a9c0,"getFirstEntity");
    uVar2 = 0;
  }
  else {
    *(undefined4 **)(this + 0xc) = puVar1;
    uVar2 = *puVar1;
  }
  pthread_mutex_unlock((pthread_mutex_t *)this);
  return uVar2;
}


