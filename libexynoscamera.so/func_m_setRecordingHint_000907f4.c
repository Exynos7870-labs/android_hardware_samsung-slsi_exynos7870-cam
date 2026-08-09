/* Function: m_setRecordingHint   @   000907f4 */
/* Signature: undefined __thiscall m_setRecordingHint(ExynosCamera1Parameters * this, bool param_1) */

/* android::ExynosCamera1Parameters::m_setRecordingHint(bool) */

void __thiscall
android::ExynosCamera1Parameters::m_setRecordingHint(ExynosCamera1Parameters *this,bool param_1)

{
  undefined4 uVar1;
  
  this[0x8070] = (ExynosCamera1Parameters)param_1;
  if (param_1) {
    uVar1 = 1;
  }
  else {
    if ((this[0x8072] != (ExynosCamera1Parameters)0x0) ||
       (this[0x8074] != (ExynosCamera1Parameters)0x0)) goto LAB_0009081e;
    uVar1 = 0;
  }
  setMetaVideoMode(this + 0x1a8,uVar1);
LAB_0009081e:
  this[0x8430] = (ExynosCamera1Parameters)0x1;
  return;
}


