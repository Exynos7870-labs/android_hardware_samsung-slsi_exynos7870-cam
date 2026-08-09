/* Function: getPipeInfo   @   0006dcd4 */
/* Signature: undefined __stdcall getPipeInfo(int * param_1, int * param_2, int * param_3, int param_4) */

/* android::ExynosCameraPipe::getPipeInfo(int*, int*, int*, int) */

void android::ExynosCameraPipe::getPipeInfo(int *param_1,int *param_2,int *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  undefined4 local_18;
  int local_14;
  
  local_14 = **(int **)(DAT_0006dd80 + 0x6dce2);
  if ((int *)param_1[0x69] == (int *)0x0) {
    __android_log_print(6,DAT_0006ddf0 + 0x6dd46,DAT_0006ddf4 + 0x6dd40,param_1[0x3f0],
                        param_1 + 0x6b,"getPipeInfo");
  }
  else {
    local_18 = 0;
    iVar1 = (**(code **)(*(int *)param_1[0x69] + 0x54))();
    if (iVar1 < 0) {
      iVar4 = param_1[0x3f0];
      pcVar3 = "[CAM_ID(%d)][%s]-ERR(%s):getSize fail";
      iVar1 = DAT_0006ddc4 + 0x6dd64;
    }
    else {
      uVar2 = (**(code **)(*(int *)param_1[0x69] + 0x44))((int *)param_1[0x69],param_4,&local_18,0);
      if (uVar2 < 0x80000000) goto LAB_0006dd68;
      iVar4 = param_1[0x3f0];
      pcVar3 = "[CAM_ID(%d)][%s]-ERR(%s):getColorFormat fail";
      iVar1 = DAT_0006dd90 + 0x6dd2c;
    }
    __android_log_print(6,iVar1,pcVar3,iVar4,param_1 + 0x6b,"getPipeInfo");
  }
LAB_0006dd68:
  iVar1 = **(int **)(DAT_0006ddf8 + 0x6dd70) - local_14;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


