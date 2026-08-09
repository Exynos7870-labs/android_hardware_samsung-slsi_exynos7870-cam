/* Function: checkIrLedDelay   @   000c0a40 */
/* Signature: undefined __thiscall checkIrLedDelay(ExynosCamera1Parameters * this, CameraParameters * param_1) */

/* android::ExynosCamera1Parameters::checkIrLedDelay(android::CameraParameters const&) */

undefined4 __thiscall
android::ExynosCamera1Parameters::checkIrLedDelay
          (ExynosCamera1Parameters *this,CameraParameters *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = android::CameraParameters::getInt((char *)param_1);
  iVar2 = android::CameraParameters::getInt((char *)param_1);
  iVar3 = android::CameraParameters::getInt((char *)param_1);
  if ((iVar2 <= iVar3) && (iVar3 <= iVar1)) {
    __android_log_print(3,DAT_000c0ac4 + 0xc0a86,"[CAM_ID(%d)][%s]-DEBUG(%d):newIrLedDelay %d",
                        *(undefined4 *)(this + 0x88),this + 0x90,DAT_000c0ac0 + 0xc0a82,iVar3);
    iVar1 = DAT_000c0af4;
    if (*(int *)(this + 0x8490) != iVar3) {
      *(int *)(this + 0x8490) = iVar3;
      android::CameraParameters::set((char *)(this + 400),iVar1 + 0xc0aaa);
    }
  }
  return 0;
}


