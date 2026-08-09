/* Function: setID   @   000827a0 */
/* Signature: undefined __thiscall setID(ExynosCamera3Stream * this, int param_1) */

/* android::ExynosCamera3Stream::setID(int) */

undefined4 __thiscall android::ExynosCamera3Stream::setID(ExynosCamera3Stream *this,int param_1)

{
  if (param_1 < 0) {
    __android_log_print(6,DAT_000827cc + 0x827c2,"ERR(%s[%d]):setStreamID invalid value(%d)","setID"
                        ,0x65,param_1);
    return 0xffffffda;
  }
  *(int *)(this + 0xc) = param_1;
  return 0;
}


