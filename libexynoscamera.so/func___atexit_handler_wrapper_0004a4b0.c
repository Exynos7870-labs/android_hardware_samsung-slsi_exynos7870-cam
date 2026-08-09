/* Function: __atexit_handler_wrapper   @   0004a4b0 */
/* Signature: undefined __atexit_handler_wrapper(void) */

void __atexit_handler_wrapper(code *param_1)

{
  if (param_1 != (code *)0x0) {
    (*param_1)();
  }
  return;
}


