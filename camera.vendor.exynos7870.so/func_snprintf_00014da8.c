/* Function: snprintf   @   00014da8 */
/* Signature: undefined __stdcall snprintf(char * param_1, uint param_2, char * param_3, ...) */

/* snprintf(char*, unsigned int pass_object_size1, char const*, ...) */

void snprintf(char *param_1,uint param_2,char *param_3,...)

{
  int iVar1;
  undefined4 in_r3;
  int *piVar2;
  
  piVar2 = *(int **)(DAT_00014ddc + 0x14db4);
  iVar1 = *piVar2;
  __vsnprintf_chk(param_1,param_3,0,param_2,in_r3,&stack0x00000000,&stack0x00000000);
  if (*piVar2 != iVar1) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


