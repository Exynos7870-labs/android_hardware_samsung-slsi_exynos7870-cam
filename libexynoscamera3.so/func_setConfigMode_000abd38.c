/* Function: setConfigMode   @   000abd38 */
/* Signature: undefined __thiscall setConfigMode(ExynosCamera3Parameters * this, uint param_1) */

/* android::ExynosCamera3Parameters::setConfigMode(unsigned int) */

undefined4 __thiscall
android::ExynosCamera3Parameters::setConfigMode(ExynosCamera3Parameters *this,uint param_1)

{
  if (param_1 < 4) {
    **(int **)(this + 0x83c0) = (int)(*(int **)(this + 0x83c0) + param_1 * 0xf6 + 1);
    *(uint *)(*(int *)(this + 0x83c0) + 0xf64) = param_1;
    return 1;
  }
  __android_log_print(6,DAT_000abd94 + 0xabd7c,DAT_000abd98 + 0xabd7a,*(undefined4 *)(this + 0x1c),
                      this + 0x20,"setConfigMode",0x215a,param_1);
  return 0;
}


