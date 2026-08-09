/* Function: __cxx_global_array_dtor.8   @   00014084 */
/* Signature: undefined __cxx_global_array_dtor.8(void) */

void __cxx_global_array_dtor_8(void)

{
  int iVar1;
  
  iVar1 = 0x10;
  do {
    pthread_mutex_destroy((pthread_mutex_t *)(DAT_0001409c + 0x1408e + iVar1));
    iVar1 = iVar1 + -4;
  } while (iVar1 != -4);
  return;
}


