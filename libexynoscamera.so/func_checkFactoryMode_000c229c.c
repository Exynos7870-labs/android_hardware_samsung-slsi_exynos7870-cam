/* Function: checkFactoryMode   @   000c229c */
/* Signature: undefined __thiscall checkFactoryMode(ExynosCamera1Parameters * this, CameraParameters * param_1) */

/* android::ExynosCamera1Parameters::checkFactoryMode(android::CameraParameters const&) */

undefined4 __thiscall
android::ExynosCamera1Parameters::checkFactoryMode
          (ExynosCamera1Parameters *this,CameraParameters *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = android::CameraParameters::getInt((char *)param_1);
  iVar2 = android::CameraParameters::getInt((char *)(this + 400));
  if (iVar2 != iVar1) {
    __android_log_print(3,DAT_000c2318 + 0xc22d2,"[CAM_ID(%d)][%s]-DEBUG(%s): factory mode(%d)",
                        *(undefined4 *)(this + 0x88),this + 0x90,DAT_000c2314 + 0xc22ce,iVar1);
    if (iVar1 == 1) {
      this[0x8481] = (ExynosCamera1Parameters)0x1;
      setMetaUctlOPMode(this + 0x1a8,4);
    }
    else {
      this[0x8481] = (ExynosCamera1Parameters)0x0;
    }
    android::CameraParameters::set((char *)(this + 400),DAT_000c234c + 0xc2306);
  }
  return 0;
}


