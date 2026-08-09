/* Function: m_adjustScalableSensorMode   @   00097548 */
/* Signature: undefined __thiscall m_adjustScalableSensorMode(ExynosCamera1Parameters * this, int param_1) */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* android::ExynosCamera1Parameters::m_adjustScalableSensorMode(int) */

void __thiscall
android::ExynosCamera1Parameters::m_adjustScalableSensorMode
          (ExynosCamera1Parameters *this,int param_1)

{
  double dVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 extraout_r0;
  int iVar5;
  undefined4 extraout_r1;
  uint in_fpscr;
  float fVar6;
  undefined4 extraout_s1;
  float fVar7;
  uint local_3c;
  uint uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  int local_2c;
  
  local_2c = **(int **)(DAT_00097680 + 0x97560);
  local_34 = 0;
  uStack_30 = 0;
  local_3c = 0;
  uStack_38 = 0;
  uVar4 = (**(code **)(*(int *)this + 0x10c))(this);
  getMetaCtlAeTargetFpsRange((camera2_shot_ext *)(this + 0x1a8),&uStack_38,&local_3c);
  (**(code **)(*(int *)this + 0x24))(this,&uStack_30,&local_34);
  uVar3 = uStack_30;
  uVar2 = local_34;
  dVar1 = DAT_00097678;
  fVar6 = (float)VectorSignedToFloat(local_34,(byte)(in_fpscr >> 0x16) & 3);
  fVar7 = (float)VectorSignedToFloat(uStack_30,(byte)(in_fpscr >> 0x16) & 3);
  floor((double)CONCAT44(extraout_s1,fVar7 / fVar6));
  uVar4 = uVar4 | param_1 == 1;
  fVar6 = (float)((double)CONCAT44(extraout_r1,extraout_r0) / dVar1);
  if (fVar6 == DAT_00097684) {
    uVar4 = uVar4 & local_3c == 0x18;
  }
  else if ((fVar6 == _DAT_00097688) && (local_3c < 0x1f)) {
    if ((1 << (local_3c & 0xff) & 0x41008000U) == 0) {
      uVar4 = 0;
    }
  }
  else {
    uVar4 = 0;
  }
  if ((uVar4 == 0) && (param_1 == 1)) {
    __android_log_print(5,DAT_000976a8 + 0x9764c,DAT_000976ac + 0x97652,*(undefined4 *)(this + 0x88)
                        ,this + 0x90,"m_adjustScalableSensorMode",(double)fVar6,uVar3,uVar2,
                        uStack_38,local_3c);
  }
  iVar5 = **(int **)(DAT_000976b0 + 0x9765c) - local_2c;
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar5);
  }
  return;
}


