/* Function: checkHue   @   00096d84 */
/* Signature: undefined __thiscall checkHue(ExynosCamera1Parameters * this, CameraParameters * param_1) */

/* android::ExynosCamera1Parameters::checkHue(android::CameraParameters const&) */

void __thiscall
android::ExynosCamera1Parameters::checkHue(ExynosCamera1Parameters *this,CameraParameters *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_20;
  int local_1c;
  
  local_1c = **(int **)(DAT_00096e48 + 0x96d96);
  iVar1 = android::CameraParameters::getInt((char *)param_1);
  iVar2 = android::CameraParameters::getInt((char *)param_1);
  iVar3 = android::CameraParameters::getInt((char *)param_1);
  __android_log_print(3,DAT_00096e64 + 0x96dca,"[CAM_ID(%d)][%s]-DEBUG(%s):newHue %d",
                      *(undefined4 *)(this + 0x88),this + 0x90,DAT_00096e60 + 0x96dc6,iVar3);
  if ((iVar3 < iVar2) || (iVar1 < iVar3)) {
    __android_log_print(6,DAT_00096e9c + 0x96e1a,DAT_00096ea0 + 0x96e20,*(undefined4 *)(this + 0x88)
                        ,this + 0x90,"checkHue",iVar2,iVar1,iVar3);
  }
  else {
    local_20 = 0;
    getMetaCtlHue((camera2_shot_ext *)(this + 0x1a8),&local_20);
    if (local_20 + -3 != iVar3) {
      setMetaCtlHue((camera2_shot_ext *)(this + 0x1a8),iVar3 + 3);
      android::CameraParameters::set((char *)(this + 400),0x96e5c);
    }
  }
  iVar1 = **(int **)(DAT_00096ea4 + 0x96e36) - local_1c;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


