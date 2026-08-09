/* Function: sprintf   @   000a8374 */
/* Signature: undefined __stdcall sprintf(char * param_1, char * param_2, ...) */

/* sprintf(char*, char const* pass_object_size1, ...) */

void sprintf(char *param_1,char *param_2,...)

{
  int iVar1;
  undefined4 in_r3;
  undefined4 local_4;
  
  iVar1 = **(int **)(DAT_000a83b4 + 0xa8382);
  local_4 = in_r3;
  __vsprintf_chk(param_1,0,5,&DAT_000a83b8,&local_4,&local_4);
  if (**(int **)(DAT_000a83bc + 0xa839e) != iVar1) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


