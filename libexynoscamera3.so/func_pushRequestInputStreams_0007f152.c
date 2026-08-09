/* Function: pushRequestInputStreams   @   0007f152 */
/* Signature: undefined __thiscall pushRequestInputStreams(ExynosCamera3Request * this, int param_1) */

/* virtual thunk to android::ExynosCamera3Request::pushRequestInputStreams(int) */

undefined4 __thiscall
android::ExynosCamera3Request::pushRequestInputStreams(ExynosCamera3Request *this,int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(this + *(int *)(*(int *)this + -0xc4) + 0x17a54);
  piVar1 = operator_new(0xc);
  *piVar1 = param_1;
  piVar1[2] = iVar2;
  piVar1[1] = *(int *)(iVar2 + 4);
  *(int **)(*(int *)(iVar2 + 4) + 8) = piVar1;
  *(int **)(iVar2 + 4) = piVar1;
  return 0;
}


