/* Function: getRequestState   @   0007e130 */
/* Signature: undefined __thiscall getRequestState(ExynosCamera3Request * this) */

/* virtual thunk to android::ExynosCamera3Request::getRequestState() */

uint __thiscall android::ExynosCamera3Request::getRequestState(ExynosCamera3Request *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + *(int *)(*(int *)this + -0x4c) + 0x17a1c);
  if (uVar1 < 2) {
    return uVar1;
  }
  __android_log_print(6,DAT_0007e174 + 0x7e162,DAT_0007e178 + 0x7e15c,DAT_0007e17c + 0x7e164,0x2d8,
                      uVar1);
  return 0xffffffff;
}


