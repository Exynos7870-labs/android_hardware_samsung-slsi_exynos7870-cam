/* Function: m_setDrcMode   @   0009477c */
/* Signature: undefined __thiscall m_setDrcMode(ExynosCamera1Parameters * this, bool param_1) */

/* android::ExynosCamera1Parameters::m_setDrcMode(bool) */

void __thiscall
android::ExynosCamera1Parameters::m_setDrcMode(ExynosCamera1Parameters *this,bool param_1)

{
  this[0x807b] = (ExynosCamera1Parameters)param_1;
                    /* WARNING: Could not recover jumptable at 0x000cc170. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cc174 + 0xcc178))(this + 0x1a8,!param_1);
  return;
}


