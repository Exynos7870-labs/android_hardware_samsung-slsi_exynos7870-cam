/* Function: setMacroPosition   @   0007d350 */
/* Signature: undefined __thiscall setMacroPosition(ExynosCameraActivityAutofocus * this, int param_1) */

/* android::ExynosCameraActivityAutofocus::setMacroPosition(int) */

undefined4 __thiscall
android::ExynosCameraActivityAutofocus::setMacroPosition
          (ExynosCameraActivityAutofocus *this,int param_1)

{
  __android_log_print(4,DAT_0007d378 + 0x7d366,"INFO(%s[%d]):macroPosition(%d)","setMacroPosition",
                      0x166,param_1);
  *(int *)(this + 0x5c) = param_1;
  return 1;
}


