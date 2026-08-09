/* Function: setStopFlag   @   00065188 */
/* Signature: undefined __thiscall setStopFlag(ExynosCameraMCPipe * this) */

/* virtual thunk to android::ExynosCameraMCPipe::setStopFlag() */

undefined4 __thiscall android::ExynosCameraMCPipe::setStopFlag(ExynosCameraMCPipe *this)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)this + -200);
  iVar1 = *(int *)(*(int *)(this + iVar2) + -0xc) + iVar2;
  __android_log_print(3,DAT_000651dc + 0x651c0,DAT_000651e0 + 0x6519e,
                      *(undefined4 *)(this + iVar1 + 0xfc0),this + iVar1 + 0x1ac,
                      DAT_000651d8 + 0x651b6,0x4d6);
  this[*(int *)(*(int *)(this + iVar2) + -0xc) + iVar2 + 0xfd6] = (ExynosCameraMCPipe)0x1;
  return 0;
}


