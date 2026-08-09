/* Function: checkDualRecordingHint   @   00090994 */
/* Signature: undefined __thiscall checkDualRecordingHint(ExynosCamera1Parameters * this, CameraParameters * param_1) */

/* android::ExynosCamera1Parameters::checkDualRecordingHint(android::CameraParameters const&) */

undefined4 __thiscall
android::ExynosCamera1Parameters::checkDualRecordingHint
          (ExynosCamera1Parameters *this,CameraParameters *param_1)

{
  int iVar1;
  
  iVar1 = android::CameraParameters::getInt((char *)param_1);
  if (iVar1 == 1) {
    __android_log_print(3,DAT_00090a00 + 0x909be,
                        "[CAM_ID(%d)][%s]-DEBUG(%s):newDualRecordingHint : %d",
                        *(undefined4 *)(this + 0x88),this + 0x90,DAT_000909fc + 0x909ba,1);
  }
  m_setDualRecordingHint(this,iVar1 == 1);
  android::CameraParameters::set((char *)(this + 400),0x909e8);
  return 0;
}


