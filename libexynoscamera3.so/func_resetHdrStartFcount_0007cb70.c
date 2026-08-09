/* Function: resetHdrStartFcount   @   0007cb70 */
/* Signature: undefined __thiscall resetHdrStartFcount(ExynosCameraActivitySpecialCapture * this) */

/* android::ExynosCameraActivitySpecialCapture::resetHdrStartFcount() */

undefined4 __thiscall
android::ExynosCameraActivitySpecialCapture::resetHdrStartFcount
          (ExynosCameraActivitySpecialCapture *this)

{
  __android_log_print(3,DAT_0007cb98 + 0x7cb84,"DEBUG(%s[%d]):","resetHdrStartFcount",0x20d);
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  return 1;
}


