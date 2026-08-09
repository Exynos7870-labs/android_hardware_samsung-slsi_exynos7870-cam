/* Function: unlockAutofocus   @   0007b0cc */
/* Signature: undefined __thiscall unlockAutofocus(ExynosCameraActivityAutofocus * this) */

/* android::ExynosCameraActivityAutofocus::unlockAutofocus() */

undefined4 __thiscall
android::ExynosCameraActivityAutofocus::unlockAutofocus(ExynosCameraActivityAutofocus *this)

{
  __android_log_print(4,DAT_0007b0fc + 0x7b0ea,DAT_0007b100 + 0x7b0e4,"unlockAutofocus",0x112,
                      *(undefined4 *)(this + 0x1c));
  this[0x18] = (ExynosCameraActivityAutofocus)0x1;
  *(undefined4 *)(this + 0x38) = 3;
  return 1;
}


