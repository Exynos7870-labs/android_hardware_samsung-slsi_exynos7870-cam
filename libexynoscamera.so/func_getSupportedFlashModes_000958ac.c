/* Function: getSupportedFlashModes   @   000958ac */
/* Signature: undefined __thiscall getSupportedFlashModes(ExynosCamera1Parameters * this) */

/* android::ExynosCamera1Parameters::getSupportedFlashModes() */

undefined4 __thiscall
android::ExynosCamera1Parameters::getSupportedFlashModes(ExynosCamera1Parameters *this)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)this + 0xd0))(this);
  if (iVar1 == 1) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(this + 0x8138) + 0xab0);
}


