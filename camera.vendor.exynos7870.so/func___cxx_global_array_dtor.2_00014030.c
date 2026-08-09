/* Function: __cxx_global_array_dtor.2   @   00014030 */
/* Signature: undefined __cxx_global_array_dtor.2(void) */

void __cxx_global_array_dtor_2(void)

{
  int iVar1;
  
  iVar1 = 0x10;
  do {
    pthread_mutex_destroy((pthread_mutex_t *)(DAT_00014048 + 0x1403a + iVar1));
    iVar1 = iVar1 + -4;
  } while (iVar1 != -4);
  return;
}


