/* Function: m_setHue   @   000a8670 */
/* Signature: undefined __thiscall m_setHue(ExynosCamera3Parameters * this, int param_1) */

/* android::ExynosCamera3Parameters::m_setHue(int) */

void __thiscall
android::ExynosCamera3Parameters::m_setHue(ExynosCamera3Parameters *this,int param_1)

{
  setMetaCtlHue((camera2_shot_ext *)(this + 0x120),param_1 + 3);
  return;
}


