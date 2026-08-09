/* Function: unw_step   @   00017e78 */
/* Signature: undefined unw_step(void) */

void unw_step(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00017e7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x20))();
  return;
}


