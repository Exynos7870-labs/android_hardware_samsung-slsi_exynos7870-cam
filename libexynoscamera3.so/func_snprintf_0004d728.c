/* Function: snprintf   @   0004d728 */
/* Signature: undefined __stdcall snprintf(char * param_1, uint param_2, char * param_3, ...) */

/* snprintf(char*, unsigned int pass_object_size1, char const*, ...) */

void snprintf(char *param_1,uint param_2,char *param_3,...)

{
  int iVar1;
  
  iVar1 = **(int **)(DAT_0004d760 + 0x4d736);
  __vsnprintf_chk(param_1,0x1e,0,0x1e,&DAT_0004d764,&stack0x00000000,&stack0x00000000);
  if (**(int **)(DAT_0004d76c + 0x4d752) != iVar1) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


