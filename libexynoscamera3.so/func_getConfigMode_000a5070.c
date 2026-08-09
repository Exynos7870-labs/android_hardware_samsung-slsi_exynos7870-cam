/* Function: getConfigMode   @   000a5070 */
/* Signature: undefined __thiscall getConfigMode(ExynosCamera3Parameters * this) */

/* android::ExynosCamera3Parameters::getConfigMode() */

uint __thiscall android::ExynosCamera3Parameters::getConfigMode(ExynosCamera3Parameters *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(*(int *)(this + 0x83c0) + 0xf64);
  if (uVar1 < 4) {
    return uVar1;
  }
  __android_log_print(6,DAT_000a50c0 + 0xa509e,DAT_000a50c4 + 0xa50a0,*(undefined4 *)(this + 0x1c),
                      this + 0x20,"getConfigMode",0x216a,uVar1);
  return 0xffffffff;
}


