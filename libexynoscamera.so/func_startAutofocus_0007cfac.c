/* Function: startAutofocus   @   0007cfac */
/* Signature: undefined __thiscall startAutofocus(ExynosCameraActivityAutofocus * this) */

/* android::ExynosCameraActivityAutofocus::startAutofocus() */

undefined4 __thiscall
android::ExynosCameraActivityAutofocus::startAutofocus(ExynosCameraActivityAutofocus *this)

{
  __android_log_print(4,DAT_0007cfd8 + 0x7cfc8,DAT_0007cfdc + 0x7cfc2,"startAutofocus",0xb1,
                      *(undefined4 *)(this + 0x1c));
  this[0x18] = (ExynosCameraActivityAutofocus)0x1;
  *(undefined4 *)(this + 0x38) = 3;
  return 1;
}


