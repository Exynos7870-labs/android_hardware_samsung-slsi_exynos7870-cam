/* Function: getNofityRequest   @   0007d1f8 */
/* Signature: undefined __thiscall getNofityRequest(ExynosCamera3RequestResult * this, camera3_notify_msg * param_1) */

/* virtual thunk to android::ExynosCamera3RequestResult::getNofityRequest(camera3_notify_msg*) */

undefined4 __thiscall
android::ExynosCamera3RequestResult::getNofityRequest
          (ExynosCamera3RequestResult *this,camera3_notify_msg *param_1)

{
  __aeabi_memcpy(param_1,this + *(int *)(*(int *)this + -0x2c) + 0x28,0x28);
  return 0;
}


