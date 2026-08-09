/* Function: snprintf   @   000882ec */
/* Signature: undefined __stdcall snprintf(char * param_1, uint param_2, char * param_3, ...) */

/* snprintf(char*, unsigned int pass_object_size1, char const*, ...) */

void snprintf(char *param_1,uint param_2,char *param_3,...)

{
  int iVar1;
  
  iVar1 = **(int **)(DAT_00088324 + 0x882fa);
  __vsnprintf_chk(param_1,0x14,0,0x14,"jpegSaveThread%d",&stack0x00000000,&stack0x00000000);
  if (**(int **)(DAT_0008833c + 0x88316) != iVar1) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


