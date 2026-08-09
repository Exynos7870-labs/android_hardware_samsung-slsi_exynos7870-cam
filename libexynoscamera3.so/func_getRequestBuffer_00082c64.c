/* Function: getRequestBuffer   @   00082c64 */
/* Signature: undefined __thiscall getRequestBuffer(ExynosCamera3Stream * this, int * param_1) */

/* android::ExynosCamera3Stream::getRequestBuffer(int*) */

undefined4 __thiscall
android::ExynosCamera3Stream::getRequestBuffer(ExynosCamera3Stream *this,int *param_1)

{
  if (*(int *)(this + 0x14) < 0) {
    __android_log_print(6,DAT_00082c98 + 0x82c8c,"ERR(%s[%d]):getRequestBuffer invalid value(%d)",
                        "getRequestBuffer",0x120,*(int *)(this + 0x24));
    return 0xffffffda;
  }
  *param_1 = *(int *)(this + 0x24);
  return 0;
}


