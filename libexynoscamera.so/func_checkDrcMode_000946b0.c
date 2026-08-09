/* Function: checkDrcMode   @   000946b0 */
/* Signature: undefined __thiscall checkDrcMode(ExynosCamera1Parameters * this, CameraParameters * param_1) */

/* android::ExynosCamera1Parameters::checkDrcMode(android::CameraParameters const&) */

undefined4 __thiscall
android::ExynosCamera1Parameters::checkDrcMode
          (ExynosCamera1Parameters *this,CameraParameters *param_1)

{
  char *__s1;
  int iVar1;
  
  __s1 = (char *)android::CameraParameters::get((char *)param_1);
  if (__s1 != (char *)0x0) {
    __android_log_print(3,DAT_00094740 + 0x946d6,"[CAM_ID(%d)][%s]-DEBUG(%s):newDrcMode %s",
                        *(undefined4 *)(this + 0x88),this + 0x90,DAT_0009473c + 0x946d2,__s1);
    iVar1 = strcmp(__s1,(char *)(DAT_00094770 + 0x946ea));
    if ((iVar1 == 0) != (this[0x807b] != (ExynosCamera1Parameters)0x0)) {
      this[0x807b] = (ExynosCamera1Parameters)(iVar1 == 0);
      setMetaBypassDrc((camera2_shot_ext *)(this + 0x1a8),(uint)(iVar1 != 0));
      android::CameraParameters::set((char *)(this + 400),"drc");
    }
  }
  return 0;
}


