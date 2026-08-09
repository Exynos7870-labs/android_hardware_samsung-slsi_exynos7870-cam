/* Function: getVideoStabilizationSupported   @   0009792c */
/* Signature: undefined __thiscall getVideoStabilizationSupported(ExynosCamera1Parameters * this) */

/* android::ExynosCamera1Parameters::getVideoStabilizationSupported() */

bool __thiscall
android::ExynosCamera1Parameters::getVideoStabilizationSupported(ExynosCamera1Parameters *this)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = (**(code **)(*(int *)this + 0xd0))(this);
  iVar2 = *(int *)(this + 0x8138);
  if (iVar1 != 1) {
    return *(char *)(iVar2 + 0x15d) != '\0';
  }
  if (*(uint *)(iVar2 + 0x1c4) != 0) {
    uVar3 = 0;
    do {
      if (*(char *)(*(int *)(iVar2 + 0x18c) + uVar3) == '\x01') {
        return true;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(iVar2 + 0x1c4));
  }
  return false;
}


