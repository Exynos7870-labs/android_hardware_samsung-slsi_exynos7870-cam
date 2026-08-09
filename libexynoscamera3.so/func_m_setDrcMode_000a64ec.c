/* Function: m_setDrcMode   @   000a64ec */
/* Signature: undefined __thiscall m_setDrcMode(ExynosCamera3Parameters * this, bool param_1) */

/* android::ExynosCamera3Parameters::m_setDrcMode(bool) */

void __thiscall
android::ExynosCamera3Parameters::m_setDrcMode(ExynosCamera3Parameters *this,bool param_1)

{
  this[0x7ff3] = (ExynosCamera3Parameters)param_1;
  setMetaBypassDrc((camera2_shot_ext *)(this + 0x120),param_1 ^ 1);
  return;
}


