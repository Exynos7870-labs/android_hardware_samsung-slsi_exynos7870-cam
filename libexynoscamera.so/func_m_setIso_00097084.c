/* Function: m_setIso   @   00097084 */
/* Signature: undefined __thiscall m_setIso(ExynosCamera1Parameters * this, uint param_1) */

/* android::ExynosCamera1Parameters::m_setIso(unsigned int) */

void __thiscall
android::ExynosCamera1Parameters::m_setIso(ExynosCamera1Parameters *this,uint param_1)

{
  undefined4 uVar1;
  
  uVar1 = 2;
  if (param_1 == 0) {
    uVar1 = 1;
  }
                    /* WARNING: Could not recover jumptable at 0x000cc260. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cc264 + 0xcc268))(this + 0x1a8,uVar1);
  return;
}


