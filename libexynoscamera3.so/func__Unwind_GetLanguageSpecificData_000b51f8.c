/* Function: _Unwind_GetLanguageSpecificData   @   000b51f8 */
/* Signature: undefined _Unwind_GetLanguageSpecificData(void) */

void _Unwind_GetLanguageSpecificData(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_34 [8];
  undefined4 local_2c;
  int local_c;
  
  local_c = **(int **)(DAT_000b522c + 0xb5202);
  iVar1 = unw_get_proc_info(param_1,auStack_34);
  if (iVar1 != 0) {
    local_2c = 0;
  }
  if (**(int **)(DAT_000b5230 + 0xb521e) != local_c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_2c);
  }
  return;
}


