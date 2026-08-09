/* Function: startAutofocus   @   0007ae5c */
/* Signature: undefined __thiscall startAutofocus(ExynosCameraActivityAutofocus * this) */

/* android::ExynosCameraActivityAutofocus::startAutofocus() */

undefined4 __thiscall
android::ExynosCameraActivityAutofocus::startAutofocus(ExynosCameraActivityAutofocus *this)

{
  __android_log_print(4,DAT_0007ae88 + 0x7ae78,DAT_0007ae8c + 0x7ae72,"startAutofocus",0xb1,
                      *(undefined4 *)(this + 0x1c));
  this[0x18] = (ExynosCameraActivityAutofocus)0x1;
  *(undefined4 *)(this + 0x38) = 3;
  return 1;
}


