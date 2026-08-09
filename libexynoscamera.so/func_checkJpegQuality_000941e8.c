/* Function: checkJpegQuality   @   000941e8 */
/* Signature: undefined __thiscall checkJpegQuality(ExynosCamera1Parameters * this, CameraParameters * param_1) */

/* android::ExynosCamera1Parameters::checkJpegQuality(android::CameraParameters const&) */

undefined4 __thiscall
android::ExynosCamera1Parameters::checkJpegQuality
          (ExynosCamera1Parameters *this,CameraParameters *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  ExynosCamera1Parameters *pEVar5;
  
  iVar1 = android::CameraParameters::getInt((char *)param_1);
  iVar2 = (**(code **)(*(int *)this + 0x168))(this);
  pEVar5 = this + 0x90;
  __android_log_print(3,DAT_000942c0 + 0x9421e,"[CAM_ID(%d)][%s]-DEBUG(%s):newJpegQuality %d",
                      *(undefined4 *)(this + 0x88),pEVar5,DAT_000942bc + 0x9421a,iVar1);
  if (iVar1 - 1U < 100) {
    iVar4 = getSamsungCamera(this);
    if (iVar1 == 0x60 && iVar4 == 1) {
      *(undefined4 *)(this + 0x8050) = 0x61;
      android::CameraParameters::set((char *)(this + 400),*(int *)(DAT_000942f8 + 0x94274));
      __android_log_print(3,DAT_00094300 + 0x9428e,
                          "[CAM_ID(%d)][%s]-DEBUG(%s):adjusted JpegQuality %d",
                          *(undefined4 *)(this + 0x88),pEVar5,DAT_000942fc + 0x9428a,0x61);
    }
    else if (iVar2 != iVar1) {
      *(int *)(this + 0x8050) = iVar1;
      android::CameraParameters::set((char *)(this + 400),*(int *)(DAT_000942f4 + 0x942aa));
    }
    uVar3 = 0;
  }
  else {
    __android_log_print(6,DAT_0009434c + 0x9424a,DAT_00094350 + 0x9424e,*(undefined4 *)(this + 0x88)
                        ,pEVar5,"checkJpegQuality",1,100,iVar1);
    uVar3 = 0xffffffea;
  }
  return uVar3;
}


