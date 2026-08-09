/* Function: setControl   @   0006d100 */
/* Signature: undefined __stdcall setControl(int param_1, int param_2, NODE_TYPE param_3) */

/* android::ExynosCameraPipe::setControl(int, int, android::NODE_TYPE) */

int android::ExynosCameraPipe::setControl(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = 0x1e4;
  iVar3 = param_1 + 0x1ac;
  __android_log_print(3,DAT_0006d18c + 0x6d126,DAT_0006d190 + 0x6d128,
                      *(undefined4 *)(param_1 + 0xfc0),iVar3,DAT_0006d188 + 0x6d122,0x1e4);
  piVar1 = *(int **)(param_1 + 0x1a4);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,DAT_0006d1a4 + 0x6d16e,DAT_0006d1a8 + 0x6d174,
                        *(undefined4 *)(param_1 + 0xfc0),iVar3,DAT_0006d1a0 + 0x6d168,uVar4);
    iVar2 = -0x26;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x74))(piVar1,param_2,param_3);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      __android_log_print(6,DAT_0006d198 + 0x6d152,DAT_0006d19c + 0x6d158,
                          *(undefined4 *)(param_1 + 0xfc0),iVar3,DAT_0006d194 + 0x6d14c,uVar4);
    }
  }
  return iVar2;
}


