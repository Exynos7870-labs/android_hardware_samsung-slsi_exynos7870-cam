/* Function: setNofityRequest   @   0007d1c0 */
/* Signature: undefined __thiscall setNofityRequest(ExynosCamera3RequestResult * this, camera3_notify_msg * param_1) */

/* android::ExynosCamera3RequestResult::setNofityRequest(camera3_notify_msg*) */

undefined4 __thiscall
android::ExynosCamera3RequestResult::setNofityRequest
          (ExynosCamera3RequestResult *this,camera3_notify_msg *param_1)

{
  __aeabi_memcpy(this + 0x28,param_1,0x28);
  return 0;
}


