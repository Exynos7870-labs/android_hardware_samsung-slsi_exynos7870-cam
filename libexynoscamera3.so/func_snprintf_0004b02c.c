/* Function: snprintf   @   0004b02c */
/* Signature: undefined __stdcall snprintf(char * param_1, uint param_2, char * param_3, ...) */

/* snprintf(char*, unsigned int pass_object_size1, char const*, ...) */

void snprintf(char *param_1,uint param_2,char *param_3,...)

{
  int iVar1;
  undefined4 in_r3;
  
  iVar1 = **(int **)(DAT_0004b064 + 0x4b038);
  __vsnprintf_chk(param_1,param_3,0,param_2,in_r3,&stack0x00000000,&stack0x00000000);
  if (**(int **)(DAT_0004b068 + 0x4b056) != iVar1) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


