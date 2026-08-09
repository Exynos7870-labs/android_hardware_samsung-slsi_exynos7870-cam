/* Function: pushFrameFactory   @   0007ed70 */
/* Signature: undefined __thiscall pushFrameFactory(ExynosCamera3Request * this, int param_1, ExynosCamera3FrameFactory * param_2) */

/* android::ExynosCamera3Request::pushFrameFactory(int, android::ExynosCamera3FrameFactory*) */

uint __thiscall
android::ExynosCamera3Request::pushFrameFactory
          (ExynosCamera3Request *this,int param_1,ExynosCamera3FrameFactory *param_2)

{
  uint uVar1;
  
  uVar1 = (**(code **)(*(int *)this + 0x104))(this,param_1,param_2,this + 0x17a58,this + 0x17a64);
  if (0x7fffffff < uVar1) {
    __android_log_print(6,DAT_0007edbc + 0x7edac,
                        "ERR(%s[%d]):pushFrameFactory is failed StreamID(%d) factory(%p)",
                        "pushFrameFactory",0x467,param_1,param_2);
  }
  return uVar1;
}


