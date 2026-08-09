/* Function: checkGain   @   000c08d4 */
/* Signature: undefined __thiscall checkGain(ExynosCamera1Parameters * this, CameraParameters * param_1) */

/* android::ExynosCamera1Parameters::checkGain(android::CameraParameters const&) */

undefined4 __thiscall
android::ExynosCamera1Parameters::checkGain(ExynosCamera1Parameters *this,CameraParameters *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = android::CameraParameters::getInt((char *)param_1);
  iVar2 = android::CameraParameters::getInt((char *)param_1);
  iVar3 = android::CameraParameters::getInt((char *)param_1);
  if ((iVar2 <= iVar3) && (iVar3 <= iVar1)) {
    __android_log_print(3,DAT_000c0958 + 0xc091a,"[CAM_ID(%d)][%s]-DEBUG(%d):newGain %d",
                        *(undefined4 *)(this + 0x88),this + 0x90,DAT_000c0954 + 0xc0916,iVar3);
    iVar1 = DAT_000c0984;
    if (*(int *)(this + 0x8488) != iVar3) {
      *(int *)(this + 0x8488) = iVar3;
      android::CameraParameters::set((char *)(this + 400),iVar1 + 0xc093e);
    }
  }
  return 0;
}


