/* Function: m_setParamCropRegion   @   000a6644 */
/* Signature: undefined __thiscall m_setParamCropRegion(ExynosCamera3Parameters * this, int param_1, int param_2, int param_3, int param_4, int param_5) */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* android::ExynosCamera3Parameters::m_setParamCropRegion(int, int, int, int, int) */

void __thiscall
android::ExynosCamera3Parameters::m_setParamCropRegion
          (ExynosCamera3Parameters *this,int param_1,int param_2,int param_3,int param_4,int param_5
          )

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  int iVar4;
  undefined4 uVar5;
  int local_38;
  int local_34;
  uint local_30;
  uint local_2c;
  int local_28;
  
  local_28 = **(int **)(DAT_000a67a4 + 0xa6656);
  local_30 = 0;
  local_2c = 0;
  local_38 = 0;
  local_34 = 0;
  fVar3 = (float)(**(code **)(*(int *)this + 0xb0))(this);
  fVar3 = fVar3 / _DAT_000a67a8;
  iVar4 = getCropRectAlign(param_2,param_3,param_4,param_5,(int *)&local_2c,(int *)&local_30,
                           &local_34,&local_38,0x10,2,param_1,fVar3);
  if (iVar4 == 0) {
    local_2c = local_2c + 1 & 0xfffffffe;
    local_34 = param_2 + local_2c * -2;
    local_30 = local_30 + 1 & 0xfffffffe;
    local_38 = param_3 + local_30 * -2;
    iVar4 = DAT_000a67cc + 0xa6716;
    __android_log_print(4,iVar4,DAT_000a67d0 + 0xa671c,*(undefined4 *)(this + 0x1c),this + 0x20,
                        "m_setParamCropRegion",0xba0,param_2,param_3,param_4,param_5,fVar3);
    __android_log_print(4,iVar4,"[CAM_ID(%d)][%s]-INFO(%s[%d]):size(%d, %d, %d, %d), level(%d)",
                        *(undefined4 *)(this + 0x1c),this + 0x20,"m_setParamCropRegion",0xba1,
                        local_2c,local_30,local_34,local_38,param_1);
    uVar2 = local_2c;
    uVar1 = local_30;
    pthread_mutex_lock((pthread_mutex_t *)(this + 0x837c));
    *(int *)(this + 0x7fb0) = param_4;
    *(int *)(this + 0x7fb4) = param_5;
    *(uint *)(this + 0x7fb8) = uVar2;
    *(uint *)(this + 0x7fbc) = uVar1;
    pthread_mutex_unlock((pthread_mutex_t *)(this + 0x837c));
    uVar5 = 0;
  }
  else {
    __android_log_print(6,DAT_000a67c4 + 0xa66cc,DAT_000a67c8 + 0xa66ce,*(undefined4 *)(this + 0x1c)
                        ,this + 0x20,"m_setParamCropRegion",0xb97,param_2,param_3,param_4,param_5,
                        fVar3);
    uVar5 = 0xffffffea;
  }
  if (**(int **)(DAT_000a6814 + 0xa6792) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}


