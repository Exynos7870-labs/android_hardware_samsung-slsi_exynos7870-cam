/* Function: setRequestBuffer   @   00082be8 */
/* Signature: undefined __thiscall setRequestBuffer(ExynosCamera3Stream * this, int param_1) */

/* android::ExynosCamera3Stream::setRequestBuffer(int) */

undefined4 __thiscall
android::ExynosCamera3Stream::setRequestBuffer(ExynosCamera3Stream *this,int param_1)

{
  if (-1 < param_1) {
    *(int *)(this + 0x24) = param_1;
    *(int *)(*(int *)(this + 8) + 0x14) = param_1;
    return 0;
  }
  __android_log_print(6,DAT_00082c1c + 0x82c10,"ERR(%s[%d]):setRequestBuffer invalid value(%d)",
                      "setRequestBuffer",0x112,param_1);
  return 0xffffffda;
}


