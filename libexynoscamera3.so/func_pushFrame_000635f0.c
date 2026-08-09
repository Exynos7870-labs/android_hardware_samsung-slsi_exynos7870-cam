/* Function: pushFrame   @   000635f0 */
/* Signature: undefined __thiscall pushFrame(ExynosCameraMCPipe * this, ExynosCameraFrame * * param_1) */

/* virtual thunk to android::ExynosCameraMCPipe::pushFrame(android::ExynosCameraFrame**) */

void __thiscall
android::ExynosCameraMCPipe::pushFrame(ExynosCameraMCPipe *this,ExynosCameraFrame **param_1)

{
  pushFrame(this + *(int *)(*(int *)this + -0x68),param_1);
  return;
}


