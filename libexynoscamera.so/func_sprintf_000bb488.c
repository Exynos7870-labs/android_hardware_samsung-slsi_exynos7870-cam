/* Function: sprintf   @   000bb488 */
/* Signature: undefined __stdcall sprintf(char * param_1, char * param_2, ...) */

/* sprintf(char*, char const* pass_object_size1, ...) */

void sprintf(char *param_1,char *param_2,...)

{
  int iVar1;
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 local_4;
  
  iVar1 = **(int **)(DAT_000bb4c8 + 0xbb498);
  local_4 = in_r3;
  __vsprintf_chk(param_1,0,100,in_r2,&local_4,&local_4);
  if (**(int **)(DAT_000bb4cc + 0xbb4b4) != iVar1) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


