/* Function: checkBrightness   @   000967e0 */
/* Signature: undefined __thiscall checkBrightness(ExynosCamera1Parameters * this, CameraParameters * param_1) */

/* android::ExynosCamera1Parameters::checkBrightness(android::CameraParameters const&) */

void __thiscall
android::ExynosCamera1Parameters::checkBrightness
          (ExynosCamera1Parameters *this,CameraParameters *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_20;
  int local_1c;
  
  local_1c = **(int **)(DAT_000968c0 + 0x967f0);
  iVar1 = (**(code **)(*(int *)this + 0xd0))(this);
  if (iVar1 != 1) {
    iVar1 = android::CameraParameters::getInt((char *)param_1);
    iVar2 = android::CameraParameters::getInt((char *)param_1);
    iVar3 = android::CameraParameters::getInt((char *)param_1);
    __android_log_print(3,DAT_000968f4 + 0x96838,"[CAM_ID(%d)][%s]-DEBUG(%s):newBrightness %d",
                        *(undefined4 *)(this + 0x88),this + 0x90,DAT_000968f0 + 0x96834,iVar3);
    if ((iVar3 < iVar2) || (iVar1 < iVar3)) {
      __android_log_print(6,DAT_00096934 + 0x96892,DAT_00096938 + 0x96898,
                          *(undefined4 *)(this + 0x88),this + 0x90,"checkBrightness",iVar2,iVar1,
                          iVar3);
    }
    else {
      iVar1 = getColorEffectMode(this);
      if (iVar1 != 0x2000) {
        local_20 = 0;
        getMetaCtlBrightness((camera2_shot_ext *)(this + 0x1a8),&local_20);
        if (local_20 + -3 != iVar3) {
          setMetaCtlBrightness((camera2_shot_ext *)(this + 0x1a8),iVar3 + 3);
          android::CameraParameters::set((char *)(this + 400),0x968e4);
        }
      }
    }
  }
  iVar1 = **(int **)(DAT_0009693c + 0x968ae) - local_1c;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}


