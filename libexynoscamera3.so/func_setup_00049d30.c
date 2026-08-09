/* Function: setup   @   00049d30 */
/* Signature: undefined __stdcall setup(ExynosCamera3 * param_1, _func_bool * param_2, char * param_3, int param_4) */

/* ExynosCameraThread<android::ExynosCamera3>::setup(android::ExynosCamera3*, bool
   (android::ExynosCamera3::*)(), char const*, int) */

undefined4
ExynosCameraThread<android::ExynosCamera3>::setup
          (ExynosCamera3 *param_1,_func_bool *param_2,char *param_3,int param_4)

{
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  
  *(_func_bool **)(param_1 + 0x24) = param_2;
  *(undefined4 *)(param_1 + 0x28) = in_stack_00000000;
  *(char **)(param_1 + 0x2c) = param_3;
  *(int *)(param_1 + 0x30) = param_4;
  *(undefined4 *)(param_1 + 0x34) = in_stack_00000004;
  return 0;
}


