/* Function: m_setCallbackDone   @   0007f570 */
/* Signature: undefined __thiscall m_setCallbackDone(ExynosCamera3Request * this, TYPE param_1, bool param_2, Mutex * param_3) */

/* android::ExynosCamera3Request::m_setCallbackDone(android::EXYNOS_REQUEST_RESULT::TYPE, bool,
   android::Mutex*) */

undefined4 __thiscall
android::ExynosCamera3Request::m_setCallbackDone
          (ExynosCamera3Request *this,int param_2,ExynosCamera3Request param_3,
          pthread_mutex_t *param_4)

{
  undefined4 uVar1;
  
  if (param_2 < 4) {
    pthread_mutex_lock(param_4);
    this[param_2 + 0x17a34] = param_3;
    pthread_mutex_unlock(param_4);
    uVar1 = 0;
  }
  else {
    __android_log_print(6,DAT_0007f5bc + 0x7f592,DAT_0007f5c0 + 0x7f594,"m_setCallbackDone",0x539,
                        param_2);
    uVar1 = 0xffffffda;
  }
  return uVar1;
}


