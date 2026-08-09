/* Function: m_setAutoWhiteBalanceLock   @   00095e04 */
/* Signature: undefined __thiscall m_setAutoWhiteBalanceLock(ExynosCamera1Parameters * this, bool param_1) */

/* android::ExynosCamera1Parameters::m_setAutoWhiteBalanceLock(bool) */

void __thiscall
android::ExynosCamera1Parameters::m_setAutoWhiteBalanceLock
          (ExynosCamera1Parameters *this,bool param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)this + 0xd0))(this);
  if (iVar1 != 1) {
    this[0x80ac] = (ExynosCamera1Parameters)param_1;
                    /* WARNING: Could not recover jumptable at 0x000cc1e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(DAT_000cc1e4 + 0xcc1e8))(this + 0x1a8,param_1);
    return;
  }
  return;
}


