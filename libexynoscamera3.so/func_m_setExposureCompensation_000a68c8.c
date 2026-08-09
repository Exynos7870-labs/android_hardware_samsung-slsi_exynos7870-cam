/* Function: m_setExposureCompensation   @   000a68c8 */
/* Signature: undefined __thiscall m_setExposureCompensation(ExynosCamera3Parameters * this, int param_1) */

/* android::ExynosCamera3Parameters::m_setExposureCompensation(int) */

void __thiscall
android::ExynosCamera3Parameters::m_setExposureCompensation
          (ExynosCamera3Parameters *this,int param_1)

{
  float fVar1;
  
  fVar1 = (float)setMetaCtlExposureCompensation((camera2_shot_ext *)(this + 0x120),param_1);
  setMetaCtlExposureCompensationStep((camera2_shot_ext *)(this + 0x120),fVar1);
  return;
}


