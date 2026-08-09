/* Function: m_checkThreadState   @   0008ed5c */
/* Signature: undefined __thiscall m_checkThreadState(ExynosCamera * this, int * param_1, int * param_2) */

/* android::ExynosCamera::m_checkThreadState(int*, int*) */

undefined4 __thiscall
android::ExynosCamera::m_checkThreadState(ExynosCamera *this,int *param_1,int *param_2)

{
  if ((*param_1 == -0x3e9) || (10 < *param_2)) {
    __android_log_print(5,DAT_0008edbc + 0x8ed98,DAT_0008edc0 + 0x8ed9a,*(undefined4 *)(this + 0x68)
                        ,this + 0x78,"m_checkThreadState",0x1224,*param_1,*param_2 * 200);
  }
  return 0;
}


