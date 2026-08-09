/* Function: setRequestState   @   0007e058 */
/* Signature: undefined __thiscall setRequestState(ExynosCamera3Request * this, STATE param_1) */

/* android::ExynosCamera3Request::setRequestState(android::EXYNOS_REQUEST::STATE) */

undefined4 __thiscall
android::ExynosCamera3Request::setRequestState(ExynosCamera3Request *this,uint param_2)

{
  if (param_2 < 2) {
    *(uint *)(this + 0x17a1c) = param_2;
  }
  else {
    __android_log_print(6,DAT_0007e090 + 0x7e082,DAT_0007e094 + 0x7e07c,DAT_0007e098 + 0x7e084,0x2c8
                        ,param_2);
  }
  return 0;
}


