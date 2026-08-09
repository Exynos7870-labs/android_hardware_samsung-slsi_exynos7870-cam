/* Function: setRegisterBuffer   @   00082ae8 */
/* Signature: undefined __thiscall setRegisterBuffer(ExynosCamera3Stream * this, STATE param_1) */

/* android::ExynosCamera3Stream::setRegisterBuffer(android::EXYNOS_STREAM::STATE) */

undefined4 __thiscall
android::ExynosCamera3Stream::setRegisterBuffer(ExynosCamera3Stream *this,int param_2)

{
  if (param_2 - 0x11U < 2) {
    *(int *)(this + 0x20) = param_2;
  }
  else {
    __android_log_print(6,DAT_00082b18 + 0x82b0a,"ERR(%s[%d]):setRegisterBuffer invalid value(%d)",
                        "setRegisterBuffer",0xf7,param_2);
  }
  return 0;
}


