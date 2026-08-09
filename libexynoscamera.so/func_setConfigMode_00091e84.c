/* Function: setConfigMode   @   00091e84 */
/* Signature: undefined __thiscall setConfigMode(ExynosCamera1Parameters * this, uint param_1) */

/* android::ExynosCamera1Parameters::setConfigMode(unsigned int) */

undefined4 __thiscall
android::ExynosCamera1Parameters::setConfigMode(ExynosCamera1Parameters *this,uint param_1)

{
  if (param_1 < 4) {
    **(int **)(this + 0x8460) = (int)(*(int **)(this + 0x8460) + param_1 * 0xf6 + 1);
    *(uint *)(*(int *)(this + 0x8460) + 0xf64) = param_1;
    return 1;
  }
  __android_log_print(6,DAT_00091ee4 + 0x91eca,DAT_00091ee8 + 0x91ec8,*(undefined4 *)(this + 0x88),
                      this + 0x90,"setConfigMode",0x175e,param_1);
  return 0;
}


