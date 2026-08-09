/* Function: checkEffectHint   @   00090a7c */
/* Signature: undefined __thiscall checkEffectHint(ExynosCamera1Parameters * this, CameraParameters * param_1) */

/* android::ExynosCamera1Parameters::checkEffectHint(android::CameraParameters const&) */

undefined4 __thiscall
android::ExynosCamera1Parameters::checkEffectHint
          (ExynosCamera1Parameters *this,CameraParameters *param_1)

{
  int iVar1;
  
  iVar1 = android::CameraParameters::getInt((char *)param_1);
  if (-1 < iVar1) {
    if (iVar1 == 1) {
      __android_log_print(3,DAT_00090aec + 0x90ab8,
                          "[CAM_ID(%d)][%s]-DEBUG(%s[%d]):newEffectHint : %d",
                          *(undefined4 *)(this + 0x88),this + 0x90,DAT_00090ae8 + 0x90aae,0x15b,1);
    }
    this[0x8073] = (ExynosCamera1Parameters)(iVar1 != 0);
    android::CameraParameters::set((char *)(this + 400),0x90adc);
  }
  return 0;
}


