/* Function: checkThumbnailQuality   @   000944ec */
/* Signature: undefined __thiscall checkThumbnailQuality(ExynosCamera1Parameters * this, CameraParameters * param_1) */

/* android::ExynosCamera1Parameters::checkThumbnailQuality(android::CameraParameters const&) */

undefined4 __thiscall
android::ExynosCamera1Parameters::checkThumbnailQuality
          (ExynosCamera1Parameters *this,CameraParameters *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar1 = android::CameraParameters::getInt((char *)param_1);
  uVar2 = (**(code **)(*(int *)this + 0x16c))(this);
  __android_log_print(3,DAT_00094580 + 0x94522,
                      "[CAM_ID(%d)][%s]-DEBUG(%s):newJpegThumbnailQuality %d",
                      *(undefined4 *)(this + 0x88),this + 0x90,DAT_0009457c + 0x9451e,uVar1);
  if (uVar1 < 0x65) {
    if (uVar2 != uVar1) {
      *(uint *)(this + 0x805c) = uVar1;
      android::CameraParameters::set((char *)(this + 400),*(int *)(DAT_000945bc + 0x9456a));
    }
    uVar3 = 0;
  }
  else {
    __android_log_print(6,DAT_000945d8 + 0x9454c,DAT_000945dc + 0x94550,*(undefined4 *)(this + 0x88)
                        ,this + 0x90,"checkThumbnailQuality",0,100,uVar1);
    uVar3 = 0xffffffea;
  }
  return uVar3;
}


