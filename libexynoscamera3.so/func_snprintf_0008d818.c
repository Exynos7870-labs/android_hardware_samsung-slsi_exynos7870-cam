/* Function: snprintf   @   0008d818 */
/* Signature: undefined __stdcall snprintf(char * param_1, uint param_2, char * param_3, ...) */

/* snprintf(char*, unsigned int pass_object_size1, char const*, ...) */

void snprintf(char *param_1,uint param_2,char *param_3,...)

{
  int iVar1;
  
  iVar1 = **(int **)(DAT_0008d850 + 0x8d826);
  __vsnprintf_chk(param_1,2,0,2,&DAT_0008d854,&stack0x00000000,&stack0x00000000);
  if (**(int **)(DAT_0008d85c + 0x8d842) != iVar1) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


