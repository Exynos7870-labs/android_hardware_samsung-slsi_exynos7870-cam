/* Function: setRecordingHint   @   0007b150 */
/* Signature: undefined __thiscall setRecordingHint(ExynosCameraActivityAutofocus * this, bool param_1) */

/* android::ExynosCameraActivityAutofocus::setRecordingHint(bool) */

undefined4 __thiscall
android::ExynosCameraActivityAutofocus::setRecordingHint
          (ExynosCameraActivityAutofocus *this,bool param_1)

{
  __android_log_print(4,DAT_0007b178 + 0x7b166,"INFO(%s[%d]):hint(%d)","setRecordingHint",0x156,
                      param_1);
  this[0x58] = (ExynosCameraActivityAutofocus)param_1;
  return 1;
}


