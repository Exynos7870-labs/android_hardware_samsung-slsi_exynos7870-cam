/* Function: __aeabi_unwind_cpp_pr0   @   00017e20 */
/* Signature: undefined __aeabi_unwind_cpp_pr0(void) */

void __aeabi_unwind_cpp_pr0(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 auStack_3c [8];
  int *local_34;
  int local_14;
  
  piVar3 = *(int **)(DAT_00017e74 + 0x17e30);
  local_14 = *piVar3;
  iVar1 = unw_get_proc_info(param_3,auStack_3c);
  if ((*(byte *)(param_2 + 0x50) & 1) == 0) {
    if (iVar1 != 0) {
      local_34 = (int *)0x0;
    }
    if (*local_34 != 0) {
      uVar2 = 9;
      goto LAB_00017e62;
    }
  }
  iVar1 = unw_step(param_3);
  uVar2 = 9;
  if (iVar1 == 1) {
    uVar2 = 8;
  }
LAB_00017e62:
  if (*piVar3 != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}


