/* Function: snprintf   @   00082608 */
/* Signature: undefined __stdcall snprintf(char * param_1, uint param_2, char * param_3, ...) */

/* snprintf(char*, unsigned int pass_object_size1, char const*, ...) */

void snprintf(char *param_1,uint param_2,char *param_3,...)

{
  int iVar1;
  
  iVar1 = **(int **)(DAT_00082640 + 0x82616);
  __vsnprintf_chk(param_1,2,0,2,&DAT_00082644,&stack0x00000000,&stack0x00000000);
  if (**(int **)(DAT_0008264c + 0x82632) != iVar1) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


