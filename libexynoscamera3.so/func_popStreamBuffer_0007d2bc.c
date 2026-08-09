/* Function: popStreamBuffer   @   0007d2bc */
/* Signature: undefined __thiscall popStreamBuffer(ExynosCamera3RequestResult * this, camera3_stream_buffer * param_1) */

/* android::ExynosCamera3RequestResult::popStreamBuffer(camera3_stream_buffer*) */

uint __thiscall
android::ExynosCamera3RequestResult::popStreamBuffer
          (ExynosCamera3RequestResult *this,camera3_stream_buffer *param_1)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  
  if (param_1 == (camera3_stream_buffer *)0x0) {
    uVar4 = 0xb0;
    pcVar3 = (char *)(DAT_0007d33c + 0x7d2ee);
    iVar2 = DAT_0007d338 + 0x7d2f2;
  }
  else {
    uVar1 = m_popBuffer(this,param_1,(list *)(this + 0x50),(Mutex *)(this + 0x5c));
    if (uVar1 < 0x80000000) {
      return uVar1;
    }
    pcVar3 = "ERR(%s[%d]):m_pushBuffer is failed ";
    uVar4 = 0xb7;
    iVar2 = DAT_0007d300 + 0x7d2e0;
  }
  __android_log_print(6,iVar2,pcVar3,"popStreamBuffer",uVar4);
  return 0xffffffda;
}


