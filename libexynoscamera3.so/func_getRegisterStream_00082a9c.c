/* Function: getRegisterStream   @   00082a9c */
/* Signature: undefined __thiscall getRegisterStream(ExynosCamera3Stream * this, STATE * param_1) */

/* android::ExynosCamera3Stream::getRegisterStream(android::EXYNOS_STREAM::STATE*) */

undefined4 __thiscall
android::ExynosCamera3Stream::getRegisterStream(ExynosCamera3Stream *this,STATE *param_1)

{
  if (*(uint *)(this + 0x1c) < 3) {
    *(uint *)param_1 = *(uint *)(this + 0x1c);
  }
  else {
    __android_log_print(6,DAT_00082acc + 0x82ac0,DAT_00082ad0 + 0x82aba,"getRegisterStream",0xe7,
                        *(undefined4 *)param_1);
  }
  return 0;
}


