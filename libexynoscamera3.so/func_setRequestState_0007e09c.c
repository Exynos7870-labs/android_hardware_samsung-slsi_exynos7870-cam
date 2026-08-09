/* Function: setRequestState   @   0007e09c */
/* Signature: undefined __thiscall setRequestState(ExynosCamera3Request * this, STATE param_1) */

/* virtual thunk to android::ExynosCamera3Request::setRequestState(android::EXYNOS_REQUEST::STATE)
    */

undefined4 __thiscall
android::ExynosCamera3Request::setRequestState(ExynosCamera3Request *this,uint param_2)

{
  if (param_2 < 2) {
    *(uint *)(this + *(int *)(*(int *)this + -0x48) + 0x17a1c) = param_2;
  }
  else {
    __android_log_print(6,DAT_0007e0dc + 0x7e0ce,DAT_0007e0e0 + 0x7e0c8,DAT_0007e0e4 + 0x7e0d0,0x2c8
                        ,param_2);
  }
  return 0;
}


