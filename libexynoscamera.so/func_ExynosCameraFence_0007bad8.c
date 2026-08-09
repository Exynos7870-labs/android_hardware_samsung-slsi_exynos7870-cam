/* Function: ExynosCameraFence   @   0007bad8 */
/* Signature: undefined __thiscall ExynosCameraFence(ExynosCameraFence * this) */

/* android::ExynosCameraFence::ExynosCameraFence() */

ExynosCameraFence * __thiscall
android::ExynosCameraFence::ExynosCameraFence(ExynosCameraFence *this)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(DAT_0007bb08 + 0x7bae8);
  *(undefined4 *)(this + 4) = 0;
  iVar2 = *piVar1;
  *(undefined4 *)(this + 0x10) = 0xffffffff;
  *(undefined4 *)(this + 0x14) = 0xffffffff;
  *(undefined4 *)(this + 8) = 0xffffffff;
  *(undefined4 *)(this + 0xc) = 0xffffffff;
  *(int *)this = iVar2 + 8;
  *(undefined4 *)(this + 0x18) = 0;
  sp<android::Fence>::operator=((sp<android::Fence> *)(this + 0x18),(Fence *)0x0);
  this[0x1c] = (ExynosCameraFence)0x0;
  return this;
}


