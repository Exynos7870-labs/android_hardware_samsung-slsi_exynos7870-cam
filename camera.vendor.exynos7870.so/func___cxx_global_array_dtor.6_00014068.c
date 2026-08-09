/* Function: __cxx_global_array_dtor.6   @   00014068 */
/* Signature: undefined __cxx_global_array_dtor.6(void) */

void __cxx_global_array_dtor_6(void)

{
  int iVar1;
  
  iVar1 = 0x10;
  do {
    pthread_mutex_destroy((pthread_mutex_t *)(DAT_00014080 + 0x14072 + iVar1));
    iVar1 = iVar1 + -4;
  } while (iVar1 != -4);
  return;
}


