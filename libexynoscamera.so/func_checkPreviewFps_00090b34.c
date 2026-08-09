/* Function: checkPreviewFps   @   00090b34 */
/* Signature: undefined __thiscall checkPreviewFps(ExynosCamera1Parameters * this, CameraParameters * param_1) */

/* android::ExynosCamera1Parameters::checkPreviewFps(android::CameraParameters const&) */

undefined4 __thiscall
android::ExynosCamera1Parameters::checkPreviewFps
          (ExynosCamera1Parameters *this,CameraParameters *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = checkPreviewFpsRange(this,param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    if (iVar1 != -0x16) {
                    /* WARNING: Could not recover jumptable at 0x000cc120. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (*(m_isUHDRecordingMode + DAT_000cc124))(this,param_1);
      return uVar2;
    }
    __android_log_print(6,DAT_00090b80 + 0x90b60,"[CAM_ID(%d)][%s]-ERR(%s): Inavalid value",
                        *(undefined4 *)(this + 0x88),this + 0x90,DAT_00090b7c + 0x90b56);
    uVar2 = 0xffffffea;
  }
  return uVar2;
}


