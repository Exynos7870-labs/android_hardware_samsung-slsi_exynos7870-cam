/* Function: m_setVtMode   @   000a8842 */
/* Signature: undefined __thiscall m_setVtMode(ExynosCamera3Parameters * this, int param_1) */

/* android::ExynosCamera3Parameters::m_setVtMode(int) */

void __thiscall
android::ExynosCamera3Parameters::m_setVtMode(ExynosCamera3Parameters *this,int param_1)

{
  *(int *)(this + 0x8064) = param_1;
  setMetaVtMode(this + 0x120);
  return;
}


