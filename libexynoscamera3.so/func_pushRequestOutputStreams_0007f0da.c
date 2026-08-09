/* Function: pushRequestOutputStreams   @   0007f0da */
/* Signature: undefined __thiscall pushRequestOutputStreams(ExynosCamera3Request * this, int param_1) */

/* virtual thunk to android::ExynosCamera3Request::pushRequestOutputStreams(int) */

undefined4 __thiscall
android::ExynosCamera3Request::pushRequestOutputStreams(ExynosCamera3Request *this,int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(this + *(int *)(*(int *)this + -0xbc) + 0x17a4c);
  piVar1 = operator_new(0xc);
  *piVar1 = param_1;
  piVar1[2] = iVar2;
  piVar1[1] = *(int *)(iVar2 + 4);
  *(int **)(*(int *)(iVar2 + 4) + 8) = piVar1;
  *(int **)(iVar2 + 4) = piVar1;
  return 0;
}


