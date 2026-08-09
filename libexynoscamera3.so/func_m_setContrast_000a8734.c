/* Function: m_setContrast   @   000a8734 */
/* Signature: undefined __thiscall m_setContrast(ExynosCamera3Parameters * this, uint param_1) */

/* android::ExynosCamera3Parameters::m_setContrast(unsigned int) */

void __thiscall
android::ExynosCamera3Parameters::m_setContrast(ExynosCamera3Parameters *this,uint param_1)

{
  setMetaCtlContrast((camera2_shot_ext *)(this + 0x120),param_1);
  return;
}


