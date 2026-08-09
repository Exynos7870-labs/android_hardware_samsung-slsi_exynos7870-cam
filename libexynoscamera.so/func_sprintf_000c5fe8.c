/* Function: sprintf   @   000c5fe8 */
/* Signature: undefined __stdcall sprintf(char * param_1, char * param_2, ...) */

/* sprintf(char*, char const* pass_object_size1, ...) */

void sprintf(char *param_1,char *param_2,...)

{
  int iVar1;
  undefined4 in_r3;
  undefined4 local_4;
  
  iVar1 = **(int **)(DAT_000c6028 + 0xc5ff6);
  local_4 = in_r3;
  __vsprintf_chk(param_1,0,5,&DAT_000c602c,&local_4,&local_4);
  if (**(int **)(DAT_000c6030 + 0xc6012) != iVar1) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


