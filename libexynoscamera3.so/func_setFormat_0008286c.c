/* Function: setFormat   @   0008286c */
/* Signature: undefined __thiscall setFormat(ExynosCamera3Stream * this, int param_1) */

/* android::ExynosCamera3Stream::setFormat(int) */

undefined4 __thiscall android::ExynosCamera3Stream::setFormat(ExynosCamera3Stream *this,int param_1)

{
  if (param_1 < 0) {
    __android_log_print(6,DAT_00082898 + 0x8288e,"ERR(%s[%d]):setFormat invalid value(%d)",
                        "setFormat",0x80,param_1);
    return 0xffffffda;
  }
  *(int *)(this + 0x10) = param_1;
  return 0;
}


