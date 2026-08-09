/* Function: incThreadRenew   @   00065094 */
/* Signature: undefined __thiscall incThreadRenew(ExynosCameraMCPipe * this) */

/* virtual thunk to android::ExynosCameraMCPipe::incThreadRenew() */

undefined4 __thiscall android::ExynosCameraMCPipe::incThreadRenew(ExynosCameraMCPipe *this)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(this + *(int *)(*(int *)this + -0xc4)) + -0xc) +
          *(int *)(*(int *)this + -0xc4);
  *(int *)(this + iVar1 + 0xffc) = *(int *)(this + iVar1 + 0xffc) + 1;
  return 0;
}


