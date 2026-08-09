/* Function: HAL_set_torch_mode   @   00014a8c */
/* Signature: undefined __stdcall HAL_set_torch_mode(char * param_1, bool param_2) */

/* android::HAL_set_torch_mode(char const*, bool) */

void android::HAL_set_torch_mode(char *param_1,bool param_2)

{
  set_torch_mode_common_internal(param_1,param_2,0);
  return;
}


