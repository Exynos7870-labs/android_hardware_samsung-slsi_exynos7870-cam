/* Function: msgTypeEnabled   @   0008a878 */
/* Signature: undefined __stdcall msgTypeEnabled(int param_1) */

/* android::ExynosCamera::msgTypeEnabled(int) */

undefined4 android::ExynosCamera::msgTypeEnabled(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x2c) == 0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x000cc070. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*(code *)(DAT_000cc074 + 0xcc078))();
  return uVar1;
}


