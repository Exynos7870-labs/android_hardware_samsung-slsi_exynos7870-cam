/* Function: setCaptureMode   @   0007edd4 */
/* Signature: undefined __thiscall setCaptureMode(ExynosCameraActivitySpecialCapture * this, SCAPTURE_MODE param_1) */

/* android::ExynosCameraActivitySpecialCapture::setCaptureMode(android::ExynosCameraActivitySpecialCapture::SCAPTURE_MODE)
    */

undefined4 __thiscall
android::ExynosCameraActivitySpecialCapture::setCaptureMode
          (ExynosCameraActivitySpecialCapture *this,undefined4 param_2)

{
  *(undefined4 *)(this + 0x18) = param_2;
  __android_log_print(3,DAT_0007edf8 + 0x7edee,DAT_0007edfc + 0x7edf0,"setCaptureMode",0x1d6,param_2
                     );
  return 1;
}


