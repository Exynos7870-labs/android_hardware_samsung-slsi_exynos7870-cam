/* Function: getAllResultKeys   @   0007ec58 */
/* Signature: undefined __thiscall getAllResultKeys(ExynosCamera3Request * this, list * param_1) */

/* android::ExynosCamera3Request::getAllResultKeys(std::list<unsigned int, std::allocator<unsigned
   int> >*) */

uint __thiscall
android::ExynosCamera3Request::getAllResultKeys(ExynosCamera3Request *this,list *param_1)

{
  uint uVar1;
  
  std::__list_imp<camera3_stream_buffer*,std::allocator<camera3_stream_buffer*>>::clear
            ((__list_imp<camera3_stream_buffer*,std::allocator<camera3_stream_buffer*>> *)param_1);
  uVar1 = (**(code **)(*(int *)this + 0xfc))(this,param_1,this + 0x17a24,this + 0x17a30);
  if (0x7fffffff < uVar1) {
    __android_log_print(6,DAT_0007ecbc + 0x7ecb0,DAT_0007ecc0 + 0x7ecb2,"getAllResultKeys",0x44c,
                        *(undefined4 *)(this + 4),*(undefined4 *)(this + 8),
                        *(undefined4 *)(this + 0x17a2c));
  }
  return uVar1;
}


