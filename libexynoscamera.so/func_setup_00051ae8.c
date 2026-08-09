/* Function: setup   @   00051ae8 */
/* Signature: undefined __stdcall setup(ExynosCamera * param_1, _func_bool * param_2, char * param_3, int param_4) */

/* ExynosCameraThread<android::ExynosCamera>::setup(android::ExynosCamera*, bool
   (android::ExynosCamera::*)(), char const*, int) */

undefined4
ExynosCameraThread<android::ExynosCamera>::setup
          (ExynosCamera *param_1,_func_bool *param_2,char *param_3,int param_4)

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


