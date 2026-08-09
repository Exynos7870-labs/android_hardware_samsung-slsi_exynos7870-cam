/* Function: m_setPreviewFpsRange   @   00091368 */
/* Signature: undefined __thiscall m_setPreviewFpsRange(ExynosCamera1Parameters * this, uint param_1, uint param_2) */

/* android::ExynosCamera1Parameters::m_setPreviewFpsRange(unsigned int, unsigned int) */

void __thiscall
android::ExynosCamera1Parameters::m_setPreviewFpsRange
          (ExynosCamera1Parameters *this,uint param_1,uint param_2)

{
  ulonglong uVar1;
  
  setMetaCtlAeTargetFpsRange((camera2_shot_ext *)(this + 0x1a8),param_1,param_2);
  uVar1 = __aeabi_uldivmod(1000000000,0,param_2,0);
  setMetaCtlSensorFrameDuration((camera2_shot_ext *)(this + 0x1a8),uVar1);
  __android_log_print(4,DAT_000913ac + 0x913a2,"INFO(%s):fps min(%d) max(%d)","m_setPreviewFpsRange"
                      ,param_1,param_2);
  return;
}


