/* Function: ExynosCameraFence   @   000799a8 */
/* Signature: undefined __thiscall ExynosCameraFence(ExynosCameraFence * this, EXYNOS_CAMERA_FENCE_TYPE param_1, int param_2, int param_3, int param_4, int param_5) */

/* android::ExynosCameraFence::ExynosCameraFence(android::ExynosCameraFence::EXYNOS_CAMERA_FENCE_TYPE,
   int, int, int, int) */

ExynosCameraFence * __thiscall
android::ExynosCameraFence::ExynosCameraFence
          (ExynosCameraFence *this,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
          int param_6)

{
  sp<android::Fence> *this_00;
  int iVar1;
  Fence *this_01;
  char *pcVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(DAT_00079a5c + 0x799ba);
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0x10) = 0xffffffff;
  *(undefined4 *)(this + 0x14) = 0xffffffff;
  *(undefined4 *)(this + 8) = 0xffffffff;
  *(undefined4 *)(this + 0xc) = 0xffffffff;
  *(int *)this = iVar1 + 8;
  this_00 = (sp<android::Fence> *)(this + 0x18);
  *(undefined4 *)this_00 = 0;
  sp<android::Fence>::operator=(this_00,(Fence *)0x0);
  this[0x1c] = (ExynosCameraFence)0x0;
  if (param_2 - 1U < 2) {
    this[0x1c] = (ExynosCameraFence)0x1;
    *(int *)(this + 4) = param_2;
    *(undefined4 *)(this + 8) = param_3;
    *(undefined4 *)(this + 0xc) = param_4;
    *(int *)(this + 0x10) = param_5;
    *(int *)(this + 0x14) = param_6;
    if (param_2 == 2) {
      this_01 = operator_new(8);
      param_5 = param_6;
    }
    else {
      if (param_2 != 1) {
        iVar1 = DAT_00079a60 + 0x79a42;
        uVar3 = 0xb6a;
        pcVar2 = (char *)(DAT_00079a64 + 0x79a48);
        goto LAB_00079a46;
      }
      this_01 = operator_new(8);
    }
    android::Fence::Fence(this_01,param_5);
    sp<android::Fence>::operator=(this_00,this_01);
  }
  else {
    uVar3 = 0xb4b;
    pcVar2 = "ERR(%s[%d]):invalid fenceType(%d), frameCount(%d), index(%d)";
    iVar1 = DAT_00079a7c + 0x799f6;
LAB_00079a46:
    __android_log_print(6,iVar1,pcVar2,"ExynosCameraFence",uVar3,param_2,param_3,param_4);
  }
  return this;
}


