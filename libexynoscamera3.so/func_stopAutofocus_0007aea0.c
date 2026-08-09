/* Function: stopAutofocus   @   0007aea0 */
/* Signature: undefined __thiscall stopAutofocus(ExynosCameraActivityAutofocus * this) */

/* android::ExynosCameraActivityAutofocus::stopAutofocus() */

undefined4 __thiscall
android::ExynosCameraActivityAutofocus::stopAutofocus(ExynosCameraActivityAutofocus *this)

{
  __android_log_print(4,DAT_0007aecc + 0x7aebc,DAT_0007aed0 + 0x7aeb6,"stopAutofocus",0xbb,
                      *(undefined4 *)(this + 0x1c));
  this[0x18] = (ExynosCameraActivityAutofocus)0x0;
  *(undefined4 *)(this + 0x38) = 1;
  return 1;
}


