/* Function: m_setRecordingHint   @   000a266e */
/* Signature: undefined __thiscall m_setRecordingHint(ExynosCamera3Parameters * this, bool param_1) */

/* android::ExynosCamera3Parameters::m_setRecordingHint(bool) */

void __thiscall
android::ExynosCamera3Parameters::m_setRecordingHint(ExynosCamera3Parameters *this,bool param_1)

{
  undefined4 uVar1;
  
  this[0x7fe8] = (ExynosCamera3Parameters)param_1;
  if (param_1) {
    uVar1 = 1;
  }
  else {
    if ((this[0x7fea] != (ExynosCamera3Parameters)0x0) ||
       (this[0x7fec] != (ExynosCamera3Parameters)0x0)) goto LAB_000a2698;
    uVar1 = 0;
  }
  setMetaVideoMode(this + 0x120,uVar1);
LAB_000a2698:
  this[0x8395] = (ExynosCamera3Parameters)0x1;
  return;
}


