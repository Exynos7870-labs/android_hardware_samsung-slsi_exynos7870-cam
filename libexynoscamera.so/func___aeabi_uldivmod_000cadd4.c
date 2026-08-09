/* Function: __aeabi_uldivmod   @   000cadd4 */
/* Signature: undefined __aeabi_uldivmod(void) */

void __aeabi_uldivmod(int param_1,int param_2,int param_3,int param_4)

{
  if (param_4 != 0 || param_3 != 0) {
    __gnu_uldivmod_helper();
    return;
  }
  if (param_2 != 0 || param_1 != 0) {
    param_2 = -1;
    param_1 = -1;
  }
                    /* WARNING: Could not recover jumptable at 0x0004a388. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR___aeabi_idiv0_000f1fbc)(param_1,param_2);
  return;
}


