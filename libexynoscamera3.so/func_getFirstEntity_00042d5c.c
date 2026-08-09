/* Function: getFirstEntity   @   00042d5c */
/* Signature: undefined __thiscall getFirstEntity(ExynosCameraFrame * this) */

/* android::ExynosCameraFrame::getFirstEntity() */

undefined4 __thiscall android::ExynosCameraFrame::getFirstEntity(ExynosCameraFrame *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  pthread_mutex_lock((pthread_mutex_t *)this);
  puVar1 = (undefined4 *)(*(undefined4 **)(this + 8))[2];
  if (puVar1 == *(undefined4 **)(this + 8)) {
    __android_log_print(6,DAT_00042d90 + 0x42d7e,DAT_00042d94 + 0x42d80,"getFirstEntity");
    uVar2 = 0;
  }
  else {
    *(undefined4 **)(this + 0xc) = puVar1;
    uVar2 = *puVar1;
  }
  pthread_mutex_unlock((pthread_mutex_t *)this);
  return uVar2;
}


