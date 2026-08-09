/* Function: checkIrLedCurrent   @   000c0af8 */
/* Signature: undefined __thiscall checkIrLedCurrent(ExynosCamera1Parameters * this, CameraParameters * param_1) */

/* android::ExynosCamera1Parameters::checkIrLedCurrent(android::CameraParameters const&) */

undefined4 __thiscall
android::ExynosCamera1Parameters::checkIrLedCurrent
          (ExynosCamera1Parameters *this,CameraParameters *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = android::CameraParameters::getInt((char *)param_1);
  iVar2 = android::CameraParameters::getInt((char *)param_1);
  iVar3 = android::CameraParameters::getInt((char *)param_1);
  if ((iVar2 <= iVar3) && (iVar3 <= iVar1)) {
    __android_log_print(3,DAT_000c0b78 + 0xc0b3c,"[CAM_ID(%d)][%s]-DEBUG(%d):newIrLedCurrent %d",
                        *(undefined4 *)(this + 0x88),this + 0x90,DAT_000c0b74 + 0xc0b38,iVar3);
    if (*(int *)(this + 0x8494) != iVar3) {
      *(int *)(this + 0x8494) = iVar3;
      android::CameraParameters::set((char *)(this + 400),0xc0b70);
    }
  }
  return 0;
}


