/* Function: getRecordingHint   @   00090868 */
/* Signature: undefined __thiscall getRecordingHint(ExynosCamera1Parameters * this) */

/* non-virtual thunk to android::ExynosCamera1Parameters::getRecordingHint() */

ExynosCamera1Parameters __thiscall
android::ExynosCamera1Parameters::getRecordingHint(ExynosCamera1Parameters *this)

{
  if (this[0x8428] != (ExynosCamera1Parameters)0x0) {
    return this[0x8068];
  }
                    /* WARNING: Subroutine does not return */
  __android_log_assert(0,DAT_0009088c + 0x90886,DAT_00090890 + 0x90888);
}


