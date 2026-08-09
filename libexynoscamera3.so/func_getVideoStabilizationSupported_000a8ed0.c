/* Function: getVideoStabilizationSupported   @   000a8ed0 */
/* Signature: undefined __thiscall getVideoStabilizationSupported(ExynosCamera3Parameters * this) */

/* android::ExynosCamera3Parameters::getVideoStabilizationSupported() */

bool __thiscall
android::ExynosCamera3Parameters::getVideoStabilizationSupported(ExynosCamera3Parameters *this)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = (**(code **)(*(int *)this + 0xd0))(this);
  iVar2 = *(int *)(this + 0x80b0);
  if (iVar1 != 1) {
    return *(char *)(iVar2 + 0xcd) != '\0';
  }
  if (*(uint *)(iVar2 + 0x134) != 0) {
    uVar3 = 0;
    do {
      if (*(char *)(*(int *)(iVar2 + 0xfc) + uVar3) == '\x01') {
        return true;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(iVar2 + 0x134));
  }
  return false;
}


