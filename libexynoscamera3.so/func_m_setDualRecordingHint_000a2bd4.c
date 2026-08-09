/* Function: m_setDualRecordingHint   @   000a2bd4 */
/* Signature: undefined __thiscall m_setDualRecordingHint(ExynosCamera3Parameters * this, bool param_1) */

/* android::ExynosCamera3Parameters::m_setDualRecordingHint(bool) */

void __thiscall
android::ExynosCamera3Parameters::m_setDualRecordingHint(ExynosCamera3Parameters *this,bool param_1)

{
  int iVar1;
  
  this[0x7fea] = (ExynosCamera3Parameters)param_1;
  if (param_1) {
    setMetaVideoMode(this + 0x120,1);
    return;
  }
  iVar1 = (**(code **)(*(int *)this + 0xa0))(this);
  if ((iVar1 == 0) && (this[0x7fec] == (ExynosCamera3Parameters)0x0)) {
    setMetaVideoMode(this + 0x120,0);
    return;
  }
  return;
}


