/* Function: m_setSaturation   @   000a84c0 */
/* Signature: undefined __thiscall m_setSaturation(ExynosCamera3Parameters * this, int param_1) */

/* android::ExynosCamera3Parameters::m_setSaturation(int) */

void __thiscall
android::ExynosCamera3Parameters::m_setSaturation(ExynosCamera3Parameters *this,int param_1)

{
  setMetaCtlSaturation((camera2_shot_ext *)(this + 0x120),param_1 + 3);
  return;
}


