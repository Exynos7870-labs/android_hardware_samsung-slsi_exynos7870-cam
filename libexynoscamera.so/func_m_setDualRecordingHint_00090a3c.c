/* Function: m_setDualRecordingHint   @   00090a3c */
/* Signature: undefined __thiscall m_setDualRecordingHint(ExynosCamera1Parameters * this, bool param_1) */

/* android::ExynosCamera1Parameters::m_setDualRecordingHint(bool) */

void __thiscall
android::ExynosCamera1Parameters::m_setDualRecordingHint(ExynosCamera1Parameters *this,bool param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  this[0x8072] = (ExynosCamera1Parameters)param_1;
  if (param_1) {
    uVar2 = 1;
  }
  else {
    iVar1 = (**(code **)(*(int *)this + 0xa0))(this);
    if ((iVar1 != 0) || (this[0x8074] != (ExynosCamera1Parameters)0x0)) {
      return;
    }
    uVar2 = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x000cc110. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cc114 + 0xcc118))(this + 0x1a8,uVar2);
  return;
}


