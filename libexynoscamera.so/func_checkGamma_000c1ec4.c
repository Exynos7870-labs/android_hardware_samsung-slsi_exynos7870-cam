/* Function: checkGamma   @   000c1ec4 */
/* Signature: undefined __thiscall checkGamma(ExynosCamera1Parameters * this, CameraParameters * param_1) */

/* android::ExynosCamera1Parameters::checkGamma(android::CameraParameters const&) */

undefined4 __thiscall
android::ExynosCamera1Parameters::checkGamma
          (ExynosCamera1Parameters *this,CameraParameters *param_1)

{
  ExynosCamera1Parameters EVar1;
  char *__s1;
  int iVar2;
  
  __s1 = (char *)android::CameraParameters::get((char *)param_1);
  if (__s1 != (char *)0x0) {
    __android_log_print(3,DAT_000c1f74 + 0xc1eee,"[CAM_ID(%d)][%s]-DEBUG(%s):strNewGamma %s",
                        *(undefined4 *)(this + 0x88),this + 0x90,DAT_000c1f70 + 0xc1eea,__s1);
    iVar2 = strcmp(__s1,"off");
    if (iVar2 == 0) {
      EVar1 = (ExynosCamera1Parameters)0x0;
      if (this[0x80f8] == (ExynosCamera1Parameters)0x0) {
        return 0;
      }
    }
    else {
      iVar2 = strcmp(__s1,"on");
      if (iVar2 != 0) {
        __android_log_print(6,DAT_000c1fb8 + 0xc1f1c,"[CAM_ID(%d)][%s]-ERR(%s):unmatched gamma(%s)",
                            *(undefined4 *)(this + 0x88),this + 0x90,"checkGamma",__s1);
        return 0xffffffea;
      }
      if (this[0x80f8] != (ExynosCamera1Parameters)0x0) {
        return 0;
      }
      EVar1 = (ExynosCamera1Parameters)0x1;
    }
    this[0x80f8] = EVar1;
    android::CameraParameters::set((char *)(this + 400),"video_recording_gamma");
  }
  return 0;
}


