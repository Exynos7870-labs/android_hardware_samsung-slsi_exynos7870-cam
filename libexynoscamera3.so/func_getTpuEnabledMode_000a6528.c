/* Function: getTpuEnabledMode   @   000a6528 */
/* Signature: undefined __thiscall getTpuEnabledMode(ExynosCamera3Parameters * this) */

/* android::ExynosCamera3Parameters::getTpuEnabledMode() */

bool __thiscall android::ExynosCamera3Parameters::getTpuEnabledMode(ExynosCamera3Parameters *this)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)this + 0x2c))(this);
  if ((iVar1 == 0) && (this[0x7ff2] == (ExynosCamera3Parameters)0x0)) {
    return this[0x7ff4] != (ExynosCamera3Parameters)0x0;
  }
  return true;
}


