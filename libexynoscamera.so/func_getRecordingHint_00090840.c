/* Function: getRecordingHint   @   00090840 */
/* Signature: undefined __thiscall getRecordingHint(ExynosCamera1Parameters * this) */

/* android::ExynosCamera1Parameters::getRecordingHint() */

ExynosCamera1Parameters __thiscall
android::ExynosCamera1Parameters::getRecordingHint(ExynosCamera1Parameters *this)

{
  if (this[0x8430] != (ExynosCamera1Parameters)0x0) {
    return this[0x8070];
  }
                    /* WARNING: Subroutine does not return */
  __android_log_assert(0,DAT_00090860 + 0x9085c,DAT_00090864 + 0x9085e);
}


