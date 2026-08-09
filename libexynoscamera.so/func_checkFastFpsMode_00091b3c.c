/* Function: checkFastFpsMode   @   00091b3c */
/* Signature: undefined __thiscall checkFastFpsMode(ExynosCamera1Parameters * this, CameraParameters * param_1) */

/* WARNING: Removing unreachable block (ram,0x00091bc8) */
/* android::ExynosCamera1Parameters::checkFastFpsMode(android::CameraParameters const&) */

void __thiscall
android::ExynosCamera1Parameters::checkFastFpsMode
          (ExynosCamera1Parameters *this,CameraParameters *param_1)

{
  ExynosCamera1Parameters EVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  int extraout_r3;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  ExynosCamera1Parameters *pEVar12;
  uint uVar13;
  int iStack_34;
  uint local_30;
  uint uStack_2c;
  int local_28;
  
  local_28 = **(int **)(DAT_00091db8 + 0x91b4e);
  iVar2 = android::CameraParameters::getInt((char *)param_1);
  iVar3 = android::CameraParameters::getInt((char *)param_1);
  iVar4 = *(int *)(this + 0x8414);
  local_30 = 0;
  uStack_2c = 0;
  iVar5 = (**(code **)(*(int *)this + 0xa0))(this);
  iStack_34 = 0;
  android::CameraParameters::getVideoSize((int *)param_1,&iStack_34);
  getMetaCtlAeTargetFpsRange((camera2_shot_ext *)(this + 0x1a8),&uStack_2c,&local_30);
  pEVar12 = this + 0x90;
  iVar10 = DAT_00091ddc + 0x91bc6;
  __android_log_print(3,iVar10,"[CAM_ID(%d)][%s]-DEBUG(%s):fast-fps-mode : %d",
                      *(undefined4 *)(this + 0x88),pEVar12,DAT_00091dd8 + 0x91bbc,iVar2);
  uVar13 = uStack_2c;
  uVar11 = local_30;
  uVar9 = *(undefined4 *)(this + 0x88);
  uVar6 = android::CameraParameters::getPreviewFrameRate();
  __android_log_print(4,iVar10,DAT_00091e14 + 0x91bfe,uVar9,pEVar12,DAT_00091e10 + 0x91bf8,uVar13,
                      uVar11,uVar6);
  if (2 < iVar2 - 1U) {
    this[0x8075] = (ExynosCamera1Parameters)0x0;
    **(int **)(this + 0x8460) = (int)(*(int **)(this + 0x8460) + 1);
    *(undefined4 *)(*(int *)(this + 0x8460) + 0xf64) = 0;
    if (iVar2 != iVar4) {
      *(int *)(this + 0x8414) = iVar2;
      android::CameraParameters::set((char *)(this + 400),0x91dbc);
      pthread_mutex_lock((pthread_mutex_t *)(this + 0x845c));
      this[0x8458] = (ExynosCamera1Parameters)0x1;
      pthread_mutex_unlock((pthread_mutex_t *)(this + 0x845c));
      m_setRestartPreviewChecked(this,true);
    }
    goto LAB_00091d9e;
  }
  if (iVar2 == iVar4) {
    __android_log_print(6,DAT_00091e68 + 0x91c7a,DAT_00091e6c + 0x91c80,*(undefined4 *)(this + 0x88)
                        ,pEVar12,DAT_00091e64 + 0x91c74,iVar4,iVar4,uVar6);
    goto LAB_00091d9e;
  }
  if ((iVar3 == 0xf) || (iVar5 != 1)) goto LAB_00091d9e;
  __android_log_print(3,DAT_00091e1c + 0x91cb0,"[CAM_ID(%d)][%s]-DEBUG(%s):Set High Speed Recording"
                      ,*(undefined4 *)(this + 0x88),pEVar12,DAT_00091e18 + 0x91caa,uVar13,uVar11,
                      uVar6);
  if (iVar2 == 3) {
    uVar11 = 0xf0;
    piVar7 = *(int **)(this + 0x8460);
    uVar9 = 3;
    piVar8 = piVar7 + 0x2e3;
LAB_00091d04:
    *piVar7 = (int)piVar8;
    *(undefined4 *)(*(int *)(this + 0x8460) + 0xf64) = uVar9;
  }
  else {
    if (iVar2 == 2) {
      uVar11 = 0x78;
      piVar7 = *(int **)(this + 0x8460);
      uVar9 = 2;
      piVar8 = piVar7 + 0x1ed;
      goto LAB_00091d04;
    }
    if (iVar2 == 1) {
      uVar11 = 0x3c;
      piVar7 = *(int **)(this + 0x8460);
      uVar9 = 1;
      piVar8 = piVar7 + 0xf7;
      goto LAB_00091d04;
    }
    uVar11 = 0;
  }
  *(int *)(this + 0x8414) = iVar2;
  android::CameraParameters::set((char *)(this + 400),0x91dbc);
  iVar5 = DAT_00091e58 + 0x91d2e;
  iVar3 = DAT_00091e54 + 0x91d3a;
  __android_log_print(4,iVar5,DAT_00091e5c + 0x91d34,*(undefined4 *)(this + 0x88),pEVar12,iVar3,
                      iVar2,iVar4,uVar6);
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x845c));
  this[0x8458] = (ExynosCamera1Parameters)0x1;
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x845c));
  m_setRestartPreviewChecked(this,true);
  EVar1 = (ExynosCamera1Parameters)
          m_adjustHighSpeedRecording(this,uStack_2c,local_30,extraout_r3,uVar11);
  this[0x8075] = EVar1;
  m_setPreviewFpsRange(this,uVar11,uVar11);
  __android_log_print(4,iVar5,DAT_00091e60 + 0x91d8e,*(undefined4 *)(this + 0x88),pEVar12,iVar3,
                      uVar11,uVar11);
  updateHwSensorSize(this);
LAB_00091d9e:
  iVar2 = **(int **)(DAT_00091e70 + 0x91da6) - local_28;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


