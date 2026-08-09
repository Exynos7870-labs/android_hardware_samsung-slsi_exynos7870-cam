/* Function: getType   @   0007d0f4 */
/* Signature: undefined __thiscall getType(ExynosCamera3RequestResult * this) */

/* android::ExynosCamera3RequestResult::getType() */

uint __thiscall android::ExynosCamera3RequestResult::getType(ExynosCamera3RequestResult *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 8);
  if (uVar1 < 4) {
    return uVar1;
  }
  __android_log_print(6,DAT_0007d12c + 0x7d11c,DAT_0007d130 + 0x7d11e,"getType",0x7b,uVar1,
                      *(undefined4 *)(this + 4),*(undefined4 *)(this + 0xc));
  return 0xffffffff;
}


