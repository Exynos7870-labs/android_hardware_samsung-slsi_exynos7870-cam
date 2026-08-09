/* Function: __atexit_handler_wrapper   @   00042870 */
/* Signature: undefined __atexit_handler_wrapper(void) */

void __atexit_handler_wrapper(code *param_1)

{
  if (param_1 != (code *)0x0) {
    (*param_1)();
  }
  return;
}


