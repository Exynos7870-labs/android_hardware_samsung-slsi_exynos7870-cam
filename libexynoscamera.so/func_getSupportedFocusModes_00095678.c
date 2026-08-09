/* Function: getSupportedFocusModes   @   00095678 */
/* Signature: undefined __thiscall getSupportedFocusModes(ExynosCamera1Parameters * this) */

/* android::ExynosCamera1Parameters::getSupportedFocusModes() */

undefined4 __thiscall
android::ExynosCamera1Parameters::getSupportedFocusModes(ExynosCamera1Parameters *this)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)this + 0xd0))(this);
  if (iVar1 == 1) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(this + 0x8138) + 0xab4);
}


