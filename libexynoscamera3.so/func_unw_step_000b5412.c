/* Function: unw_step   @   000b5412 */
/* Signature: undefined unw_step(void) */

void unw_step(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000b5416. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x20))();
  return;
}


