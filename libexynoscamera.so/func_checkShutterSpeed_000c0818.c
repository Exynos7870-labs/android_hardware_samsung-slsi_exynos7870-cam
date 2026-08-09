/* Function: checkShutterSpeed   @   000c0818 */
/* Signature: undefined __thiscall checkShutterSpeed(ExynosCamera1Parameters * this, CameraParameters * param_1) */

/* android::ExynosCamera1Parameters::checkShutterSpeed(android::CameraParameters const&) */

undefined4 __thiscall
android::ExynosCamera1Parameters::checkShutterSpeed
          (ExynosCamera1Parameters *this,CameraParameters *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = android::CameraParameters::getInt((char *)param_1);
  iVar2 = android::CameraParameters::getInt((char *)param_1);
  iVar3 = android::CameraParameters::getInt((char *)param_1);
  if ((iVar2 <= iVar3) && (iVar3 <= iVar1)) {
    __android_log_print(3,DAT_000c089c + 0xc085e,"[CAM_ID(%d)][%s]-DEBUG(%d):newShutterSpeed %d",
                        *(undefined4 *)(this + 0x88),this + 0x90,DAT_000c0898 + 0xc085a,iVar3);
    iVar1 = DAT_000c08d0;
    if (*(int *)(this + 0x8484) != iVar3) {
      *(int *)(this + 0x8484) = iVar3;
      android::CameraParameters::set((char *)(this + 400),iVar1 + 0xc0882);
    }
  }
  return 0;
}


