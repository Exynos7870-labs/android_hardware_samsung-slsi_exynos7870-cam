/* Function: getSupportedWhiteBalance   @   000a7158 */
/* Signature: undefined __thiscall getSupportedWhiteBalance(ExynosCamera3Parameters * this) */

/* android::ExynosCamera3Parameters::getSupportedWhiteBalance() */

undefined4 __thiscall
android::ExynosCamera3Parameters::getSupportedWhiteBalance(ExynosCamera3Parameters *this)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)this + 0xd0))(this);
  if (iVar1 == 1) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(this + 0x80b0) + 0x46c);
}


