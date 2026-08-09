/* Function: checkSaturation   @   0009698c */
/* Signature: undefined __thiscall checkSaturation(ExynosCamera1Parameters * this, CameraParameters * param_1) */

/* android::ExynosCamera1Parameters::checkSaturation(android::CameraParameters const&) */

void __thiscall
android::ExynosCamera1Parameters::checkSaturation
          (ExynosCamera1Parameters *this,CameraParameters *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_20;
  int local_1c;
  
  local_1c = **(int **)(DAT_00096a50 + 0x9699e);
  iVar1 = android::CameraParameters::getInt((char *)param_1);
  iVar2 = android::CameraParameters::getInt((char *)param_1);
  iVar3 = android::CameraParameters::getInt((char *)param_1);
  __android_log_print(3,DAT_00096a84 + 0x969d2,"[CAM_ID(%d)][%s]-DEBUG(%s):newSaturation %d",
                      *(undefined4 *)(this + 0x88),this + 0x90,DAT_00096a80 + 0x969ce,iVar3);
  if ((iVar3 < iVar2) || (iVar1 < iVar3)) {
    __android_log_print(6,DAT_00096ac4 + 0x96a22,DAT_00096ac8 + 0x96a28,*(undefined4 *)(this + 0x88)
                        ,this + 0x90,"checkSaturation",iVar2,iVar1,iVar3);
  }
  else {
    local_20 = 0;
    getMetaCtlSaturation((camera2_shot_ext *)(this + 0x1a8),&local_20);
    if (local_20 + -3 != iVar3) {
      setMetaCtlSaturation((camera2_shot_ext *)(this + 0x1a8),iVar3 + 3);
      android::CameraParameters::set((char *)(this + 400),0x96a74);
    }
  }
  iVar1 = **(int **)(DAT_00096acc + 0x96a3e) - local_1c;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


