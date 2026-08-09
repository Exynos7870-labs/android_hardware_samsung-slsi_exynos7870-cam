/* Function: pushStreamBuffer   @   0007d214 */
/* Signature: undefined __thiscall pushStreamBuffer(ExynosCamera3RequestResult * this, camera3_stream_buffer * param_1) */

/* android::ExynosCamera3RequestResult::pushStreamBuffer(camera3_stream_buffer*) */

undefined4 __thiscall
android::ExynosCamera3RequestResult::pushStreamBuffer
          (ExynosCamera3RequestResult *this,camera3_stream_buffer *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (camera3_stream_buffer *)0x0) {
    __android_log_print(6,DAT_0007d24c + 0x7d23e,DAT_0007d250 + 0x7d240,"pushStreamBuffer",0x9d,0);
    uVar1 = 0xffffffda;
  }
  else {
    m_pushBuffer(this,param_1,(list *)(this + 0x50),(Mutex *)(this + 0x5c));
    uVar1 = 0;
  }
  return uVar1;
}


