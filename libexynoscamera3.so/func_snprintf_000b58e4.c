/* Function: snprintf   @   000b58e4 */
/* Signature: undefined __stdcall snprintf(char * param_1, uint param_2, char * param_3, ...) */

/* snprintf(char*, unsigned int pass_object_size1, char const*, ...) */

void snprintf(char *param_1,uint param_2,char *param_3,...)

{
  int iVar1;
  
  iVar1 = **(int **)(DAT_000b5920 + 0xb58f2);
  __vsnprintf_chk(param_1,param_3,0,param_2,&DAT_000b5924,&stack0x00000000,&stack0x00000000);
  if (**(int **)(DAT_000b5928 + 0xb5910) != iVar1) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


