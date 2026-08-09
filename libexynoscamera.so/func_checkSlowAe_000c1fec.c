/* Function: checkSlowAe   @   000c1fec */
/* Signature: undefined __thiscall checkSlowAe(ExynosCamera1Parameters * this, CameraParameters * param_1) */

/* android::ExynosCamera1Parameters::checkSlowAe(android::CameraParameters const&) */

undefined4 __thiscall
android::ExynosCamera1Parameters::checkSlowAe
          (ExynosCamera1Parameters *this,CameraParameters *param_1)

{
  ExynosCamera1Parameters EVar1;
  char *__s1;
  int iVar2;
  
  __s1 = (char *)android::CameraParameters::get((char *)param_1);
  if (__s1 != (char *)0x0) {
    __android_log_print(3,DAT_000c208c + 0xc2016,"[CAM_ID(%d)][%s]-DEBUG(%s):strNewSlowAe %s",
                        *(undefined4 *)(this + 0x88),this + 0x90,DAT_000c2088 + 0xc2012,__s1);
    iVar2 = strcmp(__s1,"off");
    if (iVar2 == 0) {
      EVar1 = (ExynosCamera1Parameters)0x0;
      if (this[0x80f9] == (ExynosCamera1Parameters)0x0) {
        return 0;
      }
    }
    else {
      iVar2 = strcmp(__s1,"on");
      if (iVar2 != 0) {
        __android_log_print(6,DAT_000c20d0 + 0xc2044,
                            "[CAM_ID(%d)][%s]-ERR(%s):unmatched slow_ae(%s)",
                            *(undefined4 *)(this + 0x88),this + 0x90,"checkSlowAe",__s1);
        return 0xffffffea;
      }
      if (this[0x80f9] != (ExynosCamera1Parameters)0x0) {
        return 0;
      }
      EVar1 = (ExynosCamera1Parameters)0x1;
    }
    this[0x80f9] = EVar1;
    android::CameraParameters::set((char *)(this + 400),"slow_ae");
  }
  return 0;
}


