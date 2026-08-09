/* Function: check3dnrMode   @   000945f8 */
/* Signature: undefined __thiscall check3dnrMode(ExynosCamera1Parameters * this, CameraParameters * param_1) */

/* android::ExynosCamera1Parameters::check3dnrMode(android::CameraParameters const&) */

undefined4 __thiscall
android::ExynosCamera1Parameters::check3dnrMode
          (ExynosCamera1Parameters *this,CameraParameters *param_1)

{
  char *__s1;
  int iVar1;
  
  __s1 = (char *)android::CameraParameters::get((char *)param_1);
  if (__s1 != (char *)0x0) {
    __android_log_print(3,DAT_00094674 + 0x9461e,"[CAM_ID(%d)][%s]-DEBUG(%s):new3dnrMode %s",
                        *(undefined4 *)(this + 0x88),this + 0x90,DAT_00094670 + 0x9461a,__s1);
    iVar1 = strcmp(__s1,(char *)(DAT_000946a4 + 0x94632));
    if (this[0x841c] != (ExynosCamera1Parameters)(iVar1 == 0)) {
      this[0x841c] = (ExynosCamera1Parameters)(iVar1 == 0);
      android::CameraParameters::set((char *)(this + 400),"3dnr");
    }
  }
  return 0;
}


