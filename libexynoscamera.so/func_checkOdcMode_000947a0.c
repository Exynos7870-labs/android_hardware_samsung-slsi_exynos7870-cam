/* Function: checkOdcMode   @   000947a0 */
/* Signature: undefined __thiscall checkOdcMode(ExynosCamera1Parameters * this, CameraParameters * param_1) */

/* android::ExynosCamera1Parameters::checkOdcMode(android::CameraParameters const&) */

undefined4 __thiscall
android::ExynosCamera1Parameters::checkOdcMode
          (ExynosCamera1Parameters *this,CameraParameters *param_1)

{
  char *__s1;
  int iVar1;
  
  __s1 = (char *)android::CameraParameters::get((char *)param_1);
  if (__s1 != (char *)0x0) {
    __android_log_print(3,DAT_00094820 + 0x947c6,"[CAM_ID(%d)][%s]-DEBUG(%s):newOdcMode %s",
                        *(undefined4 *)(this + 0x88),this + 0x90,DAT_0009481c + 0x947c2,__s1);
    iVar1 = strcmp(__s1,(char *)(DAT_00094850 + 0x947da));
    if ((iVar1 == 0) != (this[0x807c] != (ExynosCamera1Parameters)0x0)) {
      this[0x807c] = (ExynosCamera1Parameters)(iVar1 == 0);
      android::CameraParameters::set((char *)(this + 400),"odc");
    }
  }
  return 0;
}


