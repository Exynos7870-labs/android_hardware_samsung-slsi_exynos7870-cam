/* Function: setCallbackDone   @   0007f290 */
/* Signature: undefined __thiscall setCallbackDone(ExynosCamera3Request * this, TYPE param_1, bool param_2) */

/* android::ExynosCamera3Request::setCallbackDone(android::EXYNOS_REQUEST_RESULT::TYPE, bool) */

uint __thiscall
android::ExynosCamera3Request::setCallbackDone
          (ExynosCamera3Request *this,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  
  uVar1 = (**(code **)(*(int *)this + 0x118))(this,param_2,param_3,this + 0x17a38);
  if (0x7fffffff < uVar1) {
    __android_log_print(6,DAT_0007f2cc + 0x7f2c0,
                        "ERR(%s[%d]):m_get request is failed, request type(%d) ","setCallbackDone",
                        0x4ed,param_2);
  }
  return uVar1;
}


