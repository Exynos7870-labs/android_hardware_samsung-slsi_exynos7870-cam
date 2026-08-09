/* Function: checkDualMode   @   00090894 */
/* Signature: undefined __thiscall checkDualMode(ExynosCamera1Parameters * this, CameraParameters * param_1) */

/* android::ExynosCamera1Parameters::checkDualMode(android::CameraParameters const&) */

undefined4 __thiscall
android::ExynosCamera1Parameters::checkDualMode
          (ExynosCamera1Parameters *this,CameraParameters *param_1)

{
  int iVar1;
  
  iVar1 = android::CameraParameters::getInt((char *)param_1);
  if (iVar1 == 1) {
    __android_log_print(3,DAT_00090900 + 0x908be,"[CAM_ID(%d)][%s]-DEBUG(%s):newDualMode : %d",
                        *(undefined4 *)(this + 0x88),this + 0x90,DAT_000908fc + 0x908ba,1);
  }
  this[0x8410] = (ExynosCamera1Parameters)0x1;
  this[0x8071] = (ExynosCamera1Parameters)(iVar1 == 1);
  android::CameraParameters::set((char *)(this + 400),0x908f0);
  return 0;
}


