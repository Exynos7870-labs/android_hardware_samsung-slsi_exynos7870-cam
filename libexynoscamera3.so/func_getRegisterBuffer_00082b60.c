/* Function: getRegisterBuffer   @   00082b60 */
/* Signature: undefined __thiscall getRegisterBuffer(ExynosCamera3Stream * this, STATE * param_1) */

/* android::ExynosCamera3Stream::getRegisterBuffer(android::EXYNOS_STREAM::STATE*) */

undefined4 __thiscall
android::ExynosCamera3Stream::getRegisterBuffer(ExynosCamera3Stream *this,STATE *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x20);
  if ((uVar1 < 0x13) && ((1 << (uVar1 & 0xff) & 0x60001U) != 0)) {
    *(uint *)param_1 = uVar1;
  }
  else {
    __android_log_print(6,DAT_00082ba0 + 0x82b94,"ERR(%s[%d]):getRegisterBuffer invalid value(%d)",
                        "getRegisterBuffer",0x107,*(undefined4 *)param_1);
  }
  return 0;
}


