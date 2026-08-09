/* Function: getConfigMode   @   00093040 */
/* Signature: undefined __thiscall getConfigMode(ExynosCamera1Parameters * this) */

/* android::ExynosCamera1Parameters::getConfigMode() */

uint __thiscall android::ExynosCamera1Parameters::getConfigMode(ExynosCamera1Parameters *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(*(int *)(this + 0x8460) + 0xf64);
  if (uVar1 < 4) {
    return uVar1;
  }
  __android_log_print(6,DAT_00093094 + 0x93070,DAT_00093098 + 0x93072,*(undefined4 *)(this + 0x88),
                      this + 0x90,"getConfigMode",0x176e,uVar1);
  return 0xffffffff;
}


