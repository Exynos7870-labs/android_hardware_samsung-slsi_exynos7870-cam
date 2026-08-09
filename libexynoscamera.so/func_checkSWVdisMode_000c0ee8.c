/* Function: checkSWVdisMode   @   000c0ee8 */
/* Signature: undefined __thiscall checkSWVdisMode(ExynosCamera1Parameters * this, CameraParameters * param_1) */

/* android::ExynosCamera1Parameters::checkSWVdisMode(android::CameraParameters const&) */

undefined4 __thiscall
android::ExynosCamera1Parameters::checkSWVdisMode
          (ExynosCamera1Parameters *this,CameraParameters *param_1)

{
  char *__s1;
  int iVar1;
  
  __s1 = (char *)android::CameraParameters::get((char *)param_1);
  if (__s1 != (char *)0x0) {
    __android_log_print(3,DAT_000c0f4c + 0xc0f0e,"[CAM_ID(%d)][%s]-DEBUG(%s):newSwVdis %s",
                        *(undefined4 *)(this + 0x88),this + 0x90,DAT_000c0f48 + 0xc0f0a,__s1);
    iVar1 = strcmp(__s1,"off");
    this[0x8077] = (ExynosCamera1Parameters)(iVar1 != 0);
    android::CameraParameters::set((char *)(this + 400),"sw-vdis");
  }
  return 0;
}


