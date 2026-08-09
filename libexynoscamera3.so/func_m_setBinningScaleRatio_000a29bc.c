/* Function: m_setBinningScaleRatio   @   000a29bc */
/* Signature: undefined __thiscall m_setBinningScaleRatio(ExynosCamera3Parameters * this, int param_1) */

/* android::ExynosCamera3Parameters::m_setBinningScaleRatio(int) */

undefined4 __thiscall
android::ExynosCamera3Parameters::m_setBinningScaleRatio(ExynosCamera3Parameters *this,int param_1)

{
  if (5000 < param_1 - 1000U) {
    __android_log_print(6,DAT_000a2a20 + 0xa29f0,DAT_000a2a24 + 0xa29f4,*(undefined4 *)(this + 0x1c)
                        ,this + 0x20,"m_setBinningScaleRatio",0x93f,param_1,6000,6000);
    return 0xffffffea;
  }
  *(int *)(this + 0x80a8) = param_1;
  return 0;
}


