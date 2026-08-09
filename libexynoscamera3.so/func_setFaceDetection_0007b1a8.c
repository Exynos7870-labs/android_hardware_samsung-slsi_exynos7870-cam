/* Function: setFaceDetection   @   0007b1a8 */
/* Signature: undefined __thiscall setFaceDetection(ExynosCameraActivityAutofocus * this, bool param_1) */

/* android::ExynosCameraActivityAutofocus::setFaceDetection(bool) */

undefined4 __thiscall
android::ExynosCameraActivityAutofocus::setFaceDetection
          (ExynosCameraActivityAutofocus *this,bool param_1)

{
  __android_log_print(4,DAT_0007b1d0 + 0x7b1be,"INFO(%s[%d]):toggle(%d)","setFaceDetection",0x15e,
                      param_1);
  this[0x59] = (ExynosCameraActivityAutofocus)param_1;
  return 1;
}


