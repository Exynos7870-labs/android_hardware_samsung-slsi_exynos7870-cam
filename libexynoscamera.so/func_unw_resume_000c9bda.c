/* Function: unw_resume   @   000c9bda */
/* Signature: undefined unw_resume(void) */

undefined4 unw_resume(int *param_1)

{
  (**(code **)(*param_1 + 0x28))();
  return 0xffffe674;
}


