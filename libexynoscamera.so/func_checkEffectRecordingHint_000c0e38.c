/* Function: checkEffectRecordingHint   @   000c0e38 */
/* Signature: undefined __thiscall checkEffectRecordingHint(ExynosCamera1Parameters * this, CameraParameters * param_1) */

/* android::ExynosCamera1Parameters::checkEffectRecordingHint(android::CameraParameters const&) */

undefined4 __thiscall
android::ExynosCamera1Parameters::checkEffectRecordingHint
          (ExynosCamera1Parameters *this,CameraParameters *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = android::CameraParameters::getInt((char *)param_1);
  iVar2 = android::CameraParameters::getInt((char *)(this + 400));
  if ((-1 < iVar1) && (iVar1 != iVar2)) {
    __android_log_print(3,DAT_000c0ea8 + 0xc0e72,
                        "[CAM_ID(%d)][%s]-DEBUG(%s):newEffectRecordingHint : %d",
                        *(undefined4 *)(this + 0x88),this + 0x90,DAT_000c0ea4 + 0xc0e6e,iVar1);
    m_setEffectRecordingHint(this,iVar1 == 1);
    android::CameraParameters::set((char *)(this + 400),DAT_000c0ee4 + 0xc0e96);
  }
  return 0;
}


