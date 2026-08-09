/* Function: m_setExposureCompensation   @   000c49e8 */
/* Signature: undefined __thiscall m_setExposureCompensation(ExynosCamera1Parameters * this, int param_1) */

/* android::ExynosCamera1Parameters::m_setExposureCompensation(int) */

void __thiscall
android::ExynosCamera1Parameters::m_setExposureCompensation
          (ExynosCamera1Parameters *this,int param_1)

{
  setMetaCtlExposureCompensation((camera2_shot_ext *)(this + 0x1a8),param_1);
                    /* WARNING: Could not recover jumptable at 0x000cc380. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cc384 + 0xcc388))
            ((camera2_shot_ext *)(this + 0x1a8),*(undefined4 *)(*(int *)(this + 0x8138) + 0x17c));
  return;
}


