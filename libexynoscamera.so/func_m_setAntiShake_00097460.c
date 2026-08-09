/* Function: m_setAntiShake   @   00097460 */
/* Signature: undefined __thiscall m_setAntiShake(ExynosCamera1Parameters * this, bool param_1) */

/* android::ExynosCamera1Parameters::m_setAntiShake(bool) */

void __thiscall
android::ExynosCamera1Parameters::m_setAntiShake(ExynosCamera1Parameters *this,bool param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = 2;
  uVar1 = 2;
  if (param_1) {
    uVar1 = 3;
    uVar2 = 0x65;
  }
  setMetaCtlSceneMode(this + 0x1a8,uVar1,uVar2);
  this[33000] = (ExynosCamera1Parameters)param_1;
  return;
}


