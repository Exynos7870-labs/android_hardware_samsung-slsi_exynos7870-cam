/* Function: checkVRMode   @   000c1e3c */
/* Signature: undefined __thiscall checkVRMode(ExynosCamera1Parameters * this, CameraParameters * param_1) */

/* android::ExynosCamera1Parameters::checkVRMode(android::CameraParameters const&) */

undefined4 __thiscall
android::ExynosCamera1Parameters::checkVRMode
          (ExynosCamera1Parameters *this,CameraParameters *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = android::CameraParameters::getInt((char *)param_1);
  iVar2 = *(int *)(this + 0x80f0);
  __android_log_print(3,DAT_000c1e98 + 0xc1e62,"[CAM_ID(%d)][%s]-DEBUG(%s):newVRMode %d",
                      *(undefined4 *)(this + 0x88),this + 0x90,DAT_000c1e94 + 0xc1e5e,iVar1);
  if (iVar2 != iVar1) {
    *(int *)(this + 0x80f0) = iVar1;
    android::CameraParameters::set((char *)(this + 400),0xc1e8c);
  }
  return 0;
}


