/* Function: setParam   @   0006d32c */
/* Signature: undefined __stdcall setParam(v4l2_streamparm param_1) */

/* android::ExynosCameraPipe::setParam(v4l2_streamparm) */

int android::ExynosCameraPipe::setParam
              (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar3 = param_1 + 0x1ac;
  uVar4 = 0x21a;
  local_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  __android_log_print(3,DAT_0006d3bc + 0x6d34e,DAT_0006d3c0 + 0x6d354,
                      *(undefined4 *)(param_1 + 0xfc0),iVar3,"setParam",0x21a);
  piVar1 = *(int **)(param_1 + 0x1a4);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,DAT_0006d3cc + 0x6d394,DAT_0006d3d0 + 0x6d396,
                        *(undefined4 *)(param_1 + 0xfc0),iVar3,"setParam",uVar4);
    iVar2 = -0x26;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0xdc))(piVar1,&local_c);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      __android_log_print(6,DAT_0006d3c4 + 0x6d37c,DAT_0006d3c8 + 0x6d37e,
                          *(undefined4 *)(param_1 + 0xfc0),iVar3,"setParam",uVar4);
    }
  }
  return iVar2;
}


