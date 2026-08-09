/* Function: _Unwind_Resume   @   000c9910 */
/* Signature: noreturn undefined _Unwind_Resume(void) */

void _Unwind_Resume(_Unwind_Control_Block *param_1)

{
  FILE *__stream;
  unw_cursor_t auStack_870 [1120];
  unw_context_t auStack_410 [1024];
  
  unw_getcontext(auStack_410);
  unwind_phase2(auStack_410,auStack_870,param_1,true);
  __stream = (FILE *)(*(int *)(DAT_000c9980 + 0xc993e) + 0xa8);
  fprintf(__stream,(char *)(DAT_000c9984 + 0xc9952),"_Unwind_Resume",DAT_000c9988 + 0xc9944,0x2ce,
          "_Unwind_Resume() can\'t return");
  fflush(__stream);
                    /* WARNING: Subroutine does not return */
  abort();
}


