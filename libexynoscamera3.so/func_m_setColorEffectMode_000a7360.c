/* Function: m_setColorEffectMode   @   000a7360 */
/* Signature: undefined __thiscall m_setColorEffectMode(ExynosCamera3Parameters * this, int param_1) */

/* android::ExynosCamera3Parameters::m_setColorEffectMode(int) */

void __thiscall
android::ExynosCamera3Parameters::m_setColorEffectMode(ExynosCamera3Parameters *this,int param_1)

{
  if (param_1 < 0x80) {
    if (param_1 < 0x10) {
      if (param_1 - 1U < 2) goto LAB_000a740a;
      if (param_1 == 4) {
        param_1 = 3;
        goto LAB_000a740a;
      }
      if (param_1 == 8) {
        param_1 = 4;
        goto LAB_000a740a;
      }
    }
    else {
      if (param_1 == 0x10) {
        param_1 = 5;
        goto LAB_000a740a;
      }
      if (param_1 == 0x20) {
        param_1 = 6;
        goto LAB_000a740a;
      }
      if (param_1 == 0x40) {
        param_1 = 7;
        goto LAB_000a740a;
      }
    }
  }
  else if (param_1 < 0x400) {
    if (param_1 == 0x80) {
      param_1 = 8;
      goto LAB_000a740a;
    }
    if (param_1 == 0x100) {
      param_1 = 9;
      goto LAB_000a740a;
    }
    if (param_1 == 0x200) {
      param_1 = 0x67;
      goto LAB_000a740a;
    }
  }
  else if (param_1 < 0x1000) {
    if (param_1 == 0x400) {
      param_1 = 0x69;
      goto LAB_000a740a;
    }
    if (param_1 == 0x800) {
      param_1 = 0x6b;
      goto LAB_000a740a;
    }
  }
  else {
    if (param_1 == 0x1000) {
      param_1 = 0x6c;
      goto LAB_000a740a;
    }
    if (param_1 == 0x2000) {
      param_1 = 0x6e;
      goto LAB_000a740a;
    }
  }
  __android_log_print(6,DAT_000a7430 + 0xa7406,DAT_000a7434 + 0xa7404,*(undefined4 *)(this + 0x1c),
                      this + 0x20,"m_setColorEffectMode",0xea1,param_1);
  param_1 = 1;
LAB_000a740a:
  setMetaCtlAaEffect(this + 0x120,param_1);
  return;
}


