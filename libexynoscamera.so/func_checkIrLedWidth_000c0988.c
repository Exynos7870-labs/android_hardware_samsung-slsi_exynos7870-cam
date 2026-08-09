/* Function: checkIrLedWidth   @   000c0988 */
/* Signature: undefined __thiscall checkIrLedWidth(ExynosCamera1Parameters * this, CameraParameters * param_1) */

/* android::ExynosCamera1Parameters::checkIrLedWidth(android::CameraParameters const&) */

undefined4 __thiscall
android::ExynosCamera1Parameters::checkIrLedWidth
          (ExynosCamera1Parameters *this,CameraParameters *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = android::CameraParameters::getInt((char *)param_1);
  iVar2 = android::CameraParameters::getInt((char *)param_1);
  iVar3 = android::CameraParameters::getInt((char *)param_1);
  if ((iVar2 <= iVar3) && (iVar3 <= iVar1)) {
    __android_log_print(3,DAT_000c0a0c + 0xc09ce,"[CAM_ID(%d)][%s]-DEBUG(%d):newIrLedWidth %d",
                        *(undefined4 *)(this + 0x88),this + 0x90,DAT_000c0a08 + 0xc09ca,iVar3);
    iVar1 = DAT_000c0a3c;
    if (*(int *)(this + 0x848c) != iVar3) {
      *(int *)(this + 0x848c) = iVar3;
      android::CameraParameters::set((char *)(this + 400),iVar1 + 0xc09f2);
    }
  }
  return 0;
}


