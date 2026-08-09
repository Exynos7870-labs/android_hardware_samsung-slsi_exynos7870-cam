/* Function: _Unwind_GetRegionStart   @   000b5234 */
/* Signature: undefined _Unwind_GetRegionStart(void) */

void _Unwind_GetRegionStart(undefined4 param_1)

{
  int iVar1;
  undefined4 local_34 [10];
  int local_c;
  
  local_c = **(int **)(DAT_000b5268 + 0xb523e);
  iVar1 = unw_get_proc_info(param_1,local_34);
  if (iVar1 != 0) {
    local_34[0] = 0;
  }
  if (**(int **)(DAT_000b526c + 0xb525a) != local_c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_34[0]);
  }
  return;
}


