/* Function: setRegisterStream   @   00082a50 */
/* Signature: undefined __thiscall setRegisterStream(ExynosCamera3Stream * this, STATE param_1) */

/* android::ExynosCamera3Stream::setRegisterStream(android::EXYNOS_STREAM::STATE) */

undefined4 __thiscall
android::ExynosCamera3Stream::setRegisterStream(ExynosCamera3Stream *this,int param_2)

{
  if (param_2 - 1U < 2) {
    *(int *)(this + 0x1c) = param_2;
  }
  else {
    __android_log_print(6,DAT_00082a80 + 0x82a72,DAT_00082a84 + 0x82a6c,"setRegisterStream",0xd7,
                        param_2);
  }
  return 0;
}


