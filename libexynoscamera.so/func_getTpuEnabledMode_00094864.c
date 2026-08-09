/* Function: getTpuEnabledMode   @   00094864 */
/* Signature: undefined __thiscall getTpuEnabledMode(ExynosCamera1Parameters * this) */

/* android::ExynosCamera1Parameters::getTpuEnabledMode() */

bool __thiscall android::ExynosCamera1Parameters::getTpuEnabledMode(ExynosCamera1Parameters *this)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)this + 0x2c))(this);
  if ((iVar1 == 0) && (this[0x807a] == (ExynosCamera1Parameters)0x0)) {
    return this[0x807c] != (ExynosCamera1Parameters)0x0;
  }
  return true;
}


