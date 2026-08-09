/* Function: getSupportedSceneModes   @   000a6df8 */
/* Signature: undefined __thiscall getSupportedSceneModes(ExynosCamera3Parameters * this) */

/* android::ExynosCamera3Parameters::getSupportedSceneModes() */

undefined4 __thiscall
android::ExynosCamera3Parameters::getSupportedSceneModes(ExynosCamera3Parameters *this)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)this + 0xd0))(this);
  if (iVar1 == 1) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(this + 0x80b0) + 0x468);
}


