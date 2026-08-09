/* Function: pushFrame   @   000634fc */
/* Signature: undefined __thiscall pushFrame(ExynosCameraMCPipe * this, ExynosCameraFrame * * param_1) */

/* android::ExynosCameraMCPipe::pushFrame(android::ExynosCameraFrame**) */

undefined4 __thiscall
android::ExynosCameraMCPipe::pushFrame(ExynosCameraMCPipe *this,ExynosCameraFrame **param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(*(int *)this + -0xc);
  pthread_mutex_lock((pthread_mutex_t *)(this + iVar1 + 0x1000));
  iVar2 = *(int *)(*(int *)this + -0xc);
  if (param_1 == (ExynosCameraFrame **)0x0) {
    __android_log_print(6,DAT_00063568 + 0x6354a,DAT_0006356c + 0x63546,
                        *(undefined4 *)(this + iVar2 + 0xfc0),this + iVar2 + 0x1ac,"pushFrame");
    uVar3 = 0xffffffea;
  }
  else {
    ExynosCameraList<android::ExynosCameraFrame*>::pushProcessQ
              (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + iVar2 + 0x2ac),param_1);
    uVar3 = 0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + iVar1 + 0x1000));
  return uVar3;
}


