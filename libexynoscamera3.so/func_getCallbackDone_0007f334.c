/* Function: getCallbackDone   @   0007f334 */
/* Signature: undefined __thiscall getCallbackDone(ExynosCamera3Request * this, TYPE param_1) */

/* virtual thunk to
   android::ExynosCamera3Request::getCallbackDone(android::EXYNOS_REQUEST_RESULT::TYPE) */

void __thiscall
android::ExynosCamera3Request::getCallbackDone(ExynosCamera3Request *this,undefined4 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0007f34a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(this + *(int *)(*(int *)this + -0xd4)) + 0x11c))
            (this + *(int *)(*(int *)this + -0xd4),param_2,
             this + *(int *)(*(int *)this + -0xd4) + 0x17a38);
  return;
}


