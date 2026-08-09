/* Function: setSetfileYuvRange   @   00097f34 */
/* Signature: undefined __thiscall setSetfileYuvRange(ExynosCamera1Parameters * this) */

/* android::ExynosCamera1Parameters::setSetfileYuvRange() */

void __thiscall android::ExynosCamera1Parameters::setSetfileYuvRange(ExynosCamera1Parameters *this)

{
  m_getSetfileYuvRange(this,true,(int *)(this + 0x843c),(int *)(this + 0x8440));
  __android_log_print(3,DAT_00097f84 + 0x97f7c,DAT_00097f88 + 0x97f7e,"setSetfileYuvRange",0x146b,
                      *(undefined4 *)(this + 0x88),*(undefined4 *)(this + 0x8434),
                      *(undefined4 *)(this + 0x8438),*(undefined4 *)(this + 0x843c),
                      *(undefined4 *)(this + 0x8440));
  return;
}


