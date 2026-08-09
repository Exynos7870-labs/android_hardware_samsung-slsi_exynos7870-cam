/* Function: __cxx_global_array_dtor   @   00014014 */
/* Signature: undefined __cxx_global_array_dtor(void) */

void __cxx_global_array_dtor(void)

{
  int iVar1;
  
  iVar1 = 0x10;
  do {
    pthread_mutex_destroy((pthread_mutex_t *)(DAT_0001402c + 0x1401e + iVar1));
    iVar1 = iVar1 + -4;
  } while (iVar1 != -4);
  return;
}


