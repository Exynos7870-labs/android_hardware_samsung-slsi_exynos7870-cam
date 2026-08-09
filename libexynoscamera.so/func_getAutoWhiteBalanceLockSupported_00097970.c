/* Function: getAutoWhiteBalanceLockSupported   @   00097970 */
/* Signature: undefined __thiscall getAutoWhiteBalanceLockSupported(ExynosCamera1Parameters * this) */

/* android::ExynosCamera1Parameters::getAutoWhiteBalanceLockSupported() */

bool __thiscall
android::ExynosCamera1Parameters::getAutoWhiteBalanceLockSupported(ExynosCamera1Parameters *this)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)this + 0xd0))(this);
  if (iVar1 == 1) {
    return true;
  }
  return *(char *)(*(int *)(this + 0x8138) + 0x15e) != '\0';
}


