/* Function: _Unwind_Resume   @   000b516c */
/* Signature: noreturn undefined _Unwind_Resume(void) */

void _Unwind_Resume(_Unwind_Control_Block *param_1)

{
  FILE *__stream;
  unw_cursor_t auStack_870 [1120];
  unw_context_t auStack_410 [1024];
  
  unw_getcontext(auStack_410);
  unwind_phase2(auStack_410,auStack_870,param_1,true);
  __stream = (FILE *)(*(int *)(DAT_000b51dc + 0xb519a) + 0xa8);
  fprintf(__stream,(char *)(DAT_000b51e0 + 0xb51ae),"_Unwind_Resume",DAT_000b51e4 + 0xb51a0,0x2ce,
          "_Unwind_Resume() can\'t return");
  fflush(__stream);
                    /* WARNING: Subroutine does not return */
  abort();
}


