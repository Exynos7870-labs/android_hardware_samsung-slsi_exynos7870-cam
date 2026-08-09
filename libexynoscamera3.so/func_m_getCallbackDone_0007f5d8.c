/* Function: m_getCallbackDone   @   0007f5d8 */
/* Signature: undefined __thiscall m_getCallbackDone(ExynosCamera3Request * this, TYPE param_1, Mutex * param_2) */

/* android::ExynosCamera3Request::m_getCallbackDone(android::EXYNOS_REQUEST_RESULT::TYPE,
   android::Mutex*) */

undefined1 __thiscall
android::ExynosCamera3Request::m_getCallbackDone
          (ExynosCamera3Request *this,int param_2,pthread_mutex_t *param_3)

{
  ExynosCamera3Request EVar1;
  undefined1 uVar2;
  
  if (param_2 < 4) {
    pthread_mutex_lock(param_3);
    EVar1 = this[param_2 + 0x17a34];
    pthread_mutex_unlock(param_3);
    uVar2 = 0;
    if (EVar1 != (ExynosCamera3Request)0x0) {
      uVar2 = 1;
    }
  }
  else {
    __android_log_print(6,DAT_0007f628 + 0x7f5f8,DAT_0007f62c + 0x7f5fa,"m_getCallbackDone",0x54a,
                        param_2);
    uVar2 = 0;
  }
  return uVar2;
}


