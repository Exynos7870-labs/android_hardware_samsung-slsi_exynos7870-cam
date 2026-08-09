/* Function: checkSeriesShotFilePath   @   000c218c */
/* Signature: undefined __thiscall checkSeriesShotFilePath(ExynosCamera1Parameters * this, CameraParameters * param_1) */

/* android::ExynosCamera1Parameters::checkSeriesShotFilePath(android::CameraParameters const&) */

undefined4 __thiscall
android::ExynosCamera1Parameters::checkSeriesShotFilePath
          (ExynosCamera1Parameters *this,CameraParameters *param_1)

{
  int iVar1;
  
  iVar1 = android::CameraParameters::get((char *)param_1);
  if (iVar1 == 0) {
    __android_log_print(3,DAT_000c2264 + 0xc21f6,
                        "[CAM_ID(%d)][%s]-DEBUG(%s): seriesShotFilePath NULL",
                        *(undefined4 *)(this + 0x88),this + 0x90,DAT_000c2260 + 0xc21ec);
    __aeabi_memclr(this + 0x24,100);
  }
  else {
    snprintf((char *)(this + 0x24),100,(char *)0x64,&DAT_000c2220,iVar1);
    __android_log_print(3,DAT_000c2228 + 0xc21c2,"[CAM_ID(%d)][%s]-DEBUG(%s): seriesShotFilePath %s"
                        ,*(undefined4 *)(this + 0x88),this + 0x90,DAT_000c2224 + 0xc21be,iVar1);
    android::CameraParameters::set((char *)(this + 400),"capture-burst-filepath");
  }
  return 0;
}


