/* Function: m_setIso   @   000a86bc */
/* Signature: undefined __thiscall m_setIso(ExynosCamera3Parameters * this, uint param_1) */

/* android::ExynosCamera3Parameters::m_setIso(unsigned int) */

void __thiscall
android::ExynosCamera3Parameters::m_setIso(ExynosCamera3Parameters *this,uint param_1)

{
  undefined4 uVar1;
  
  uVar1 = 2;
  if (param_1 == 0) {
    uVar1 = 1;
  }
  setMetaCtlIso(this + 0x120,uVar1);
  return;
}


