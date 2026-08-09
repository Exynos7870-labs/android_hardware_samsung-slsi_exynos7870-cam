/* Function: m_setHdrMode   @   00097354 */
/* Signature: undefined __thiscall m_setHdrMode(ExynosCamera1Parameters * this, bool param_1) */

/* android::ExynosCamera1Parameters::m_setHdrMode(bool) */

void __thiscall
android::ExynosCamera1Parameters::m_setHdrMode(ExynosCamera1Parameters *this,bool param_1)

{
  this[0x80e1] = (ExynosCamera1Parameters)param_1;
                    /* WARNING: Could not recover jumptable at 0x000cc280. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cc284 + 0xcc288))(*(undefined4 *)(this + 0x8408));
  return;
}


