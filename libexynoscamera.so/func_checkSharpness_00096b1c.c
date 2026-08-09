/* Function: checkSharpness   @   00096b1c */
/* Signature: undefined __thiscall checkSharpness(ExynosCamera1Parameters * this, CameraParameters * param_1) */

/* android::ExynosCamera1Parameters::checkSharpness(android::CameraParameters const&) */

undefined4 __thiscall
android::ExynosCamera1Parameters::checkSharpness
          (ExynosCamera1Parameters *this,CameraParameters *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = (**(code **)(*(int *)this + 0xd0))(this);
  if (iVar1 != 1) {
    iVar1 = android::CameraParameters::getInt((char *)param_1);
    iVar2 = android::CameraParameters::getInt((char *)param_1);
    iVar3 = android::CameraParameters::getInt((char *)param_1);
    __android_log_print(3,DAT_00096c0c + 0x96b66,"[CAM_ID(%d)][%s]-DEBUG(%s):newSharpness %d",
                        *(undefined4 *)(this + 0x88),this + 0x90,DAT_00096c08 + 0x96b62,iVar3);
    if ((iVar3 < iVar2) || (iVar1 < iVar3)) {
      __android_log_print(6,DAT_00096c4c + 0x96bc0,DAT_00096c50 + 0x96bc6,
                          *(undefined4 *)(this + 0x88),this + 0x90,"checkSharpness",iVar2,iVar1,
                          iVar3);
      return 0xffffffea;
    }
    iVar1 = getColorEffectMode(this);
    if (((iVar1 != 0x2000) && (*(int *)(this + 0x809c) != 0x10000)) &&
       (iVar1 = getSharpness(this), iVar1 != iVar3)) {
      m_setSharpness(this,iVar3);
      android::CameraParameters::set((char *)(this + 400),0x96bfc);
    }
  }
  return 0;
}


