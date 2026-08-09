/* Function: m_setColorEffectMode   @   00096254 */
/* Signature: undefined __thiscall m_setColorEffectMode(ExynosCamera1Parameters * this, int param_1) */

/* android::ExynosCamera1Parameters::m_setColorEffectMode(int) */

void __thiscall
android::ExynosCamera1Parameters::m_setColorEffectMode(ExynosCamera1Parameters *this,int param_1)

{
  if (param_1 < 0x80) {
    if (param_1 < 0x10) {
      if (param_1 - 1U < 2) goto LAB_00096300;
      if (param_1 == 4) {
        param_1 = 3;
        goto LAB_00096300;
      }
      if (param_1 == 8) {
        param_1 = 4;
        goto LAB_00096300;
      }
    }
    else {
      if (param_1 == 0x10) {
        param_1 = 5;
        goto LAB_00096300;
      }
      if (param_1 == 0x20) {
        param_1 = 6;
        goto LAB_00096300;
      }
      if (param_1 == 0x40) {
        param_1 = 7;
        goto LAB_00096300;
      }
    }
  }
  else if (param_1 < 0x400) {
    if (param_1 == 0x80) {
      param_1 = 8;
      goto LAB_00096300;
    }
    if (param_1 == 0x100) {
      param_1 = 9;
      goto LAB_00096300;
    }
    if (param_1 == 0x200) {
      param_1 = 0x67;
      goto LAB_00096300;
    }
  }
  else if (param_1 < 0x1000) {
    if (param_1 == 0x400) {
      param_1 = 0x69;
      goto LAB_00096300;
    }
    if (param_1 == 0x800) {
      param_1 = 0x6b;
      goto LAB_00096300;
    }
  }
  else {
    if (param_1 == 0x1000) {
      param_1 = 0x6c;
      goto LAB_00096300;
    }
    if (param_1 == 0x2000) {
      param_1 = 0x6e;
      goto LAB_00096300;
    }
  }
  __android_log_print(6,DAT_00096328 + 0x962fc,DAT_0009632c + 0x962fa,*(undefined4 *)(this + 0x88),
                      this + 0x90,"m_setColorEffectMode",0xe93,param_1);
  param_1 = 1;
LAB_00096300:
                    /* WARNING: Could not recover jumptable at 0x000cc1f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cc1f4 + 0xcc1f8))(this + 0x1a8,param_1);
  return;
}


