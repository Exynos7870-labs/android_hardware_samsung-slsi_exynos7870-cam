/* Function: __cxx_global_array_dtor.4   @   0001404c */
/* Signature: undefined __cxx_global_array_dtor.4(void) */

void __cxx_global_array_dtor_4(void)

{
  int iVar1;
  
  iVar1 = 0x10;
  do {
    pthread_mutex_destroy((pthread_mutex_t *)(DAT_00014064 + 0x14056 + iVar1));
    iVar1 = iVar1 + -4;
  } while (iVar1 != -4);
  return;
}


