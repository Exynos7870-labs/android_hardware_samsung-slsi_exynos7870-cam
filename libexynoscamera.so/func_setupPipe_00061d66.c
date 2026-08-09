/* Function: setupPipe   @   00061d66 */
/* Signature: undefined __thiscall setupPipe(ExynosCameraMCPipe * this, ExynosCameraPipeInfo * param_1, int * param_2) */

/* virtual thunk to android::ExynosCameraMCPipe::setupPipe(android::ExynosCameraPipeInfo*, int*) */

void __thiscall
android::ExynosCameraMCPipe::setupPipe
          (ExynosCameraMCPipe *this,ExynosCameraPipeInfo *param_1,int *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00061d78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(this + *(int *)(*(int *)this + -0x20)) + 0x1c))
            (this + *(int *)(*(int *)this + -0x20),param_1,param_2,0);
  return;
}


