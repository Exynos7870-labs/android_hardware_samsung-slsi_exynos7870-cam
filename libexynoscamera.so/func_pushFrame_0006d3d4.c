/* Function: pushFrame   @   0006d3d4 */
/* Signature: undefined __thiscall pushFrame(ExynosCameraPipe * this, ExynosCameraFrame * * param_1) */

/* android::ExynosCameraPipe::pushFrame(android::ExynosCameraFrame**) */

undefined4 __thiscall
android::ExynosCameraPipe::pushFrame(ExynosCameraPipe *this,ExynosCameraFrame **param_1)

{
  undefined4 uVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x1000));
  if (param_1 == (ExynosCameraFrame **)0x0) {
    __android_log_print(6,DAT_0006d430 + 0x6d410,DAT_0006d434 + 0x6d40a,
                        *(undefined4 *)(this + 0xfc0),this + 0x1ac,"pushFrame");
    uVar1 = 0xffffffea;
  }
  else {
    ExynosCameraList<android::ExynosCameraFrame*>::pushProcessQ
              (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x2ac),param_1);
    uVar1 = 0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x1000));
  return uVar1;
}


