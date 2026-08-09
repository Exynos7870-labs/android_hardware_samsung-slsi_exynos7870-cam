/* Function: _Unwind_GetLanguageSpecificData   @   000c999c */
/* Signature: undefined _Unwind_GetLanguageSpecificData(void) */

void _Unwind_GetLanguageSpecificData(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_34 [8];
  undefined4 local_2c;
  int local_c;
  
  local_c = **(int **)(DAT_000c99d0 + 0xc99a6);
  iVar1 = unw_get_proc_info(param_1,auStack_34);
  if (iVar1 != 0) {
    local_2c = 0;
  }
  if (**(int **)(DAT_000c99d4 + 0xc99c2) != local_c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_2c);
  }
  return;
}


