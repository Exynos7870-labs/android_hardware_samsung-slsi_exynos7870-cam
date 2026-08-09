/* Function: getThreadState   @   00064ffa */
/* Signature: undefined __thiscall getThreadState(ExynosCameraMCPipe * this, int * * param_1) */

/* android::ExynosCameraMCPipe::getThreadState(int**) */

undefined4 __thiscall
android::ExynosCameraMCPipe::getThreadState(ExynosCameraMCPipe *this,int **param_1)

{
  *param_1 = (int *)(this + *(int *)(*(int *)this + -0xc) + 0xff8);
  return 0;
}


