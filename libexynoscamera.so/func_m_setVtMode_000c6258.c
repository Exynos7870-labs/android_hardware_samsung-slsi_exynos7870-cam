/* Function: m_setVtMode   @   000c6258 */
/* Signature: undefined __thiscall m_setVtMode(ExynosCamera1Parameters * this, int param_1) */

/* android::ExynosCamera1Parameters::m_setVtMode(int) */

void __thiscall
android::ExynosCamera1Parameters::m_setVtMode(ExynosCamera1Parameters *this,int param_1)

{
  *(int *)(this + 0x80ec) = param_1;
                    /* WARNING: Could not recover jumptable at 0x000cc3d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cc3d4 + 0xcc3d8))(this + 0x1a8);
  return;
}


