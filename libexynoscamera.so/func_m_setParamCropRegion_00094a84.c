/* Function: m_setParamCropRegion   @   00094a84 */
/* Signature: undefined __thiscall m_setParamCropRegion(ExynosCamera1Parameters * this, int param_1, int param_2, int param_3, int param_4, int param_5) */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* android::ExynosCamera1Parameters::m_setParamCropRegion(int, int, int, int, int) */

void __thiscall
android::ExynosCamera1Parameters::m_setParamCropRegion
          (ExynosCamera1Parameters *this,int param_1,int param_2,int param_3,int param_4,int param_5
          )

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int local_38;
  int local_34;
  uint local_30;
  uint local_2c;
  int local_28;
  
  local_28 = **(int **)(DAT_00094bd4 + 0x94a96);
  local_30 = 0;
  local_2c = 0;
  local_38 = 0;
  local_34 = 0;
  fVar3 = (float)(**(code **)(*(int *)this + 0xb0))(this);
  fVar3 = fVar3 / _DAT_00094bd8;
  iVar6 = param_1;
  iVar4 = getCropRectAlign(param_2,param_3,param_4,param_5,(int *)&local_2c,(int *)&local_30,
                           &local_34,&local_38,0x10,2,param_1,fVar3);
  if (iVar4 == 0) {
    local_2c = local_2c + 1 & 0xfffffffe;
    local_34 = param_2 + local_2c * -2;
    local_30 = local_30 + 1 & 0xfffffffe;
    local_38 = param_3 + local_30 * -2;
    iVar4 = DAT_00094bfc + 0x94b5c;
    __android_log_print(4,iVar4,"[CAM_ID(%d)][%s]-DEBUG(%s):size0(%d, %d, %d, %d)",
                        *(undefined4 *)(this + 0x88),this + 0x90,"m_setParamCropRegion",param_2,
                        param_3,param_4,param_5,iVar6,fVar3);
    __android_log_print(4,iVar4,"[CAM_ID(%d)][%s]-DEBUG(%s):size(%d, %d, %d, %d), level(%d)",
                        *(undefined4 *)(this + 0x88),this + 0x90,"m_setParamCropRegion",local_2c,
                        local_30,local_34,local_38,param_1);
    uVar2 = local_2c;
    uVar1 = local_30;
    iVar4 = local_34;
    iVar6 = local_38;
    pthread_mutex_lock((pthread_mutex_t *)(this + 0x8404));
    *(int *)(this + 0x8038) = iVar4;
    *(int *)(this + 0x803c) = iVar6;
    *(uint *)(this + 0x8040) = uVar2;
    *(uint *)(this + 0x8044) = uVar1;
    pthread_mutex_unlock((pthread_mutex_t *)(this + 0x8404));
    uVar5 = 0;
  }
  else {
    __android_log_print(6,DAT_00094bf4 + 0x94b0e,DAT_00094bf8 + 0x94b04,*(undefined4 *)(this + 0x88)
                        ,this + 0x90,"m_setParamCropRegion",param_2,param_3,param_4,param_5,iVar6,
                        fVar3);
    uVar5 = 0xffffffea;
  }
  if (**(int **)(DAT_00094c70 + 0x94bc2) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}


