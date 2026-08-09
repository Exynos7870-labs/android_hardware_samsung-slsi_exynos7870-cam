/* Function: setStream   @   000826e4 */
/* Signature: undefined __thiscall setStream(ExynosCamera3Stream * this, camera3_stream * param_1) */

/* android::ExynosCamera3Stream::setStream(camera3_stream*) */

undefined4 __thiscall
android::ExynosCamera3Stream::setStream(ExynosCamera3Stream *this,camera3_stream *param_1)

{
  if (param_1 != (camera3_stream *)0x0) {
    *(camera3_stream **)(this + 8) = param_1;
    return 0;
  }
  __android_log_print(6,DAT_0008270c + 0x826fc,"ERR(%s[%d]):setStream is NULL ","setStream",0x4a);
  return 0xffffffda;
}


