/* Function: getStream   @   0008273c */
/* Signature: undefined __thiscall getStream(ExynosCamera3Stream * this, camera3_stream * * param_1) */

/* android::ExynosCamera3Stream::getStream(camera3_stream**) */

undefined4 __thiscall
android::ExynosCamera3Stream::getStream(ExynosCamera3Stream *this,camera3_stream **param_1)

{
  undefined4 uVar1;
  camera3_stream *pcVar2;
  
  pcVar2 = *(camera3_stream **)(this + 8);
  if (pcVar2 == (camera3_stream *)0x0) {
    __android_log_print(6,DAT_00082768 + 0x82756,"ERR(%s[%d]):getStream m_stream is NULL ",
                        "getStream",0x59);
    uVar1 = 0xffffffda;
    pcVar2 = (camera3_stream *)0x0;
  }
  else {
    uVar1 = 0;
  }
  *param_1 = pcVar2;
  return uVar1;
}


