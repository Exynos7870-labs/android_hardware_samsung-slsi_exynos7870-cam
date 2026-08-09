/* Function: popResultsByType   @   0007f20c */
/* Signature: undefined __thiscall popResultsByType(ExynosCamera3Request * this, TYPE param_1, list * param_2) */

/* android::ExynosCamera3Request::popResultsByType(android::EXYNOS_REQUEST_RESULT::TYPE,
   std::list<android::sp<android::ExynosCameraRequestResult>,
   std::allocator<android::sp<android::ExynosCameraRequestResult> > >*) */

uint __thiscall
android::ExynosCamera3Request::popResultsByType
          (ExynosCamera3Request *this,undefined4 param_2,
          __list_imp<android::sp<android::ExynosCameraRequestResult>,std::allocator<android::sp<android::ExynosCameraRequestResult>>>
          *param_3)

{
  uint uVar1;
  
  std::
  __list_imp<android::sp<android::ExynosCameraRequestResult>,std::allocator<android::sp<android::ExynosCameraRequestResult>>>
  ::clear(param_3);
  uVar1 = (**(code **)(*(int *)this + 0x120))(this,param_2,this + 0x17a24,param_3,this + 0x17a30);
  if (0x7fffffff < uVar1) {
    __android_log_print(6,DAT_0007f268 + 0x7f25a,DAT_0007f26c + 0x7f25c,"popResultsByType",0x4e2,
                        param_2,*(undefined4 *)(param_3 + 8));
  }
  return uVar1;
}


