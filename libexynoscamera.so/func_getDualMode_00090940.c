/* Function: getDualMode   @   00090940 */
/* Signature: undefined __thiscall getDualMode(ExynosCamera1Parameters * this) */

/* android::ExynosCamera1Parameters::getDualMode() */

ExynosCamera1Parameters __thiscall
android::ExynosCamera1Parameters::getDualMode(ExynosCamera1Parameters *this)

{
  if (this[0x8410] != (ExynosCamera1Parameters)0x0) {
    return this[0x8071];
  }
                    /* WARNING: Subroutine does not return */
  __android_log_assert(0,DAT_00090960 + 0x9095c,DAT_00090964 + 0x9095e);
}


