/* Function: incThreadRenew   @   0006df3a */
/* Signature: undefined __thiscall incThreadRenew(ExynosCameraPipe * this) */

/* android::ExynosCameraPipe::incThreadRenew() */

undefined4 __thiscall android::ExynosCameraPipe::incThreadRenew(ExynosCameraPipe *this)

{
  *(int *)(this + 0xffc) = *(int *)(this + 0xffc) + 1;
  return 0;
}


