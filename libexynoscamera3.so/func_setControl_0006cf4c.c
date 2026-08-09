/* Function: setControl   @   0006cf4c */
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
  __android_log_print(3,DAT_0006cfd8 + 0x6cf72,DAT_0006cfdc + 0x6cf74,
                      *(undefined4 *)(param_1 + 0xfc0),iVar3,DAT_0006cfd4 + 0x6cf6e,0x1e4);
  piVar1 = *(int **)(param_1 + 0x1a4);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,DAT_0006cff0 + 0x6cfba,DAT_0006cff4 + 0x6cfc0,
                        *(undefined4 *)(param_1 + 0xfc0),iVar3,DAT_0006cfec + 0x6cfb4,uVar4);
    iVar2 = -0x26;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x74))(piVar1,param_2,param_3);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      __android_log_print(6,DAT_0006cfe4 + 0x6cf9e,DAT_0006cfe8 + 0x6cfa4,
                          *(undefined4 *)(param_1 + 0xfc0),iVar3,DAT_0006cfe0 + 0x6cf98,uVar4);
    }
  }
  return iVar2;
}


