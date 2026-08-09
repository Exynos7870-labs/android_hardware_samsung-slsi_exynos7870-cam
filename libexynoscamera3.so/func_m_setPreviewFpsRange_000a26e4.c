/* Function: m_setPreviewFpsRange   @   000a26e4 */
/* Signature: undefined __thiscall m_setPreviewFpsRange(ExynosCamera3Parameters * this, uint param_1, uint param_2) */

/* android::ExynosCamera3Parameters::m_setPreviewFpsRange(unsigned int, unsigned int) */

void __thiscall
android::ExynosCamera3Parameters::m_setPreviewFpsRange
          (ExynosCamera3Parameters *this,uint param_1,uint param_2)

{
  ulonglong uVar1;
  
  setMetaCtlAeTargetFpsRange((camera2_shot_ext *)(this + 0x120),param_1,param_2);
  uVar1 = __aeabi_uldivmod(1000000000,0,param_2,0);
  setMetaCtlSensorFrameDuration((camera2_shot_ext *)(this + 0x120),uVar1);
  __android_log_print(4,DAT_000a2754 + 0xa2732,"[CAM_ID(%d)][%s]-INFO(%s[%d]):fps min(%d) max(%d)",
                      *(undefined4 *)(this + 0x1c),this + 0x20,"m_setPreviewFpsRange",0x279,param_1,
                      param_2);
  return;
}


