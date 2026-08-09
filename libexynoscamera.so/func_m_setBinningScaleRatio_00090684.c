/* Function: m_setBinningScaleRatio   @   00090684 */
/* Signature: undefined __thiscall m_setBinningScaleRatio(ExynosCamera1Parameters * this, int param_1) */

/* android::ExynosCamera1Parameters::m_setBinningScaleRatio(int) */

undefined4 __thiscall
android::ExynosCamera1Parameters::m_setBinningScaleRatio(ExynosCamera1Parameters *this,int param_1)

{
  if (5000 < param_1 - 1000U) {
    __android_log_print(6,DAT_000906c4 + 0x906b0,
                        "ERR(%s[%d]): Out of bound, ratio(%d), min:max(%d:%d)",
                        "m_setBinningScaleRatio",0x838,param_1,6000,6000);
    return 0xffffffea;
  }
  *(int *)(this + 0x8130) = param_1;
  return 0;
}


