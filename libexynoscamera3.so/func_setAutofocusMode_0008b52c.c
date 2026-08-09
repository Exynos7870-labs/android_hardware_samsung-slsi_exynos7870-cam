/* Function: setAutofocusMode   @   0008b52c */
/* Signature: undefined __thiscall setAutofocusMode(ExynosCameraActivityAutofocus * this, int param_1) */

/* android::ExynosCameraActivityAutofocus::setAutofocusMode(int) */

undefined4 __thiscall
android::ExynosCameraActivityAutofocus::setAutofocusMode
          (ExynosCameraActivityAutofocus *this,int param_1)

{
  int iVar1;
  
  iVar1 = param_1;
  __android_log_print(4,DAT_0008b594 + 0x8b542,"INFO(%s[%d]):autoFocusMode(%d)","setAutofocusMode",
                      0x127,param_1);
  if (param_1 < 0x40) {
    if ((param_1 - 1U < 0x20) && ((1 << (param_1 - 1U & 0xff) & 0x8000808bU) != 0)) {
LAB_0008b576:
      *(int *)(this + 0x1c) = param_1;
      return 1;
    }
  }
  else if ((param_1 == 0x40 || param_1 == 0x100) || (param_1 == 0x80)) goto LAB_0008b576;
  __android_log_print(6,DAT_0008b5cc + 0x8b58a,"ERR(%s):invalid focus mode(%d) fail",
                      "setAutofocusMode",param_1,iVar1);
  return 0;
}


