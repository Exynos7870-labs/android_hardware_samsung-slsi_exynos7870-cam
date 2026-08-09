/* Function: resetHdrStartFcount   @   0007ee88 */
/* Signature: undefined __thiscall resetHdrStartFcount(ExynosCameraActivitySpecialCapture * this) */

/* android::ExynosCameraActivitySpecialCapture::resetHdrStartFcount() */

undefined4 __thiscall
android::ExynosCameraActivitySpecialCapture::resetHdrStartFcount
          (ExynosCameraActivitySpecialCapture *this)

{
  __android_log_print(3,DAT_0007eeb4 + 0x7ee9c,DAT_0007eeb8 + 0x7ee9e,"resetHdrStartFcount",0x20d);
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  return 1;
}


