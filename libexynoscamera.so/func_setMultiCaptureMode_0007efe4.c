/* Function: setMultiCaptureMode   @   0007efe4 */
/* Signature: undefined __thiscall setMultiCaptureMode(ExynosCameraActivitySpecialCapture * this, bool param_1) */

/* android::ExynosCameraActivitySpecialCapture::setMultiCaptureMode(bool) */

void __thiscall
android::ExynosCameraActivitySpecialCapture::setMultiCaptureMode
          (ExynosCameraActivitySpecialCapture *this,bool param_1)

{
  __android_log_print(3,DAT_0007f00c + 0x7effe,DAT_0007f010 + 0x7eff8,"setMultiCaptureMode",0x238,
                      param_1);
  this[0xe0] = (ExynosCameraActivitySpecialCapture)param_1;
  return;
}


