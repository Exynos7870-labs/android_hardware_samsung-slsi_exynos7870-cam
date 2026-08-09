/* Function: _Unwind_RaiseException   @   000c974c */
/* Signature: undefined _Unwind_RaiseException(void) */

void _Unwind_RaiseException(_Unwind_Control_Block *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_8a0 [3];
  code *local_894;
  undefined4 local_88c;
  undefined4 local_880;
  unw_cursor_t auStack_878 [1120];
  unw_context_t auStack_418 [1028];
  int local_14;
  
  local_14 = **(int **)(DAT_000c97ec + 0xc975e);
  unw_getcontext(auStack_418);
  *(undefined4 *)(param_1 + 0xc) = 0;
  unw_init_local(auStack_878,auStack_418);
  iVar1 = unw_get_proc_info(auStack_878,local_8a0);
  if (iVar1 == 0) {
    do {
      if (local_894 != (code *)0x0) {
        *(undefined4 *)(param_1 + 0x48) = local_8a0[0];
        *(undefined4 *)(param_1 + 0x4c) = local_880;
        *(undefined4 *)(param_1 + 0x50) = local_88c;
        iVar1 = (*local_894)(0,param_1,auStack_878);
        if (iVar1 != 8) {
          if (iVar1 == 6) {
            unwind_phase2(auStack_418,auStack_878,param_1,false);
            uVar2 = 2;
            goto LAB_000c97b2;
          }
          if (iVar1 == 9) {
            uVar2 = 9;
            goto LAB_000c97b2;
          }
          break;
        }
      }
      iVar1 = unw_get_proc_info(auStack_878,local_8a0);
    } while (iVar1 == 0);
  }
  uVar2 = 3;
LAB_000c97b2:
  if (**(int **)(DAT_000c97f0 + 0xc97bc) != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}


