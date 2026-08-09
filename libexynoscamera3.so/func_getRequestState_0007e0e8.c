/* Function: getRequestState   @   0007e0e8 */
/* Signature: undefined __thiscall getRequestState(ExynosCamera3Request * this) */

/* android::ExynosCamera3Request::getRequestState() */

uint __thiscall android::ExynosCamera3Request::getRequestState(ExynosCamera3Request *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x17a1c);
  if (uVar1 < 2) {
    return uVar1;
  }
  __android_log_print(6,DAT_0007e124 + 0x7e112,DAT_0007e128 + 0x7e10c,DAT_0007e12c + 0x7e114,0x2d8,
                      uVar1);
  return 0xffffffff;
}


