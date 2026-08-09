/* Function: getResultKeys   @   0007ece4 */
/* Signature: undefined __thiscall getResultKeys(ExynosCamera3Request * this, list * param_1, TYPE param_2) */

/* android::ExynosCamera3Request::getResultKeys(std::list<unsigned int, std::allocator<unsigned int>
   >*, android::EXYNOS_REQUEST_RESULT::TYPE) */

uint __thiscall
android::ExynosCamera3Request::getResultKeys
          (ExynosCamera3Request *this,
          __list_imp<camera3_stream_buffer*,std::allocator<camera3_stream_buffer*>> *param_1,
          undefined4 param_3)

{
  uint uVar1;
  
  std::__list_imp<camera3_stream_buffer*,std::allocator<camera3_stream_buffer*>>::clear(param_1);
  uVar1 = (**(code **)(*(int *)this + 0x100))(this,param_1,this + 0x17a24,param_3,this + 0x17a30);
  if (0x7fffffff < uVar1) {
    __android_log_print(6,DAT_0007ed4c + 0x7ed42,DAT_0007ed50 + 0x7ed44,"getResultKeys",0x45b,
                        *(undefined4 *)(this + 4),*(undefined4 *)(this + 8),
                        *(undefined4 *)(this + 0x17a2c));
  }
  return uVar1;
}


