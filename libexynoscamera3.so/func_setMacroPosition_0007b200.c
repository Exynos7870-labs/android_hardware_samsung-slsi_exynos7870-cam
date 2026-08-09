/* Function: setMacroPosition   @   0007b200 */
/* Signature: undefined __thiscall setMacroPosition(ExynosCameraActivityAutofocus * this, int param_1) */

/* android::ExynosCameraActivityAutofocus::setMacroPosition(int) */

undefined4 __thiscall
android::ExynosCameraActivityAutofocus::setMacroPosition
          (ExynosCameraActivityAutofocus *this,int param_1)

{
  __android_log_print(4,DAT_0007b228 + 0x7b216,"INFO(%s[%d]):macroPosition(%d)","setMacroPosition",
                      0x166,param_1);
  *(int *)(this + 0x5c) = param_1;
  return 1;
}


