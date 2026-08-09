/* Function: setConfig   @   00098f88 */
/* Signature: undefined __thiscall setConfig(ExynosCamera1Parameters * this, ExynosConfigInfo * param_1) */

/* android::ExynosCamera1Parameters::setConfig(android::ExynosConfigInfo*) */

undefined4 __thiscall
android::ExynosCamera1Parameters::setConfig(ExynosCamera1Parameters *this,ExynosConfigInfo *param_1)

{
  __aeabi_memcpy(*(undefined4 *)(this + 0x8460),param_1,0xf68);
  setConfigMode(this,*(uint *)(*(int *)(this + 0x8460) + 0xf64));
  return 1;
}


