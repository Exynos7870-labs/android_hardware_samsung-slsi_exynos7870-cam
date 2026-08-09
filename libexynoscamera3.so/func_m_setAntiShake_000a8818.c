/* Function: m_setAntiShake   @   000a8818 */
/* Signature: undefined __thiscall m_setAntiShake(ExynosCamera3Parameters * this, bool param_1) */

/* android::ExynosCamera3Parameters::m_setAntiShake(bool) */

void __thiscall
android::ExynosCamera3Parameters::m_setAntiShake(ExynosCamera3Parameters *this,bool param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = 2;
  uVar1 = 2;
  if (param_1) {
    uVar1 = 3;
    uVar2 = 0x65;
  }
  setMetaCtlSceneMode(this + 0x120,uVar1,uVar2);
  this[0x8060] = (ExynosCamera3Parameters)param_1;
  return;
}


