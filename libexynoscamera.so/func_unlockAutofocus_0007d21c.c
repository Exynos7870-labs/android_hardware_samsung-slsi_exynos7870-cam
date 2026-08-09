/* Function: unlockAutofocus   @   0007d21c */
/* Signature: undefined __thiscall unlockAutofocus(ExynosCameraActivityAutofocus * this) */

/* android::ExynosCameraActivityAutofocus::unlockAutofocus() */

undefined4 __thiscall
android::ExynosCameraActivityAutofocus::unlockAutofocus(ExynosCameraActivityAutofocus *this)

{
  __android_log_print(4,DAT_0007d24c + 0x7d23a,DAT_0007d250 + 0x7d234,"unlockAutofocus",0x112,
                      *(undefined4 *)(this + 0x1c));
  this[0x18] = (ExynosCameraActivityAutofocus)0x1;
  *(undefined4 *)(this + 0x38) = 3;
  return 1;
}


