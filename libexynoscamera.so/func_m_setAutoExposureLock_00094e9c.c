/* Function: m_setAutoExposureLock   @   00094e9c */
/* Signature: undefined __thiscall m_setAutoExposureLock(ExynosCamera1Parameters * this, bool param_1) */

/* android::ExynosCamera1Parameters::m_setAutoExposureLock(bool) */

void __thiscall
android::ExynosCamera1Parameters::m_setAutoExposureLock(ExynosCamera1Parameters *this,bool param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)this + 0xd0))(this);
  if (iVar1 != 1) {
    this[0x8090] = (ExynosCamera1Parameters)param_1;
                    /* WARNING: Could not recover jumptable at 0x000cc180. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(DAT_000cc184 + 0xcc188))(this + 0x1a8,param_1);
    return;
  }
  return;
}


