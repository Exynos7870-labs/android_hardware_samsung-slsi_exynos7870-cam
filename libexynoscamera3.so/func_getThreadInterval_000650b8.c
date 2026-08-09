/* Function: getThreadInterval   @   000650b8 */
/* Signature: undefined __thiscall getThreadInterval(ExynosCameraMCPipe * this, ulonglong * * param_1) */

/* virtual thunk to android::ExynosCameraMCPipe::getThreadInterval(unsigned long long**) */

undefined4 __thiscall
android::ExynosCameraMCPipe::getThreadInterval(ExynosCameraMCPipe *this,ulonglong **param_1)

{
  *param_1 = (ulonglong *)
             (this + *(int *)(*(int *)(this + *(int *)(*(int *)this + -0xbc)) + -0xc) +
                     *(int *)(*(int *)this + -0xbc) + 0xff0);
  return 0;
}


