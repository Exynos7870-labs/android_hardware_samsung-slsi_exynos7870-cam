/* Function: _Unwind_DeleteException   @   000b5270 */
/* Signature: undefined _Unwind_DeleteException(void) */

void _Unwind_DeleteException(int param_1)

{
  if (*(code **)(param_1 + 8) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000b5278. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 8))(1);
    return;
  }
  return;
}


