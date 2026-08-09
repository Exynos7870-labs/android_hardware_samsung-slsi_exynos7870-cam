/* Function: stopAutofocus   @   0007cff0 */
/* Signature: undefined __thiscall stopAutofocus(ExynosCameraActivityAutofocus * this) */

/* android::ExynosCameraActivityAutofocus::stopAutofocus() */

undefined4 __thiscall
android::ExynosCameraActivityAutofocus::stopAutofocus(ExynosCameraActivityAutofocus *this)

{
  __android_log_print(4,DAT_0007d01c + 0x7d00c,DAT_0007d020 + 0x7d006,"stopAutofocus",0xbb,
                      *(undefined4 *)(this + 0x1c));
  this[0x18] = (ExynosCameraActivityAutofocus)0x0;
  *(undefined4 *)(this + 0x38) = 1;
  return 1;
}


