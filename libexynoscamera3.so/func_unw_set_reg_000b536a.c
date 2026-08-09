/* Function: unw_set_reg   @   000b536a */
/* Signature: undefined unw_set_reg(void) */

undefined4 unw_set_reg(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*param_1 + 8))(param_1);
  if (iVar1 == 1) {
    (**(code **)(*param_1 + 0x10))(param_1,param_2,param_3);
    if (param_2 == -1) {
      uVar2 = 0;
      (**(code **)(*param_1 + 0x34))(param_1,0);
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0xffffe672;
  }
  return uVar2;
}


