/* Function: setMetaCtlCropRegion   @   0004b55c */
/* Signature: undefined __stdcall setMetaCtlCropRegion(camera2_shot_ext * param_1, int param_2, int param_3, int param_4, int param_5, int param_6, float param_7) */

/* android::setMetaCtlCropRegion(camera2_shot_ext*, int, int, int, int, int, float) */

void android::setMetaCtlCropRegion
               (camera2_shot_ext *param_1,int param_2,int param_3,int param_4,int param_5,
               int param_6,float param_7)

{
  int iVar1;
  undefined4 uVar2;
  float in_stack_00000008;
  int local_30;
  int iStack_2c;
  uint local_28;
  uint local_24;
  int local_20;
  
  local_20 = **(int **)(DAT_0004b60c + 0x4b56e);
  local_28 = 0;
  local_24 = 0;
  local_30 = 0;
  iStack_2c = 0;
  iVar1 = getCropRectAlign(param_3,param_4,param_5,param_6,(int *)&local_24,(int *)&local_28,
                           &iStack_2c,&local_30,0x10,2,param_2,in_stack_00000008);
  if (iVar1 == 0) {
    local_24 = local_24 + 1 & 0xfffffffe;
    local_28 = local_28 + 1 & 0xfffffffe;
    *(uint *)(param_1 + 0x3a4) = local_24;
    *(uint *)(param_1 + 0x3a8) = local_28;
    *(int *)(param_1 + 0x3ac) = iStack_2c;
    *(int *)(param_1 + 0x3b0) = local_30;
    uVar2 = 0;
  }
  else {
    __android_log_print(6,DAT_0004b610 + 0x4b5c0,"ERR(%s):getCropRectAlign(%d, %d, %d, %d) fail",
                        "setMetaCtlCropRegion",param_3,param_4,param_5,param_6);
    uVar2 = 0xffffffea;
  }
  if (**(int **)(DAT_0004b65c + 0x4b5fa) != local_20) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}


