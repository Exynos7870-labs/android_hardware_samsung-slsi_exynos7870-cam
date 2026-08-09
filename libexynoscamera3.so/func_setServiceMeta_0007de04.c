/* Function: setServiceMeta   @   0007de04 */
/* Signature: undefined __thiscall setServiceMeta(ExynosCamera3Request * this, CameraMetadata param_1) */

/* virtual thunk to android::ExynosCamera3Request::setServiceMeta(android::CameraMetadata) */

undefined4 __thiscall
android::ExynosCamera3Request::setServiceMeta(ExynosCamera3Request *this,CameraMetadata *param_2)

{
  android::CameraMetadata::operator=(this + *(int *)(*(int *)this + -0x28) + 0x14,param_2);
  return 0;
}


