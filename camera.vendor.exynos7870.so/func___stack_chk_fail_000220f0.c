/* Function: __stack_chk_fail   @   000220f0 */
/* Signature: noreturn undefined __stack_chk_fail(void) */

/* WARNING: Control flow encountered bad instruction data */

void __stack_chk_fail(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


