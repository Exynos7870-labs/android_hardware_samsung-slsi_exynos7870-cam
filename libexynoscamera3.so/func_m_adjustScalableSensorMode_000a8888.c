/* Function: m_adjustScalableSensorMode   @   000a8888 */
/* Signature: undefined __thiscall m_adjustScalableSensorMode(ExynosCamera3Parameters * this, int param_1) */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* android::ExynosCamera3Parameters::m_adjustScalableSensorMode(int) */

void __thiscall
android::ExynosCamera3Parameters::m_adjustScalableSensorMode
          (ExynosCamera3Parameters *this,int param_1)

{
  double dVar1;
  uint uVar2;
  undefined4 extraout_r0;
  int iVar3;
  undefined4 extraout_r1;
  uint in_fpscr;
  float fVar4;
  undefined4 extraout_s1;
  float fVar5;
  uint local_3c [5];
  
  local_3c[4] = **(int **)(DAT_000a89c8 + 0xa88a0);
  local_3c[2] = 0;
  local_3c[3] = 0;
  local_3c[0] = 0;
  local_3c[1] = 0;
  uVar2 = (**(code **)(*(int *)this + 0x10c))(this);
  getMetaCtlAeTargetFpsRange((camera2_shot_ext *)(this + 0x120),local_3c + 1,local_3c);
  (**(code **)(*(int *)this + 0x24))(this,local_3c + 3,local_3c + 2);
  dVar1 = DAT_000a89c0;
  fVar4 = (float)VectorSignedToFloat(local_3c[2],(byte)(in_fpscr >> 0x16) & 3);
  fVar5 = (float)VectorSignedToFloat(local_3c[3],(byte)(in_fpscr >> 0x16) & 3);
  floor((double)CONCAT44(extraout_s1,fVar5 / fVar4));
  uVar2 = uVar2 | param_1 == 1;
  fVar4 = (float)((double)CONCAT44(extraout_r1,extraout_r0) / dVar1);
  if (fVar4 == DAT_000a89cc) {
    uVar2 = uVar2 & local_3c[0] == 0x18;
  }
  else if ((fVar4 == _DAT_000a89d0) && (local_3c[0] < 0x1f)) {
    if ((1 << (local_3c[0] & 0xff) & 0x41008000U) == 0) {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
  }
  if ((uVar2 == 0) && (param_1 == 1)) {
    __android_log_print(5,DAT_000a89f0 + 0xa898e,DAT_000a89f4 + 0xa8990,*(undefined4 *)(this + 0x1c)
                        ,this + 0x20,"m_adjustScalableSensorMode",0x149e);
  }
  iVar3 = **(int **)(DAT_000a89f8 + 0xa89a0) - local_3c[4];
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}


