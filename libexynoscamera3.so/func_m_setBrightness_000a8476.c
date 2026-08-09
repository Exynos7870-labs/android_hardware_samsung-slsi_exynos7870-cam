/* Function: m_setBrightness   @   000a8476 */
/* Signature: undefined __thiscall m_setBrightness(ExynosCamera3Parameters * this, int param_1) */

/* android::ExynosCamera3Parameters::m_setBrightness(int) */

void __thiscall
android::ExynosCamera3Parameters::m_setBrightness(ExynosCamera3Parameters *this,int param_1)

{
  setMetaCtlBrightness((camera2_shot_ext *)(this + 0x120),param_1 + 3);
  return;
}


