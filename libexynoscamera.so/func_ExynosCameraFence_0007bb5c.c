/* Function: ExynosCameraFence   @   0007bb5c */
/* Signature: undefined __thiscall ExynosCameraFence(ExynosCameraFence * this, EXYNOS_CAMERA_FENCE_TYPE param_1, int param_2, int param_3, int param_4, int param_5) */

/* android::ExynosCameraFence::ExynosCameraFence(android::ExynosCameraFence::EXYNOS_CAMERA_FENCE_TYPE,
   int, int, int, int) */

ExynosCameraFence * __thiscall
android::ExynosCameraFence::ExynosCameraFence
          (ExynosCameraFence *this,int param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  
  iVar1 = *(int *)(DAT_0007bbcc + 0x7bb6e);
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0x10) = 0xffffffff;
  *(undefined4 *)(this + 0x14) = 0xffffffff;
  *(undefined4 *)(this + 8) = 0xffffffff;
  *(undefined4 *)(this + 0xc) = 0xffffffff;
  *(int *)this = iVar1 + 8;
  *(undefined4 *)(this + 0x18) = 0;
  sp<android::Fence>::operator=((sp<android::Fence> *)(this + 0x18),(Fence *)0x0);
  this[0x1c] = (ExynosCameraFence)0x0;
  if (param_2 - 1U < 2) {
    *(int *)(this + 4) = param_2;
    *(undefined4 *)(this + 8) = param_3;
    *(undefined4 *)(this + 0xc) = param_4;
    *(undefined4 *)(this + 0x10) = param_5;
    *(undefined4 *)(this + 0x14) = param_6;
  }
  else {
    __android_log_print(6,DAT_0007bbd0 + 0x7bba8,
                        "ERR(%s[%d]):invalid fenceType(%d), frameCount(%d), index(%d)",
                        "ExynosCameraFence",0xb4b,param_2,param_3,param_4);
  }
  return this;
}


