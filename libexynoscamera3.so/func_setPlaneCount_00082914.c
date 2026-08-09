/* Function: setPlaneCount   @   00082914 */
/* Signature: undefined __thiscall setPlaneCount(ExynosCamera3Stream * this, int param_1) */

/* android::ExynosCamera3Stream::setPlaneCount(int) */

undefined4 __thiscall
android::ExynosCamera3Stream::setPlaneCount(ExynosCamera3Stream *this,int param_1)

{
  if (param_1 < 0) {
    __android_log_print(6,DAT_00082940 + 0x82936,"ERR(%s[%d]):setPlaneCount invalid value(%d)",
                        "setPlaneCount",0x9a,param_1);
    return 0xffffffda;
  }
  *(int *)(this + 0x14) = param_1;
  return 0;
}


