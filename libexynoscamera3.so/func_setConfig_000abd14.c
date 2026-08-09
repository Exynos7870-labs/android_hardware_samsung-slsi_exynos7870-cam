/* Function: setConfig   @   000abd14 */
/* Signature: undefined __thiscall setConfig(ExynosCamera3Parameters * this, ExynosConfigInfo * param_1) */

/* android::ExynosCamera3Parameters::setConfig(android::ExynosConfigInfo*) */

undefined4 __thiscall
android::ExynosCamera3Parameters::setConfig(ExynosCamera3Parameters *this,ExynosConfigInfo *param_1)

{
  __aeabi_memcpy(*(undefined4 *)(this + 0x83c0),param_1,0xf68);
  setConfigMode(this,*(uint *)(*(int *)(this + 0x83c0) + 0xf64));
  return 1;
}


