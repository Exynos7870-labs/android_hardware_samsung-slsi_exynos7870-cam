/* Function: isFrameFactory   @   0007efd6 */
/* Signature: undefined __thiscall isFrameFactory(ExynosCamera3Request * this, int param_1) */

/* virtual thunk to android::ExynosCamera3Request::isFrameFactory(int) */

void __thiscall
android::ExynosCamera3Request::isFrameFactory(ExynosCamera3Request *this,int param_1)

{
  ExynosCamera3Request *pEVar1;
  
  pEVar1 = this + *(int *)(*(int *)this + -0x90);
                    /* WARNING: Could not recover jumptable at 0x0007effc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(this + *(int *)(*(int *)this + -0x90)) + 0x110))
            (pEVar1,param_1,pEVar1 + 0x17a58,pEVar1 + 0x17a64);
  return;
}


