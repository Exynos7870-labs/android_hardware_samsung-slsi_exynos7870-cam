/* Function: unwind_phase2   @   000b5050 */
/* Signature: undefined __stdcall unwind_phase2(unw_context_t * param_1, unw_cursor_t * param_2, _Unwind_Control_Block * param_3, bool param_4) */

/* unwind_phase2(unw_context_t*, unw_cursor_t*, _Unwind_Control_Block*, bool) */

void unwind_phase2(unw_context_t *param_1,unw_cursor_t *param_2,_Unwind_Control_Block *param_3,
                  bool param_4)

{
  int iVar1;
  FILE *__stream;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_54;
  undefined4 local_50 [3];
  code *local_44;
  undefined4 local_3c;
  undefined4 local_30;
  int local_28;
  int local_24;
  
  local_24 = **(int **)(DAT_000b5144 + 0xb5064);
  unw_init_local(param_2,param_1);
  iVar2 = 1;
  do {
    uVar3 = 1;
    if ((param_4 != false) && (uVar3 = 2, iVar2 == 0)) {
      unw_set_reg(param_2,0xffffffff,*(undefined4 *)(param_3 + 0x10));
      param_4 = false;
    }
    unw_get_reg(param_2,0xfffffffe,&local_28);
    iVar1 = unw_get_proc_info(param_2,local_50);
    if (iVar1 != 0) goto LAB_000b50fa;
    if (local_44 != (code *)0x0) {
      *(undefined4 *)(param_3 + 0x48) = local_50[0];
      *(undefined4 *)(param_3 + 0x4c) = local_30;
      *(undefined4 *)(param_3 + 0x50) = local_3c;
      iVar1 = (*local_44)(uVar3,param_3,param_2);
      if (iVar1 == 7) {
        unw_get_reg(param_2,0xffffffff,&local_54);
        *(undefined4 *)(param_3 + 0x10) = local_54;
        unw_resume(param_2);
LAB_000b50fa:
        if (**(int **)(DAT_000b5168 + 0xb5102) != local_24) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
      if (iVar1 != 8) {
        if (iVar1 == 9) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        goto LAB_000b50fa;
      }
      if (local_28 == *(int *)(param_3 + 0x20)) {
        __stream = (FILE *)(*(int *)(DAT_000b514c + 0xb512a) + 0xa8);
        fprintf(__stream,(char *)(DAT_000b5150 + 0xb5130),"unwind_phase2",DAT_000b5154 + 0xb5124,
                0x268,DAT_000b5148 + 0xb5120);
        fflush(__stream);
                    /* WARNING: Subroutine does not return */
        abort();
      }
    }
    iVar2 = iVar2 + -1;
  } while( true );
}


