/* Function: getAutoExposureLockSupported   @   000a8f3c */
/* Signature: undefined __thiscall getAutoExposureLockSupported(ExynosCamera3Parameters * this) */

/* android::ExynosCamera3Parameters::getAutoExposureLockSupported() */

bool __thiscall
android::ExynosCamera3Parameters::getAutoExposureLockSupported(ExynosCamera3Parameters *this)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)this + 0xd0))(this);
  if (iVar1 == 1) {
    return true;
  }
  return *(char *)(*(int *)(this + 0x80b0) + 0xcf) != '\0';
}


