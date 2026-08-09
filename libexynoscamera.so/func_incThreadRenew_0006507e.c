/* Function: incThreadRenew   @   0006507e */
/* Signature: undefined __thiscall incThreadRenew(ExynosCameraMCPipe * this) */

/* android::ExynosCameraMCPipe::incThreadRenew() */

undefined4 __thiscall android::ExynosCameraMCPipe::incThreadRenew(ExynosCameraMCPipe *this)

{
  *(int *)(this + *(int *)(*(int *)this + -0xc) + 0xffc) =
       *(int *)(this + *(int *)(*(int *)this + -0xc) + 0xffc) + 1;
  return 0;
}


