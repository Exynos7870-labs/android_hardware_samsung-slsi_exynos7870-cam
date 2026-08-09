/* Function: _Unwind_GetRegionStart   @   000c99d8 */
/* Signature: undefined _Unwind_GetRegionStart(void) */

void _Unwind_GetRegionStart(undefined4 param_1)

{
  int iVar1;
  undefined4 local_34 [10];
  int local_c;
  
  local_c = **(int **)(DAT_000c9a0c + 0xc99e2);
  iVar1 = unw_get_proc_info(param_1,local_34);
  if (iVar1 != 0) {
    local_34[0] = 0;
  }
  if (**(int **)(DAT_000c9a10 + 0xc99fe) != local_c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_34[0]);
  }
  return;
}


