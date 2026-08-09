/* Function: checkRotation   @   00094c84 */
/* Signature: undefined __thiscall checkRotation(ExynosCamera1Parameters * this, CameraParameters * param_1) */

/* android::ExynosCamera1Parameters::checkRotation(android::CameraParameters const&) */

undefined4 __thiscall
android::ExynosCamera1Parameters::checkRotation
          (ExynosCamera1Parameters *this,CameraParameters *param_1)

{
  int iVar1;
  
  iVar1 = android::CameraParameters::getInt((char *)param_1);
  if (iVar1 < 0) {
    __android_log_print(6,DAT_00094d48 + 0x94cee,
                        "[CAM_ID(%d)][%s]-ERR(%s): Invalide Rotation value(%d)",
                        *(undefined4 *)(this + 0x88),this + 0x90,"checkRotation",iVar1);
  }
  else {
    __android_log_print(3,DAT_00094d00 + 0x94cbc,"[CAM_ID(%d)][%s]-DEBUG(%s):set orientation:%d",
                        *(undefined4 *)(this + 0x88),this + 0x90,DAT_00094cfc + 0x94cb2,iVar1);
    if (*(int *)(this + 0x8084) != iVar1) {
      *(int *)(this + 0x8084) = iVar1;
      android::CameraParameters::set((char *)(this + 400),*(int *)(DAT_00094d34 + 0x94cd4));
    }
  }
  return 0;
}


