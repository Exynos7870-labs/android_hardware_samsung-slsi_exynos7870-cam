/* Function: checkSetfileYuvRange   @   00097eac */
/* Signature: undefined __thiscall checkSetfileYuvRange(ExynosCamera1Parameters * this) */

/* android::ExynosCamera1Parameters::checkSetfileYuvRange() */

undefined4 __thiscall
android::ExynosCamera1Parameters::checkSetfileYuvRange(ExynosCamera1Parameters *this)

{
  m_getSetfileYuvRange(this,false,(int *)(this + 0x8434),(int *)(this + 0x8438));
  m_getSetfileYuvRange(this,true,(int *)(this + 0x843c),(int *)(this + 0x8440));
  __android_log_print(3,DAT_00097f2c + 0x97f08,DAT_00097f30 + 0x97f0a,*(undefined4 *)(this + 0x88),
                      this + 0x90,"checkSetfileYuvRange",0x1460,*(undefined4 *)(this + 0x88),
                      *(undefined4 *)(this + 0x8434),*(undefined4 *)(this + 0x8438),
                      *(undefined4 *)(this + 0x843c),*(undefined4 *)(this + 0x8440));
  return 0;
}


