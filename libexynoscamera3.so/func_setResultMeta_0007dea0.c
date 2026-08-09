/* Function: setResultMeta   @   0007dea0 */
/* Signature: undefined __thiscall setResultMeta(ExynosCamera3Request * this, CameraMetadata param_1) */

/* virtual thunk to android::ExynosCamera3Request::setResultMeta(android::CameraMetadata) */

undefined4 __thiscall
android::ExynosCamera3Request::setResultMeta(ExynosCamera3Request *this,CameraMetadata *param_2)

{
  android::CameraMetadata::operator=(this + *(int *)(*(int *)this + -0x38) + 0x7e10,param_2);
  return 0;
}


