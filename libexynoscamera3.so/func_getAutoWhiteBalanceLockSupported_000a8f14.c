/* Function: getAutoWhiteBalanceLockSupported   @   000a8f14 */
/* Signature: undefined __thiscall getAutoWhiteBalanceLockSupported(ExynosCamera3Parameters * this) */

/* android::ExynosCamera3Parameters::getAutoWhiteBalanceLockSupported() */

bool __thiscall
android::ExynosCamera3Parameters::getAutoWhiteBalanceLockSupported(ExynosCamera3Parameters *this)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)this + 0xd0))(this);
  if (iVar1 == 1) {
    return true;
  }
  return *(char *)(*(int *)(this + 0x80b0) + 0xce) != '\0';
}


