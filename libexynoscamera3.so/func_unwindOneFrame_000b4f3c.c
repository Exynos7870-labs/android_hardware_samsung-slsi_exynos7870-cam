/* Function: unwindOneFrame   @   000b4f3c */
/* Signature: undefined __stdcall unwindOneFrame(uint param_1, _Unwind_Control_Block * param_2, _Unwind_Context * param_3) */

/* (anonymous namespace)::unwindOneFrame(unsigned int, _Unwind_Control_Block*, _Unwind_Context*) */

void (anonymous_namespace)::unwindOneFrame
               (uint param_1,_Unwind_Control_Block *param_2,_Unwind_Context *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_3c [8];
  int *local_34;
  int local_14;
  
  local_14 = **(int **)(DAT_000b4f90 + 0xb4f4c);
  unw_get_proc_info(param_2,auStack_3c);
  if (((*(byte *)(param_1 + 0x50) & 1) == 0) && (*local_34 != 0)) {
    uVar1 = 9;
  }
  else {
    iVar2 = unw_step(param_2);
    uVar1 = 9;
    if (iVar2 == 1) {
      uVar1 = 8;
    }
  }
  if (**(int **)(DAT_000b4f94 + 0xb4f80) != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1);
  }
  return;
}


