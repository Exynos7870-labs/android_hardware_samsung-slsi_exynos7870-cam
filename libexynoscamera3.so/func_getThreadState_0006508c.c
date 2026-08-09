/* Function: getThreadState   @   0006508c */
/* Signature: undefined __thiscall getThreadState(ExynosCameraMCPipe * this, int * * param_1) */

/* virtual thunk to android::ExynosCameraMCPipe::getThreadState(int**) */

undefined4 __thiscall
android::ExynosCameraMCPipe::getThreadState(ExynosCameraMCPipe *this,int **param_1)

{
  *param_1 = (int *)(this + *(int *)(*(int *)(this + *(int *)(*(int *)this + -0xb8)) + -0xc) +
                            *(int *)(*(int *)this + -0xb8) + 0xff8);
  return 0;
}


