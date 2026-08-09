/* Function: getThreadRenew   @   00065064 */
/* Signature: undefined __thiscall getThreadRenew(ExynosCameraMCPipe * this, int * * param_1) */

/* virtual thunk to android::ExynosCameraMCPipe::getThreadRenew(int**) */

undefined4 __thiscall
android::ExynosCameraMCPipe::getThreadRenew(ExynosCameraMCPipe *this,int **param_1)

{
  *param_1 = (int *)(this + *(int *)(*(int *)(this + *(int *)(*(int *)this + -0xc0)) + -0xc) +
                            *(int *)(*(int *)this + -0xc0) + 0xffc);
  return 0;
}


