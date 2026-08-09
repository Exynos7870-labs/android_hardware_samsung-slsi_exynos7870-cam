/* Function: getSupportedFlashModes   @   000a704c */
/* Signature: undefined __thiscall getSupportedFlashModes(ExynosCamera3Parameters * this) */

/* android::ExynosCamera3Parameters::getSupportedFlashModes() */

undefined4 __thiscall
android::ExynosCamera3Parameters::getSupportedFlashModes(ExynosCamera3Parameters *this)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)this + 0xd0))(this);
  if (iVar1 == 1) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(this + 0x80b0) + 0x460);
}


