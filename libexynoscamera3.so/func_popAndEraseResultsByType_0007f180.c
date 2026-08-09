/* Function: popAndEraseResultsByType   @   0007f180 */
/* Signature: undefined __thiscall popAndEraseResultsByType(ExynosCamera3Request * this, TYPE param_1, list * param_2) */

/* android::ExynosCamera3Request::popAndEraseResultsByType(android::EXYNOS_REQUEST_RESULT::TYPE,
   std::list<android::sp<android::ExynosCameraRequestResult>,
   std::allocator<android::sp<android::ExynosCameraRequestResult> > >*) */

uint __thiscall
android::ExynosCamera3Request::popAndEraseResultsByType
          (ExynosCamera3Request *this,undefined4 param_2,
          __list_imp<android::sp<android::ExynosCameraRequestResult>,std::allocator<android::sp<android::ExynosCameraRequestResult>>>
          *param_3)

{
  uint uVar1;
  
  std::
  __list_imp<android::sp<android::ExynosCameraRequestResult>,std::allocator<android::sp<android::ExynosCameraRequestResult>>>
  ::clear(param_3);
  uVar1 = (**(code **)(*(int *)this + 0x124))(this,param_2,this + 0x17a24,param_3,this + 0x17a30);
  if (0x7fffffff < uVar1) {
    __android_log_print(6,DAT_0007f1dc + 0x7f1ce,DAT_0007f1e0 + 0x7f1d0,"popAndEraseResultsByType",
                        0x4d3,param_2,*(undefined4 *)(param_3 + 8));
  }
  return uVar1;
}


