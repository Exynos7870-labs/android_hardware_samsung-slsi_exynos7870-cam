/* Function: open   @   000581f0 */
/* Signature: undefined __thiscall open(ExynosCameraNodeJpegHAL * this, int param_1, bool param_2) */

/* android::ExynosCameraNodeJpegHAL::open(int, bool) */

void __thiscall
android::ExynosCameraNodeJpegHAL::open(ExynosCameraNodeJpegHAL *this,int param_1,bool param_2)

{
  int iVar1;
  ExynosJpegEncoderForCamera *this_00;
  int *piVar2;
  ExynosCameraNodeJpegHAL *pEVar3;
  char *extraout_r2;
  char local_40 [4];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined2 uStack_34;
  undefined2 local_32;
  undefined2 uStack_30;
  undefined4 uStack_2e;
  undefined4 uStack_2a;
  undefined4 uStack_26;
  int local_1c;
  
  local_1c = **(int **)(DAT_0005835c + 0x58202);
  __android_log_print(3,DAT_00058368 + 0x5822a,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]):open",
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0x214),
                      this + *(int *)(*(int *)this + -0xc) + 0x12,&DAT_00058360,0xc1);
  pEVar3 = this + *(int *)(*(int *)this + -0xc);
  if (*(int *)(pEVar3 + 0x11d0) == 2) {
    uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_26 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_30 = 0;
    local_40[0] = '\0';
    local_40[1] = '\0';
    local_40[2] = '\0';
    local_40[3] = '\0';
    uStack_34 = (undefined2)uStack_26;
    local_32 = (undefined2)((uint)uStack_26 >> 0x10);
    uStack_2e = uStack_3c;
    uStack_2a = uStack_38;
    snprintf(local_40,(uint)pEVar3,extraout_r2);
    if (*(int *)(this + 4) == 0) {
      this_00 = operator_new(0x400);
      piVar2 = (int *)ExynosJpegEncoderForCamera::ExynosJpegEncoderForCamera(this_00,param_2);
      *(int **)(this + 4) = piVar2;
      iVar1 = (**(code **)(*piVar2 + 0xc))();
      if (iVar1 != 0) {
        __android_log_print(6,DAT_000583a4 + 0x5831a,DAT_000583a8 + 0x58304,
                            *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0x214),
                            this + *(int *)(*(int *)this + -0xc) + 0x12,&DAT_00058360,0xda,iVar1);
        goto LAB_000582c2;
      }
      iVar1 = *(int *)(this + 4);
      *(uint *)(iVar1 + 900) = *(uint *)(iVar1 + 900) | 0x20000;
      CHWJpegBase::SetAuxFlags(iVar1 + 4);
      __android_log_print(3,DAT_000583ac + 0x58356,
                          "[CAM_ID(%d)][%s]-DEBUG(%s[%d]):Node(%d)(%s) opened.",
                          *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0x214),
                          this + *(int *)(*(int *)this + -0xc) + 0x12,&DAT_00058360,0xe9,param_1,
                          local_40);
    }
    *(int *)(this + *(int *)(*(int *)this + -0xc) + 0x220) = param_1;
    pthread_mutex_lock((pthread_mutex_t *)(this + *(int *)(*(int *)this + -0xc) + 0x344));
    *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0x11d0) = 3;
    pthread_mutex_unlock((pthread_mutex_t *)(this + *(int *)(*(int *)this + -0xc) + 0x344));
  }
  else {
    __android_log_print(6,DAT_00058390 + 0x582ba,DAT_00058394 + 0x582bc,
                        *(undefined4 *)(pEVar3 + 0x214),pEVar3 + 0x12,&DAT_00058360,200,
                        *(int *)(pEVar3 + 0x11d0));
  }
LAB_000582c2:
  iVar1 = **(int **)(DAT_000583e4 + 0x582ca) - local_1c;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


