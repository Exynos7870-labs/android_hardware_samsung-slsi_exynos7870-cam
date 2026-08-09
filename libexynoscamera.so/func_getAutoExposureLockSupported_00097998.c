/* Function: getAutoExposureLockSupported   @   00097998 */
/* Signature: undefined __thiscall getAutoExposureLockSupported(ExynosCamera1Parameters * this) */

/* android::ExynosCamera1Parameters::getAutoExposureLockSupported() */

bool __thiscall
android::ExynosCamera1Parameters::getAutoExposureLockSupported(ExynosCamera1Parameters *this)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)this + 0xd0))(this);
  if (iVar1 == 1) {
    return true;
  }
  return *(char *)(*(int *)(this + 0x8138) + 0x15f) != '\0';
}


