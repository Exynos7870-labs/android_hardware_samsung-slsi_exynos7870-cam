/* Function: getFrameFactoryList   @   0007f000 */
/* Signature: undefined __thiscall getFrameFactoryList(ExynosCamera3Request * this, list * param_1) */

/* android::ExynosCamera3Request::getFrameFactoryList(std::list<android::ExynosCamera3FrameFactory*,
   std::allocator<android::ExynosCamera3FrameFactory*> >*) */

uint __thiscall
android::ExynosCamera3Request::getFrameFactoryList(ExynosCamera3Request *this,list *param_1)

{
  uint uVar1;
  
  uVar1 = (**(code **)(*(int *)this + 0x114))(this,param_1,this + 0x17a58,this + 0x17a64);
  if (0x7fffffff < uVar1) {
    __android_log_print(6,DAT_0007f040 + 0x7f032,"ERR(%s[%d]):getFrameFactoryList is failed",
                        "getFrameFactoryList",0x493);
  }
  return uVar1;
}


