/* Function: setNofityRequest   @   0007d1ce */
/* Signature: undefined __thiscall setNofityRequest(ExynosCamera3RequestResult * this, camera3_notify_msg * param_1) */

/* virtual thunk to android::ExynosCamera3RequestResult::setNofityRequest(camera3_notify_msg*) */

undefined4 __thiscall
android::ExynosCamera3RequestResult::setNofityRequest
          (ExynosCamera3RequestResult *this,camera3_notify_msg *param_1)

{
  __aeabi_memcpy(this + *(int *)(*(int *)this + -0x28) + 0x28,param_1,0x28);
  return 0;
}


