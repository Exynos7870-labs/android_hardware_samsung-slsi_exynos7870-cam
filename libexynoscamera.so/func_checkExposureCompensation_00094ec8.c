/* Function: checkExposureCompensation   @   00094ec8 */
/* Signature: undefined __thiscall checkExposureCompensation(ExynosCamera1Parameters * this, CameraParameters * param_1) */

/* android::ExynosCamera1Parameters::checkExposureCompensation(android::CameraParameters const&) */

undefined4 __thiscall
android::ExynosCamera1Parameters::checkExposureCompensation
          (ExynosCamera1Parameters *this,CameraParameters *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = (**(code **)(*(int *)this + 0xd0))(this);
  if (iVar1 != 1) {
    iVar1 = android::CameraParameters::getInt((char *)param_1);
    iVar2 = android::CameraParameters::getInt((char *)param_1);
    iVar3 = android::CameraParameters::getInt((char *)param_1);
    iVar4 = getExposureCompensation(this);
    __android_log_print(3,DAT_00094f90 + 0x94f26,
                        "[CAM_ID(%d)][%s]-DEBUG(%s):newExposureCompensation %d",
                        *(undefined4 *)(this + 0x88),this + 0x90,DAT_00094f8c + 0x94f22,iVar3);
    if ((iVar3 < iVar1) || (iVar2 < iVar3)) {
      __android_log_print(6,DAT_00094fec + 0x94f66,DAT_00094ff0 + 0x94f6c,
                          *(undefined4 *)(this + 0x88),this + 0x90,"checkExposureCompensation",iVar1
                          ,iVar2,iVar3);
      return 0xffffffea;
    }
    if (iVar4 != iVar3) {
      m_setExposureCompensation(this,iVar3);
      android::CameraParameters::set((char *)(this + 400),*(int *)(DAT_00094fcc + 0x94f4c));
    }
  }
  return 0;
}


